//
// File: QC2015P_SECC_types.h
//
// Code generated for Simulink model 'QC2015P_SECC'.
//
// Model version                  : 1.772
// Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
// C/C++ source code generated on : Tue Dec 29 20:11:12 2026
//
// Target selection: ert.tlc
// Embedded hardware selection: Custom Processor->Custom Processor
// Code generation objectives: Unspecified
// Validation result: Not run
//
#ifndef RTW_HEADER_QC2015P_SECC_types_h_
#define RTW_HEADER_QC2015P_SECC_types_h_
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

#ifndef DEFINED_TYPEDEF_FOR_UserMonitor_SECC_
#define DEFINED_TYPEDEF_FOR_UserMonitor_SECC_

// Bus for UserMonitor
struct UserMonitor_SECC
{
  real_T MAIN_SEQ;
  real_T ChargeCapacity;
  boolean_T RelinkAllow;
  boolean_T RebootAllow;
  boolean_T DetectAllow;
  uint16_T LM_SEQ;
};

#endif

#ifndef DEFINED_TYPEDEF_FOR_struct_xmAqOJWWFDTslVYpc91rtE_
#define DEFINED_TYPEDEF_FOR_struct_xmAqOJWWFDTslVYpc91rtE_

struct struct_xmAqOJWWFDTslVYpc91rtE
{
  boolean_T CCS_Enable;
  uint8_T CCS_Data[8];
  real_T CEM_Enable;
  uint8_T CEM_Data[8];
  real_T CHM_Enable;
  uint8_T CHM_Data[8];
  real_T CML_Enable;
  uint8_T CML_Data[8];
  real_T CRM_Enable;
  uint8_T CRM_Data[8];
  real_T CRO_Enable;
  uint8_T CRO_Data[8];
  real_T CSD_Enable;
  uint8_T CSD_Data[8];
  boolean_T CST_Enable;
  uint8_T CST_Data[8];
  boolean_T TP_CTS_Enable;
  uint8_T TP_CTS_Data[8];
};

#endif

#ifndef DEFINED_TYPEDEF_FOR_struct_nuACleHY9gKckUQYdhVxR_
#define DEFINED_TYPEDEF_FOR_struct_nuACleHY9gKckUQYdhVxR_

struct struct_nuACleHY9gKckUQYdhVxR
{
  real_T SEQ;
  real_T ChargeCapacity;
  real_T TPCM_SEQ;
};

#endif

#ifndef DEFINED_TYPEDEF_FOR_struct_G0nejx2ZTZi0tpHHNExPkF_
#define DEFINED_TYPEDEF_FOR_struct_G0nejx2ZTZi0tpHHNExPkF_

struct struct_G0nejx2ZTZi0tpHHNExPkF
{
  boolean_T VN_Enable;
  uint8_T VN_Data[8];
  boolean_T SMRM_Enable;
  uint8_T SMRM_Data[8];
  boolean_T LM_Enable;
  uint8_T LM_Data[8];
  boolean_T SMURM_Enable;
  uint8_T SMURM_Data[8];
  boolean_T Ctrl_Enable;
  uint8_T Ctrl_Data[8];
};

#endif

#ifndef DEFINED_TYPEDEF_FOR_struct_DqRsvT2wgAhExhkiNf4W8E_
#define DEFINED_TYPEDEF_FOR_struct_DqRsvT2wgAhExhkiNf4W8E_

struct struct_DqRsvT2wgAhExhkiNf4W8E
{
  real_T SEQ;
  real_T ChargeCapacity;
  real_T RelinkAllow;
  real_T RebootAllow;
  real_T DetectAllow;
  uint16_T LM_SEQ;
};

#endif
#endif                                 // RTW_HEADER_QC2015P_SECC_types_h_

//
// File trailer for generated code.
//
// [EOF]
//
