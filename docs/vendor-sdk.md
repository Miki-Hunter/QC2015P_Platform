# CAN 厂商 SDK 与运行时依赖

驱动按运行时加载 DLL 的方式集成。开发机编译只需要工程所用的头和适配器源码，台架实际通信还依赖同位数 DLL、相关依赖及厂商安装的 Windows 驱动。各设备的驱动键、通道和终端电阻语义见 [硬件矩阵](can-hardware.md)。

| 厂商或设备 | 运行时资源与确认点 |
| --- | --- |
| ZLG USBCAN | `USBCAN.dll` 随运行目录部署，设备索引和类型由 VCI API 使用 |
| ZLG USBCANFD | `zlgcan.dll` 位于 exe 同级，设备层 DLL、`dll_cfg.ini` 和设备属性 XML 位于 `kerneldlls/` |
| PEAK | 安装 PCAN 主机驱动。用 PCAN-Basic SDK 的头和示例核对通道句柄与波特率常量 |
| Vector | 安装 XL Driver Library 对应驱动并确认 `vxlapi64.dll`。区分硬件型号、设备索引和物理通道 |
| 同星 | 安装并确认 `libTSCAN.dll`、`libTSH.dll` 版本配套，注意部分固件通道枚举限制 |
| Kvaser、图莫斯 | 分别确认 CANlib 与 USB2XXX DLL，以及其主机驱动 |
| 创芯、广成 | 随工程提供对应 ControlCAN 或 ECanVci 依赖。经典 CAN 与 FD DLL 分开使用 |
| ESD、NI、ETAS、Intrepid、EbEl | 从对应 SDK / 驱动安装包获取，注意 ETAS 的 BOA 注册表和厂商规定的动态库查找路径 |

## 更新 SDK

1. 从厂商发布渠道获取指定版本，记录 SDK、DLL 和设备固件版本。
2. 核对 Windows x64 位数、调用约定、结构体布局、动态导出和 DLL 依赖。
3. 先在原有设备上验证扫描、波特率设置、单/双通道收发、关闭与再次打开，再验证新设备。
4. 检查 LICENSE 与 SDK 分发条件，按构建脚本定义放置允许随包分发的资源。仅用于开发参考的资料置于忽略的 `third_party/`。

本发布快照只包含运行目录所需的驱动资源，不包含 vendor 适配器源码。研发工程维护 SDK 版本、分发许可和适配改动时，应把驱动二进制、设备资源和验证记录作为同一版本资产管理。
