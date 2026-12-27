# ZLG USBCANFD-400U 经典 CAN 排障

400U 的 FD 控制器初始化类型和总线帧格式是两项设置。项目使用 `TYPE_CANFD` 配置控制器，在 `ZCAN_InitCAN` 前设置每路的 `protocol=0` 选择经典 CAN，收发按经典 CAN 帧进行。

| 初始化阶段 | 对应设置 |
| --- | --- |
| 打开设备 | 类型 76 对应 400U，`devIdx` 选择物理适配器 |
| 通道属性 | `<ch>/protocol=0`、`<ch>/canfd_standard=0`、`<ch>/canfd_abit_baud_rate` 设置仲裁波特率 |
| 控制器 | `ZCAN_CHANNEL_INIT_CONFIG.can_type=TYPE_CANFD`，使用 `canfd` 配置联合成员 |
| 启动与诊断 | `ZCAN_StartCAN` 失败时读取 `ZCAN_ReadChannelErrInfo` 并输出固件错误码 |

运行包的设备属性见 [devices_property](../build/kerneldlls/devices_property/) 中的配套 XML。此前 400U 经典 CAN 250 kbit/s 已有成功记录，100U、200U、800U 的固件差异仍需对应实体回归。

## 台架检查

1. 确认厂商主机驱动可识别适配器，关掉占用设备的其他工具。
2. 检查 `zlgcan.dll` 与设备层资源的相对路径，记录驱动和设备固件版本。
3. 先选择一条物理通道按 250 kbit/s 打开，确认可收发，再测试双侧映射和关闭重连。
4. 失败时记录 `device/devType/devIdx`、通道、波特率、终端电阻、失败阶段和固件错误码。
