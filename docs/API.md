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
| `/api/can/disconnect` | `ch=0/1`，停止对应逻辑通道。依次关闭两路可释放共享设备 |

`ch=all` 尝试连接两侧逻辑通道，`ch=0` 为 SECC，`ch=1` 为 EVCC。物理通道由 `seccPhys` 与 `evccPhys` 绑定。单通道设备使用其可用物理通道。`term=0/1` 仅在驱动支持软件终端电阻的情况下生效。

`status` 中 `running` 表示模型是否在跑，`stepCount` 是步数，`avgPeriodUs`、`jitterUs`、`p99PeriodUs`、`maxPeriodUs`、`maxPhaseErrUs` 为窗口统计，`overrunCount` 累计实际周期超过 1500 µs 的次数。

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
| `/api/trace/export` | `channel` 可选，返回请求时追踪历史 JSON，前端可转换 ASC |
| `/api/trace/export_blf` | `channel` 可选，返回 `success,name,count`，从 `/logger/<name>` 下载 |
| `/api/trace/clear` | 清除全部通道追踪及相邻帧周期索引 |
| `/api/trace/decode` | 十进制 `id`、十六进制数据字符串 `data`。返回 `name,signals,signalDetails`，详情元素为 `name,value,raw,unit` |
| `/api/{secc,evcc}/logging` | `format=asc/blf`，切换录制，返回新的 `logging` 状态 |
| `/api/logging/rename` | `model,name`，重命名已停止的最近录制，返回 `success,name` |
| `/api/canvas/default` | `model`，返回默认画布配置数组 `[{name,note}]` |
| `/api/{secc,evcc}/ui_logs` | `since` 为日志 ID 游标，返回 `logs` |

追踪列表返回 `{"type":"trace","messages":[...]}`。单帧主要字段如下：

| 字段 | 含义 |
| --- | --- |
| `timestamp` | 分页游标，单位 µs，在跨通道的入队顺序中严格递增；同微秒内可能按游标规则递增 1 µs |
| `captureUs` | 主机单调时钟采集时刻，TX 在入队前记录，RX 在驱动返回后记录 |
| `captureUnixUs` | 采集时刻映射到 Unix 纪元的微秒值，用于与外部日志对齐 |
| `observedUs` | 模型线程观察到该帧时的单调时钟值 |
| `observedPeriodUs` | 与同一 `(channel,id,direction)` 前一帧的模型观察时间差；首帧为 -1 |
| `periodUs` | 与同一 `(channel,id,direction)` 前一帧的采集时间差；首帧为 -1 |
| `channel,direction,id,dlc,extended` | 物理通道、方向、CAN ID、数据长度和扩展帧标志 |
| `data` | 以空格分隔的十六进制文本 |
| `name` | 当前 DBC 可解析时的名称，可能缺省 |

不要用 `timestamp` 推算物理报文周期：它是为保证跨通道分页稳定而单调化的游标。周期应读取 `periodUs`（采集侧）或 `observedPeriodUs`（模型观察侧）。追踪保留最新 100,000 条。经典 CAN BLF 每帧至多 8 字节，长帧完整数据使用追踪 JSON 或 ASC。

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

Python 模块封装及会话示例见 [自动化文档](../scripts/README.md)。
