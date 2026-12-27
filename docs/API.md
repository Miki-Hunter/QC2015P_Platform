# HIL API 参考

HTTP 基址为 `http://127.0.0.1:9527`。除 Python POST 外，以下 HTTP 路由使用 GET，查询参数按 UTF-8 URL 编码。模型路径使用 `secc` / `evcc`，模型参数通常使用 `SECC` / `EVCC`。普通查询控制路由与 SSE 返回 CORS 头，Python 执行和进程重启限回环。未知路由返回 HTTP 404，业务失败通常在响应的 `success` 或 `error` 中报告。

## 系统和通道

| 路由 | 参数与结果 |
| --- | --- |
| `/api/status` | 返回 `type=status`、`pid`、双模型状态、`can.ch0/ch1` 和 `logging.secc/evcc` |
| `/api/model/reset` | 重新初始化双模型，保留模型参数和历史追踪 |
| `/api/system/reset` | 停录制、停模型、断开 CAN、恢复启动参数和输入输出，清空 DBC 缓存与追踪。返回 `success,seccRunning,evccRunning` |
| `/api/app/restart` | 优雅停止并重启原进程，返回 `success,restarting,pid`。新进程需要重新连接 CAN |
| `/api/can/devices` | 返回 `devices`，值为逗号分隔的驱动键 |
| `/api/can/channels` | `device,devType,devIdx`。返回设备通道与可用性，供连接前选择 |
| `/api/can/connect` | `device,devType,devIdx,baud,ch,term,seccPhys,evccPhys`。返回 `success,opened,deviceChannels,seccPhys,evccPhys` 等 |
| `/api/can/disconnect` | `ch=0/1`，停止对应模型及其录制，关闭共享设备及两路 CAN。要停两个模型，依次请求两路或执行全量复位 |

`ch=all` 尝试连接两侧逻辑通道，`ch=0` 为 SECC，`ch=1` 为 EVCC。物理通道由 `seccPhys` 与 `evccPhys` 绑定。单通道设备使用其可用物理通道。`term=0/1` 仅在驱动支持软件终端电阻的情况下生效。

每侧的 `running` 表示模型是否运行。`stepCount` 只累计完成的步数，`overrunCount` 累计相邻步起点间隔大于 1500 µs 的次数。`skippedSlots` 是严重迟到时跳过的墙钟时隙数，跳过的时隙不推进模型。重置模型会清零这些计数。窗口统计每 1000 个实际间隔更新，未满首个窗口时为 0。

| 字段 | 单位均为 µs |
| --- | --- |
| `avgPeriodUs` / `jitterUs` | 平均周期 / 周期偏离 1000 的绝对值均值 |
| `p99PeriodUs` / `maxPeriodUs` | 周期的第 99 百分位 / 最长周期 |
| `maxPhaseErrUs` | 步起点相对公共时基上目标时隙的最大迟到量 |

若驱动迟迟未返回，断开、复位或重启可能返回 `success=false`。先检查驱动再重试，服务不会在 I/O 线程使用设备时释放设备。

## 参数和 DBC

| 路由 | 参数与结果 |
| --- | --- |
| `/api/{secc,evcc}/params` | 参数列表，响应 `data` 含名称、类型、大小、值、分类等 |
| `/api/param` | `model,name`，返回 `success,value`，单点读推荐 |
| `/api/{secc,evcc}/params/set` | `name,value`，布尔 `true/false`，数组传 JSON 数组文本，返回 `success` |
| `/api/{secc,evcc}/params/set_batch` | 标准查询字符串，每个参数名为一个键，返回应用数量及失败信息 |
| `/api/params/set_batch_all` | `items=SECC:name=value;EVCC:name=value`，返回 `success,applied,failed` |
| `/api/{secc,evcc}/monitor_params` | 只读 UserMonitor 变量，`data` 含 `name,type,unit,offset,size,value` |
| `/api/{secc,evcc}/dbc_params` | DBC 全表状态，`data` 逐条含 `id,name,dlc,direction,lastUpdate,data,signals`，以及信号名和枚举等元数据 |
| `/api/dbc/msg` | 十进制 `id`，返回 `success,id,name,dlc,direction,lastUpdate,data,signals`，信号值按面板格式化 |
| `/api/dbc_msg` | 十进制 `id`、可选 `model=SECC/EVCC`，报文输出含 `sender` 和数值字符串信号，未找到返回 `{}` |

