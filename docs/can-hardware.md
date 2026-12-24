# CAN 硬件与驱动接入

## 连接与映射

HIL 中逻辑通道 0 对应 SECC，1 对应 EVCC。物理通道由连接配置中的 `seccPhys` 和 `evccPhys` 指定，默认为 0、1。对于只有一条物理通道的适配器，应按台架目的选择单侧连接。连接前确认设备编号、仲裁波特率、接线和终端电阻。虚拟 CAN 提供双通道内部桥接，可用于验证双模型工作流。

通过面板设备选择器、[HTTP API](API.md) 或 `qc2015p_client.connect()` 使用相同驱动键。Python 的 `QC2015P_DEVICE`、`QC2015P_DEVTYPE`、`QC2015P_DEVIDX`、`QC2015P_BAUD`、`QC2015P_TERM`、`QC2015P_CH`、`QC2015P_SECC_PHYS` 和 `QC2015P_EVCC_PHYS` 可覆盖用例里的连接参数。

## 驱动矩阵

下表列出原生驱动及 `src/can_canhw.cpp` 适配层当前支持的 17 个键。实测标签沿用已记录的历史设备验证，具体固件、连接和持续流量需在目标设备核对。

| device | 品牌 / 型号 | 通道 | 驱动 DLL | devType / devIdx | 终端电阻 | 状态 |
|---|---|---|---|---|---|---|
| `zlg` | ZLG USBCAN2 / USBCAN_2E_U | 2 | USBCAN.dll | 4 / 21；devIdx=第 N 台 | 硬件 | **实测** |
| `zlgcanfd` | ZLG USBCANFD-100U/200U/400U/800U | 1/2/4/8 | zlgcan.dll + kerneldlls | 42/41/76/59 | **软件，默认开** | 400U 实测；200U/100U/800U 待回归 |
| `pcan` | PEAK PCAN-USB / USB Pro / FD 全系 | 1/2 | PCANBasic.dll（系统安装） | devType 忽略；devIdx=句柄偏移 | 硬件拨码 | **实测** |
| `vector` | Vector VN1610/1630/1640/1611/5610/5650… | 1/2/4… | vxlapi64.dll | devType=hwType；devIdx=hwIndex | 硬件 | 代码级 |
| `kvaser` | Kvaser Leaf/Mercury/EAGLE 全系 | 1/2… | canlib32.dll | 全局通道号 = devIdx+ch | 线缆 | 代码级 |
| `slcan` | CANable 等 SLCAN 适配器 | 1 | 纯 Win32 串口 | devType=COM 口号 | 无 | 代码级 |
| `tosun` | 同星 TSCAN TCANFD 系列 | 1~16（默认按 2 条逻辑通道使用） | libTSCAN.dll + libTSH.dll | 通道 0 基；devIdx=第 N 台；`tscan_get_can_channel_count` 默认跳过（issue#2 TC1016P 0xC0000005）；`QC2015P_TOSUN_PROBE_CHANNELS=1` 为可能复现崩溃的诊断开关，正常运行勿设，且仅 `connect rc=0` 时探测（rc=5 保守跳过） | **软件（120Ω）** | 代码级（无硬件回归） |
| `toomoss` | TOOMOSS USB2CAN / USB2CANFD | 1/2 | USB2XXX.dll | 通道 0/1；devIdx=第 N 台 | **软件** | 代码级 |
| `virtual` | 无硬件虚拟双通道 | 2 | 无 | 全部忽略 | 无 | **实测** |

### 3.2 canhw 适配层（新增 8 家）

| device | 品牌 / 型号 | 通道 | 依赖 DLL | 设备寻址 | 波特率 | 终端电阻 | 状态 |
|---|---|---|---|---|---|---|---|
| `chuangxin` | 创芯 USBCAN-2A/2C、CANalyst-II（兼容 ZLG VCI） | 1/2 | ControlCAN.dll（随仓库 `kerneldlls/`） | devType=VCI device_type：3/4/20/21；devIdx=设备索引 | 50K~1M | 硬件 | 代码级（DLL 已随包） |
| `esd` | ESD NTCAN CAN 接口卡 | 1 | ntcan64.dll（系统安装） | channel 0 基 | 10K~1M | 硬件 | 代码级 |
| `ni` | NI-XNET | 1 | nixnet.dll（NI-XNET 驱动） | 接口名约定 `CAN1` / `CAN2`；devIdx 不适用 | 125K/250K/500K/1M | 硬件 | 代码级 |
| `etas` | ETAS BOA V2 | 1 | BOA 驱动（注册表定位） | channelIndex 按 CSI 枚举 | 125K/250K/500K/1M | 硬件 | 代码级 |
| `intrepid` | Intrepid neoVI | 1 | icsneo40.dll（系统安装） | channel 0~6 = HSCAN1~7 | 10K~1M | 硬件 | 代码级 |
| `ebel` | Eberspächer FlexCard | 1 | fcbase.dll（系统安装） | channel 0~7 = CC1~8 | 10K~1M | 硬件 | 代码级（**仅经典 CAN**） |
| `gcan` | 广成 USBCAN-Ⅰ Pro/Ⅱ C/Ⅱ pro/mini/OBD/Me/modul 8/16（ECanVci API） | 1/2/8 | ECanVci64.dll + CHUSBDLL64.dll（随仓库 `kerneldlls/`） | devType：3=单通道、4=双通道、16=modul 8/16；devIdx=设备索引（按 SN） | 5K~1M（SJA1000 Timing） | 硬件拨码 | 代码级（DLL 已随包） |
| `gcanfd` | 广成 USBCAN Ⅱ FD（ECanFDVci API，通道按 CANFD 初始化，本工程收发经典帧） | 2 | ECANFDVCI64.dll + GCANUSB_x64.dll（随仓库 `kerneldlls/`） | devType=6 固定；devIdx=设备索引 | 仲裁段 5K~1M | 硬件拨码 | 代码级（DLL 已随包） |

> 除 `gcanfd` 外，新增厂商在本工程中统一按**经典 CAN**注册（GB/T 27930 为 250k 经典 CAN）。
> `gcanfd` 的通道按 CANFD 初始化但 `useCanFD=false`（本工程只跑经典帧，避免 dlc>8 截断歧义）；
> 其余厂商的 FD Wrapper 保留在 `vendor/canhw` 未接入，需要时在 `src/can_canhw.cpp`
> 增加 `CommProtocol::CANFD` 注册并在 `Makefile` 追加对应 `.o` 即可。

## I/O 与扩展

`ICanDevice` 提供设备生命周期、通道初始化、接收、发送和枚举。模型线程通过 CanManager 的收发队列与设备 I/O 线程交换帧。驱动调用的等待与厂商读线程留在 I/O 路径。录制写入独立线程，报文追踪和 DBC 解码由各自路径消费帧。

接入新设备时，优先复用 `src/can_canhw.cpp` 的适配方式或实现 `src/can_device.h` 定义的接口。将驱动注册键同步到构建源列表、面板设备类型和部署资源清单。按顺序验证枚举、打开、通道配置、双向收发、断开释放与重复连接。记录软件终端电阻是否真实有效及缺失 DLL 时的反馈。

原生和 canhw 部分驱动可初始化 FD 控制器，本工程模型收发以经典 CAN 帧为主。SDK 安装与运行时依赖见 [厂商 SDK](vendor-sdk.md)。
