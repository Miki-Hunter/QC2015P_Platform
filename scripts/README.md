# Python 与 Blockly 自动化

## 执行已有用例

从工程根目录运行下面的命令。启动 HIL 后，使用虚拟 CAN 验证软件链路，实体用例使用实际台架配置。

```powershell
$env:QC2015P_DEVICE = 'virtual'
python scripts/EVCC/VersionNegotiation/TC_C.EVCC_N_DL_VersionNegotiation_001.py
Remove-Item Env:QC2015P_DEVICE
```

脚本可能连接 CAN、开启录制、修改参数并在结束时重启 HIL。对同一 HIL 实例，应顺序运行需要独占模型或总线的用例。环境覆盖项由客户端 `connect()` 解释，包括 `QC2015P_DEVICE`、`QC2015P_DEVTYPE`、`QC2015P_DEVIDX`，以及通道、电阻等设备配置。完整参数见 [API 参考](../docs/API.md) 与 [客户端实现](qc2015p_client.py)。

## 在工作台执行

| 输入文件 | 导入方式 |
| --- | --- |
| 无积木数据的 `.py` | 「按源码生成积木」按顶层语句生成可拖动的操作积木与 Python 代码段 |
| `.py` | 「原样执行 Python」保留完整源码、文件基名、断言和退出码 |
| 含 `# QC2015P-BLOCKS:` 的 `.py` | 也可选「还原积木工作区」编辑已有布局 |
| `.json` | 还原 Blockly 工作区与注释 |

**按源码生成积木**在浏览器本地解析文件，导入时不会执行脚本。常见的 `qcsleep(500)`、`SECC_ValueSet("Card", True)`、简单赋值和部分连接、录制、复位操作可直接改字段。函数、循环、多行表达式及未匹配的语句保留为可编辑代码段。导入前面板会将生成的源码与读入文本逐字比较。语句无法可靠拆分、文件超过 524288 个 UTF-16 代码单元、步骤超过 250 个或比对失败时，可选「原样执行 Python」。

看到 **Python 整体运行** 时，面板将按画布顺序生成整份脚本，一次提交到本机 Python，保留跨步骤的函数和变量。结束后显示输出并按进程退出结果判定，不逐块高亮。新增操作后请检查右侧预览，导出到命令行运行时需确保脚本已导入所用依赖。要保留布局、积木注释和禁用状态，请导出 JSON 或勾选「含积木数据」再下载 `.py`。

导入会替换当前工作区。页面提供 Python 预览、语法检查、可见步骤与运行日志下载。步骤列表显示最近 500 条，下载包含该次运行的全部已记录步骤。点击停止会等待在途步骤返回。面板自定义 Python 由本机进程执行，使用 [Python POST 接口](../docs/API.md)，命令行调用保持原方式。

完整研发工程可用前端测试脚本离线检查工作区还原、纯源码往返、字段编辑和单次提交；发布快照不包含该前端测试工程。面板导入验证可先使用 [tools/demo.py](tools/demo.py) 或任一随包用例。

## 客户端约定

- `SECC_ValueGet/Set` 与 `EVCC_ValueGet/Set` 操作模型参数，`MsgGet(id, what)` 读取报文、数据、时间戳或信号。高速 TCP 异常时自动回退 HTTP。
- `qcsleep(ms)` 用于依赖短等待的现有用例，`wait_ready()` 等待模型就绪，`wait_until()` 指定轮询条件与超时。
- `QcSession` 管理连接、可选录制和快照，退出时按配置收尾。通过 `addCleanup()` 注册逆序清理函数。
- `assert_true()`、`assert_eq()` 失败时抛出 `QcAssertError`。`finish()` 生成 PASS/FAIL 结论及退出码，调用方可用 `raise SystemExit(main())` 传递退出码。
- `reset_all()` 软复位参数与缓存。`restart_hil()` 重启整个实例，面板脚本会延迟发起以便 HTTP 结果先返回。

```python
from scripts.qc2015p_client import QcSession, assert_true, finish, is_running, run_case

def case():
    with QcSession(device="virtual", restart=False, log_name="demo"):
        assert_true(is_running("SECC"), "SECC 尚未运行")

if __name__ == "__main__":
    raise SystemExit(run_case(case))
```

## 维护用例

`TC_*.py` 同时存在于根目录和按方向及功能分类的子目录。增加用例时保留客户端导入路径和退出码契约。版本库当前有 110 个 TC 文件，其中 109 个附带 Blockly 元数据。`tools/` 收录分类和转换工具，修改原始测试逻辑前先保留回归样本。

在带完整前端源码的研发工程中，可从 `web/` 使用无头 Blockly 运行器执行工作区 JSON 或带元数据的 Python 文件，并用 `QC_API_BASE` 覆盖默认 API 基址。运行发布快照中的普通命令行用例直接使用 Python 解释器。