DBC 缓存的 `lastUpdate` 单位为 µs，`data` 是字节数组。实时查询合并复用组最近值，追踪单帧解码只显示该帧激活的信号。已配置的跨模型参数由 `shared_params.conf` 生成同步关系。

## 追踪、录制与画布

| 路由 | 参数与结果 |
| --- | --- |
| `/api/{secc,evcc,can}/trace` | `since` 为 µs 游标，SECC/EVCC 分侧，CAN 返回两路。首次最多 200 条，增量最多 500 条 |
| `/api/trace/older` | `before` 为 µs 时间戳，`channel` 可选，`limit` 默认 500、最大 5000 |
| `/api/trace/export` | `channel` 可选，默认返回原始追踪 JSON。加 `layout=mix` 生成供 ASC 使用的 MIX 布局 |
| `/api/trace/export_blf` | `channel` 可选，默认使用 MIX 布局，`layout=raw` 保留原始重组数据。返回 `success,name,count`，从 `/logger/<name>` 下载 |
| `/api/trace/clear` | 清除全部通道追踪及相邻帧周期索引 |
| `/api/trace/decode` | 十进制 `id`、十六进制数据字符串 `data`。返回 `name,signals,signalDetails`，详情元素为 `name,value,raw,unit` |
| `/api/{secc,evcc}/logging` | `format=asc/blf`，切换录制，返回新的 `logging` 状态 |
| `/api/logging/rename` | `model,name`，重命名已停止的最近录制，返回 `success,name` |
| `/api/canvas/default` | `model`，返回默认画布配置数组 `[{name,note}]` |
| `/api/{secc,evcc}/ui_logs` | `since` 为日志 ID 游标，返回 `logs` |

追踪返回 `{"type":"trace","messages":[...]}`，保留最新 100,000 条。基本字段包括 `channel,direction,id,dlc,extended,data` 和可选 `name`。`data` 为空格分隔的十六进制字节，`dlc` 是有效字节数。时间字段以 µs 为单位。

| 字段 | 读法 |
| --- | --- |
| `timestamp` | 进程内严格递增的追踪游标。用作 `since` / `before`，不要用采集时间翻页 |
| `captureUs` | 相对进程公共时基，TX 在成功入队前采样，RX 在驱动接收返回后采样。同批 RX 共用时间 |
| `captureUnixUs` | 启动时 UTC 锚点加 `captureUs`，前端按 UTC+8 显示六位小数 |
| `observedUs` | 模型线程进入追踪的时刻。减去 `captureUs` 可估算入队耗时或接收后等待模型处理的时间 |
| `periodUs` / `observedPeriodUs` | 同通道、ID、方向相邻两条的采集间隔 / 模型记录间隔。首条为 -1，同微秒可以为 0 |

原有 DBC `lastUpdate` 和 Python `MsgGet(id, "timestamp")` 仍按模型记录时刻更新。`periodUs` 不含显示刷新等待，也不代表总线硬件时间戳。高频增量请求如超过 500 条，只返回最新 500 条，可用 `older` 回补。

### 从报文追踪导出长消息

从 SECC 或 EVCC 页选择 ASC 或 BLF，点击「导出」。两种格式都保留原始传输分帧，并附加匹配工程 MIX DBC 的重组记录。LM11、LM21、LM22 的重组记录取最后一个分片的采集时间。[2015 定向多包](j1939-2015.md)按匹配的 EOM_ACK 时间发布。按采集时刻稳定排序，以该通道首条记录为时间起点。实时「录制」仅记录原始总线帧。

| 重组报文 | 原始有效长度 | 导出长度 | 对应工程 DBC 的处理 |
| --- | ---: | ---: | --- |
| LM11 / `11x` | 57 | 8 | 保留首字节 11（十六进制）。其后每组 8 个标志按非零置 1、低位在先打包，生成 7 个 MIX 字节 |
| LM21 / `21x` | 10 | 12 | 末尾补两个 FF，保留电压、电流和重启次数等信号 |
| LM22 / `22x` | 14 | 16 | 末尾补两个 FF，保留电池、电压、电流及其他信号 |

表中 ID 的 `x` 表示扩展帧。LM11 使用经典 CAN 日志记录，LM21、LM22 使用 CAN FD 日志记录。FD 只用于在文件里承载重组数据，不会改变物理总线的分帧方式。只转换重组出的指定 PGI，真实同 ID 报文不变。超过 64 字节的载荷使用原始 JSON 导出。

