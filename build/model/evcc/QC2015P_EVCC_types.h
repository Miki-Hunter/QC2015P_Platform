//
// File: QC2015P_EVCC_types.h
//
// Code generated for Simulink model 'QC2015P_EVCC'.
//
// Model version                  : 1.732
// Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
// C/C++ source code generated on : Tue Dec 29 20:09:33 2026
//
// Target selection: ert.tlc
// Embedded hardware selection: Custom Processor->Custom Processor
// Code generation objectives: Unspecified
// Validation result: Not run
//
#ifndef RTW_HEADER_QC2015P_EVCC_types_h_
#define RTW_HEADER_QC2015P_EVCC_types_h_
#include "rtwtypes.h"
#ifndef DEFINED_TYPEDEF_FOR_CAN_MESSAGE_BUS_
#define DEFINED_TYPEDEF_FOR_CAN_MESSAGE_BUS_

struct CAN_MESSAGE_BUS
{
  uint8_T Extended;
  uint8_T Length;
  uint8_T Remote;
  uint8_T Error;
  uint32_T ID;
  real_T Timestamp;
  uint8_T Data[8];
};

#endif

#ifndef DEFINED_TYPEDEF_FOR_CAN_FD_MESSAGE_BUS_
#define DEFINED_TYPEDEF_FOR_CAN_FD_MESSAGE_BUS_

struct CAN_FD_MESSAGE_BUS
{
  uint8_T ProtocolMode;
  uint8_T Extended;
  uint8_T Length;
  uint8_T Remote;
  uint8_T Error;
  uint8_T BRS;
  uint8_T ESI;
  uint8_T DLC;
  uint32_T ID;
  uint32_T Reserved;
  real_T Timestamp;
  uint8_T Data[64];
};

#endif

#ifndef DEFINED_TYPEDEF_FOR_CAN_MSG_BUS_
#define DEFINED_TYPEDEF_FOR_CAN_MSG_BUS_

struct CAN_MSG_BUS
{
  uint8_T Extended;
  uint8_T Length;
  uint8_T Remote;
  uint8_T Error;
  uint32_T ID;
  real_T Timestamp;
  uint8_T Data[8];
};

#endif

#ifndef DEFINED_TYPEDEF_FOR_CAN_MSG_Array_
#define DEFINED_TYPEDEF_FOR_CAN_MSG_Array_

// Array of 5 CAN_MSG_BUS elements
struct CAN_MSG_Array
{
  CAN_MSG_BUS CAN_MSG_1;
  CAN_MSG_BUS CAN_MSG_2;
  CAN_MSG_BUS CAN_MSG_3;
  CAN_MSG_BUS CAN_MSG_4;
  CAN_MSG_BUS CAN_MSG_5;
};

#endif

#ifndef DEFINED_TYPEDEF_FOR_UserMonitor_EVCC_
#define DEFINED_TYPEDEF_FOR_UserMonitor_EVCC_

// Bus for UserMonitor
struct UserMonitor_EVCC
{
  real_T EVCC_MAIN_SEQ;
  real_T SOC_Exe;
  real_T MTimer;
  real_T Charge_Vol;
  real_T Charge_Cur;
  boolean_T RelinkAllow;
  boolean_T RebootAllow;
  boolean_T DetectAllow;
};

#endif

#ifndef DEFINED_TYPEDEF_FOR_struct_WazCg1juUfKO16dKpC3ESD_
#define DEFINED_TYPEDEF_FOR_struct_WazCg1juUfKO16dKpC3ESD_

struct struct_WazCg1juUfKO16dKpC3ESD
{
  boolean_T BCL_Enable;
  uint8_T BCL_Data[8];
  real_T BEM_Enable;
  uint8_T BEM_Data[8];
  real_T BHM_Enable;
  uint8_T BHM_Data[8];
  real_T BRO_Enable;
  uint8_T BRO_Data[8];
  real_T BSD_Enable;
  uint8_T BSD_Data[8];
  boolean_T BST_Enable;
  uint8_T BST_Data[8];
  real_T BSM_Enable;
  uint8_T BSM_Data[8];
  boolean_T TP_RTS_Enable;
  uint8_T TP_RTS_Data[8];
  boolean_T TP_DT_Enable;
  uint8_T TP_DT_Data[8];
};

#endif

#ifndef DEFINED_TYPEDEF_FOR_struct_IpqiaDBUeIOvcIbHWPKG7D_
#define DEFINED_TYPEDEF_FOR_struct_IpqiaDBUeIOvcIbHWPKG7D_

struct struct_IpqiaDBUeIOvcIbHWPKG7D
{
  real_T SEQ;
  real_T SOC_Exe;
  real_T MTimer;
  real_T ChargeVolt;
  real_T ChargeCurrent;
};

#endif

#ifndef DEFINED_TYPEDEF_FOR_struct_PBHo3zedo9kLJzuJ2Xia1C_
#define DEFINED_TYPEDEF_FOR_struct_PBHo3zedo9kLJzuJ2Xia1C_

struct struct_PBHo3zedo9kLJzuJ2Xia1C
{
  boolean_T SMRM_Enable;
  uint8_T SMRM_Data[8];
  boolean_T LM_Enable;
  uint8_T LM_Data[8];
  boolean_T SMURM_Enable;
  uint8_T SMURM_Data[8];
  boolean_T Ctrl_Enable;
  uint8_T Ctrl_Data[8];
  boolean_T VN_Enable;
  uint8_T VN_Data[8];
};

#endif

#ifndef DEFINED_TYPEDEF_FOR_struct_IzJr1LqVR3PBzdWKnytb4_
#define DEFINED_TYPEDEF_FOR_struct_IzJr1LqVR3PBzdWKnytb4_

struct struct_IzJr1LqVR3PBzdWKnytb4
{
  real_T SEQ;
  real_T SOC_Exe;
  real_T MTimer;
  real_T Charge_Vol;
  real_T Charge_Cur;
  real_T RelinkAllow;
  real_T RebootAllow;
  real_T DetectAllow;
};

#endif
#endif                                 // RTW_HEADER_QC2015P_EVCC_types_h_

//
// File trailer for generated code.
//
// [EOF]
//
