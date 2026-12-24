# -*- coding: utf-8 -*-
# 由 QC2015P 自动化测试面板导出: TC_C.EVCC_P_AL_PrechargingandEnergyTransfer.FDC1_001~003
# 依赖: scripts/qc2015p_client.py，运行前先启动 QC2015P_HIL.exe
import sys, os
_here = os.path.dirname(os.path.abspath(__file__))
for _p in (_here, os.path.dirname(_here), os.path.dirname(os.path.dirname(_here)),
           os.path.dirname(os.path.dirname(os.path.dirname(_here)))):
    if _p not in sys.path:
        sys.path.insert(0, _p)

import time
from qc2015p_client import *


# 设置变量标识测试结果
result = 0
qcsleep(500)
logging(1, ch=0)
connect(device="virtual", dev_type=0, dev_idx=0, baud=250000)
EVCC_ValueSet("EVCC_ChargeSta", True)
SECC_ValueSet("SECC_ChargeSta", True)
# 关闭己方诊断（看对方反应）
SECC_ValueSet("SECC_DiagSW", False)
qcsleep(1000)
SECC_ValueSet("Card", True)
# PGI71-00
_t0 = time.time()
while not (MsgGet(0x1836F456, "SU_SECC_PGI") == 113 and MsgGet(0x1836F456, "PGI71_ChargerReady") == 0) and (time.time() - _t0) *1000 < 10000:
    qcsleep(1)
if not (MsgGet(0x1836F456, "SU_SECC_PGI") == 113 and MsgGet(0x1836F456, "PGI71_ChargerReady") == 0):
    print('检查失败(中止): 等待超时(10000ms)')
    raise AssertionError('等待超时(10000ms)')
# PGI72-00
_t0 = time.time()
while not (MsgGet(0x183656F4, "SU_EVCC_PGI") == 114 and MsgGet(0x183656F4, "PGI72_EVCCReady") == 0) and (time.time() - _t0) *1000 < 10000:
    qcsleep(1)
if not (MsgGet(0x183656F4, "SU_EVCC_PGI") == 114 and MsgGet(0x183656F4, "PGI72_EVCCReady") == 0):
    print('检查失败(中止): 等待超时(10000ms)')
    raise AssertionError('等待超时(10000ms)')
# PGI72-AA
_t0 = time.time()
while not (MsgGet(0x183656F4, "SU_EVCC_PGI") == 114 and MsgGet(0x183656F4, "PGI72_EVCCReady") == 170) and (time.time() - _t0) *1000 < 10000:
    qcsleep(1)
if not (MsgGet(0x183656F4, "SU_EVCC_PGI") == 114 and MsgGet(0x183656F4, "PGI72_EVCCReady") == 170):
    print('检查失败(中止): 等待超时(10000ms)')
    raise AssertionError('等待超时(10000ms)')
# PGI71-AA
_t0 = time.time()
while not (MsgGet(0x1836F456, "SU_SECC_PGI") == 113 and MsgGet(0x1836F456, "PGI71_ChargerReady") == 170) and (time.time() - _t0) *1000 < 10000:
    qcsleep(1)
if not (MsgGet(0x1836F456, "SU_SECC_PGI") == 113 and MsgGet(0x1836F456, "PGI71_ChargerReady") == 170):
    print('检查失败(中止): 等待超时(10000ms)')
    raise AssertionError('等待超时(10000ms)')
_t0 = time.time()
while not (MsgGet(0x183656F4, "SU_EVCC_PGI") == 115) and (time.time() - _t0) *1000 < 10000:
    qcsleep(1)
if not (MsgGet(0x183656F4, "SU_EVCC_PGI") == 115):
    print('检查失败(中止): 等待超时(10000ms)')
    raise AssertionError('等待超时(10000ms)')
_t0 = time.time()
while not (MsgGet(0x183656F4, "SU_EVCC_PGI") == 116) and (time.time() - _t0) *1000 < 10000:
    qcsleep(1)
if not (MsgGet(0x183656F4, "SU_EVCC_PGI") == 116):
    print('检查失败(中止): 等待超时(10000ms)')
    raise AssertionError('等待超时(10000ms)')
_t0 = time.time()
while not (MsgGet(0x183656F4, "SU_EVCC_PGI") == 119) and (time.time() - _t0) *1000 < 10000:
    qcsleep(1)
if not (MsgGet(0x183656F4, "SU_EVCC_PGI") == 119):
    print('检查失败(中止): 等待超时(10000ms)')
    raise AssertionError('等待超时(10000ms)')
qcsleep(5000)
SECC_ValueSet("Card", False)
qcsleep(2000)
SECC_ValueSet("SECC_DiagSW", True)
SECC_ValueSet("SECC_ChargeSta", False)
EVCC_ValueSet("EVCC_ChargeSta", False)
_ts = time.strftime('%Y%m%d_%H%M%S') + '_' + str(int(time.time() * 1000) % 1000).zfill(3)
logging(0, ch=0)
rename_log("SECC", "TC_C.EVCC_P_AL_PrechargingandEnergyTransfer.FDC1_001~003" + '_' + _ts)
disconnect()
disconnect()
reset_all()