**在 CANoe 中查看**。使用离线模式，将 `27930_2024_MIX_update.dbc` 或 `27930_2024_MIX.dbc` 绑定到日志所在通道，SECC 对应 CAN 1，EVCC 对应 CAN 2。如果 DBC 只挂在 CAN 1，可以在离线源的通道映射中将 EVCC 文件的 CAN 2 映射到 CAN 1。按 `LM_SECC_PGI11`、`LM_SECC_PGI21`、`LM_EVCC_PGI22` 查看信号。旧版 57 字节的 LM11 记录与 8 字节 MIX 位图不兼容，需要从原始追踪重新导出。

**原始数据**。默认 `/api/trace/export`、时间线和历史翻页保留 57、10、14 字节的实际内容。前端导出显式使用 `layout=mix`，响应中带 `layout` 标记。`/api/trace/export_blf?channel=0&layout=raw` 可获取原始重组长度的 BLF。Python `MsgGet`、DBC 监控和展开行的 LM11 解码一律按 8 字节 MIX 读取。

**离线实测**。CANoe 13.0.117 分别使用两份工程 DBC 回放 SECC 和 EVCC 的 ASC、BLF，8 组均通过。每组比对三个重组报文的 23 个信号原始值。EVCC 文件使用 CAN 2 映射到 CAN 1。样本来自虚拟 CAN 握手，未使用实体总线。

**复测**。通过虚拟 CAN 完成参数配置，断开两端并保留追踪。将同一通道分别导出为 ASC 和 BLF，按采集时间对照方向、ID 和载荷。使用上表核对 LM11、LM21 和 LM22 的重组长度。

## SSE 与脚本队列

`/api/stream` 接收 `ids`（十进制报文 ID 列表）、`params` 和 `mon`（`SECC:参数名` 或 `EVCC:变量名` 列表），列表用逗号分隔。服务按约 2 ms 周期发送状态快照，结构如下。

```text
data: {"d":{"406123606":{"u":123456,"a":[1,2],"s":{"Signal":"4"}}},"p":{"SECC|SECC_ChargeSta":"true"},"m":{"EVCC|MAIN_SEQ":"0"}}
```

| 路由 | 参数与结果 |
| --- | --- |
| `/api/script/push` | `cmd=get/set,model,name,value`，返回 `success,queued` |
| `/api/script/result` | 消费一个公共 FIFO 结果，返回 `success,value/error`，无结果时 `success:null` |
| `/api/script/status` | 返回 `queue_size` |
| `/api/script/clear` | 清除脚本队列 |

队列结果没有请求 ID。并发客户端需要自行独占 push/result 序列，单点读取可以使用 `/api/param`。

## Python 执行及 TCP

`POST /api/py/exec?name=<文件基名>` 接收原始 UTF-8 Python 源码，正文最长 8 MiB。推荐发送 `Content-Type: text/plain; charset=utf-8`。兼容请求 `GET /api/py/exec?name=…&code=…` 使用 URL 编码。响应是 `{"success":true,"exitCode":0,"output":"..."}`。执行默认时限 180 秒，stdout 和 stderr 合并，执行保留 `__main__` 和 `__file__` 语义并添加客户端导入路径。

```powershell
curl.exe "http://127.0.0.1:9527/api/can/connect?device=virtual&ch=all&baud=250000"
curl.exe "http://127.0.0.1:9527/api/param?model=SECC&name=SECC_ChargeSta"
curl.exe -H "Content-Type: text/plain; charset=utf-8" --data-binary "print(42)" "http://127.0.0.1:9527/api/py/exec?name=demo"
```

高速 TCP 使用 `127.0.0.1:9528` 与 UTF-8 换行分帧，每次发出一条命令后读取一行。

| 命令 | 响应 |
| --- | --- |
| `GET SECC SECC_ChargeSta` | `VALUE true` 或对应参数值 |
| `SET SECC SECC_ChargeSta 1` | `OK` 或 `ERR …` |
| `DBC SECC 406123606` | 单报文 JSON 或 `{}` |
| `QUIT` | `BYE`，随后断开 |

导入自备 Python 用例时，请在运行 HIL 的环境中安装所需依赖。界面操作见[自动化测试](../README.md#automation)。
