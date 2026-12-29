//
// File: QC2015P_SECC.h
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
#ifndef RTW_HEADER_QC2015P_SECC_h_
#define RTW_HEADER_QC2015P_SECC_h_
#include <math.h>
#include "rtwtypes.h"
#include "can_fd_message.h"
#include "QC2015P_SECC_types.h"

extern "C"
{

#include "rt_nonfinite.h"

}

#include <cstring>

extern "C"
{

#include "rtGetNaN.h"

}

#include <cmath>
#include "can_message.h"

// Macros for accessing real-time model data structure
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

// Type definition for custom storage class: Struct
struct rt_Simulink_Struct_type {
  real_T CCS_Cycle_Va;                 // Referenced by: '<S5>/CCS_Cycle_Va'
  real_T CEM_Cycle_Va;                 // Referenced by: '<S5>/CEM_Cycle_Va'
  real_T CHM_Cycle_Va;                 // Referenced by: '<S5>/CHM_Cycle_Va'
  real_T CML_Cycle_Va;                 // Referenced by: '<S5>/CML_Cycle_Va'
  real_T CONTROL_SECC_Cycle_Va;  // Referenced by: '<S6>/CONTROL_SECC_Cycle_Va'
  real_T CRM_Cycle_Va;                 // Referenced by: '<S5>/CRM_Cycle_Va'
  real_T CRO_Cycle_Va;                 // Referenced by: '<S5>/CRO_Cycle_Va'
  real_T CSD_Cycle_Va;                 // Referenced by: '<S5>/CSD_Cycle_Va'
  real_T CST_Cycle_Va;                 // Referenced by: '<S5>/CST_Cycle_Va'
  real_T LM_SECC_Cycle_Va;            // Referenced by: '<S6>/LM_SECC_Cycle_Va'
  real_T NOSPN_CEM_Other_Va;        // Referenced by: '<S3>/NOSPN_CEM_Other_Va'
  real_T PGI21_A_Max;                  // Referenced by: '<S4>/PGI21_A_Max'
  real_T PGI21_A_Min;                  // Referenced by: '<S4>/PGI21_A_Min'
  real_T PGI21_V_Max;                  // Referenced by: '<S4>/PGI21_V_Max'
  real_T PGI21_V_Min;                  // Referenced by: '<S4>/PGI21_V_Min'
  real_T PGI75_MaxOutput_A_Va;    // Referenced by: '<S4>/PGI75_MaxOutput_A_Va'
  real_T PGI76_A_Exe_Va;               // Referenced by: '<S4>/PGI76_A_Exe_Va'
  real_T PGI76_V_Exe_Va;               // Referenced by: '<S4>/PGI76_V_Exe_Va'
  real_T PGI93_ChargeCapacity_Va;
                               // Referenced by: '<S4>/PGI93_ChargeCapacity_Va'
  real_T PGI93_DishargeCapacity_Va;
                             // Referenced by: '<S4>/PGI93_DishargeCapacity_Va'
  real_T SECC_PauseTime_Charger;// Referenced by: '<S4>/SECC_PauseTime_Charger'
  real_T SECC_PauseTime_Vehicle;// Referenced by: '<S4>/SECC_PauseTime_Vehicle'
  real_T SM_RM_SECC_Cycle_Va;      // Referenced by: '<S6>/SM_RM_SECC_Cycle_Va'
  real_T SM_URM_SECC_Cycle_Va;    // Referenced by: '<S6>/SM_URM_SECC_Cycle_Va'
  real_T SPN2560_CRM_BMSIdentify_Va;
                            // Referenced by: '<S3>/SPN2560_CRM_BMSIdentify_Va'
  real_T SPN2561_CRM_ChargerIndex_Va;
                           // Referenced by: '<S3>/SPN2561_CRM_ChargerIndex_Va'
  real_T SPN2562_CRM_ChargerLocationCode_Va;
                    // Referenced by: '<S3>/SPN2562_CRM_ChargerLocationCode_Va'
  real_T SPN2600_CHM_ProtocolVer_Va;
                            // Referenced by: '<S3>/SPN2600_CHM_ProtocolVer_Va'
  real_T SPN2824_CML_OutputVoltage_MAX_Va;
                      // Referenced by: '<S3>/SPN2824_CML_OutputVoltage_MAX_Va'
  real_T SPN2825_CML_OutputVoltage_MIN_Va;
                      // Referenced by: '<S3>/SPN2825_CML_OutputVoltage_MIN_Va'
  real_T SPN2826_CML_OutputCurrent_MAX_Va;
                      // Referenced by: '<S3>/SPN2826_CML_OutputCurrent_MAX_Va'
  real_T SPN2827_CML_OutputCurrent_MIN_Va;
                      // Referenced by: '<S3>/SPN2827_CML_OutputCurrent_MIN_Va'
  real_T SPN2830_CRO_ChargerReadyOrNot_Va;
                     // Referenced by: '<S3>/SPN2830_CRO_ChargerReadyOrNot_Va1'
  real_T SPN3081_CCS_VoltageOutputValue_Va;
                     // Referenced by: '<S3>/SPN3081_CCS_VoltageOutputValue_Va'
  real_T SPN3082_CCS_ChargingCurrentValue_Va;
                   // Referenced by: '<S3>/SPN3082_CCS_ChargingCurrentValue_Va'
  real_T SPN3083_CCS_ChargingAllow_Va;
                          // Referenced by: '<S3>/SPN3083_CCS_ChargingAllow_Va'
  real_T SPN3083_CCS_CumulativeChargeTime_Va;
                   // Referenced by: '<S3>/SPN3083_CCS_CumulativeChargeTime_Va'
  real_T SPN3521_CST_PauseChrgRes_Active_Va;
                    // Referenced by: '<S3>/SPN3521_CST_PauseChrgRes_Active_Va'
  real_T SPN3521_CST_PauseChrgRes_Cond_Va;
                      // Referenced by: '<S3>/SPN3521_CST_PauseChrgRes_Cond_Va'
  real_T SPN3521_CST_PauseChrgRes_Flt_Va;
                       // Referenced by: '<S3>/SPN3521_CST_PauseChrgRes_Flt_Va'
  real_T SPN3521_CST_PauseChrgRes_Man_Va;
                       // Referenced by: '<S3>/SPN3521_CST_PauseChrgRes_Man_Va'
  real_T SPN3522_CST_PauseChrgflt_Con_Va;
                       // Referenced by: '<S3>/SPN3522_CST_PauseChrgflt_Con_Va'
  real_T SPN3522_CST_PauseChrgflt_IntTem_Va;
                    // Referenced by: '<S3>/SPN3522_CST_PauseChrgflt_IntTem_Va'
  real_T SPN3522_CST_PauseChrgflt_Oth_Va;
                       // Referenced by: '<S3>/SPN3522_CST_PauseChrgflt_Oth_Va'
  real_T SPN3522_CST_PauseChrgflt_Qua_Va;
                       // Referenced by: '<S3>/SPN3522_CST_PauseChrgflt_Qua_Va'
  real_T SPN3522_CST_PauseChrgflt_Sud_Va;
                       // Referenced by: '<S3>/SPN3522_CST_PauseChrgflt_Sud_Va'
  real_T SPN3522_CST_PauseChrgflt_Tem_Va;
                       // Referenced by: '<S3>/SPN3522_CST_PauseChrgflt_Tem_Va'
  real_T SPN3523_CST_PauseChrgErr_Cur_Va;
                       // Referenced by: '<S3>/SPN3523_CST_PauseChrgErr_Cur_Va'
  real_T SPN3523_CST_PauseChrgErr_Vol_Va;
                       // Referenced by: '<S3>/SPN3523_CST_PauseChrgErr_Vol_Va'
  real_T SPN3611_CSD_ChrgTime_Va;
                               // Referenced by: '<S3>/SPN3611_CSD_ChrgTime_Va'
  real_T SPN3612_CSD_Energy_OutPower_Va;
                        // Referenced by: '<S3>/SPN3612_CSD_Energy_OutPower_Va'
  real_T SPN3613_CSD_ChrgNum_Va;// Referenced by: '<S3>/SPN3613_CSD_ChrgNum_Va'
  real_T SPN3921_CEM_BRM_OverTim_Va;
                            // Referenced by: '<S3>/SPN3921_CEM_BRM_OverTim_Va'
  real_T SPN3922_CEM_BCP_OverTim_Va;
                            // Referenced by: '<S3>/SPN3922_CEM_BCP_OverTim_Va'
  real_T SPN3923_CEM_BRO_OverTim_Va;
                            // Referenced by: '<S3>/SPN3923_CEM_BRO_OverTim_Va'
  real_T SPN3924_CEM_BCS_OverTim_Va;
                            // Referenced by: '<S3>/SPN3924_CEM_BCS_OverTim_Va'
  real_T SPN3925_CEM_BCL_OverTim_Va;
                            // Referenced by: '<S3>/SPN3925_CEM_BCL_OverTim_Va'
  real_T SPN3926_CEM_BST_OverTim_Va;
                            // Referenced by: '<S3>/SPN3926_CEM_BST_OverTim_Va'
  real_T SPN3927_CEM_BSD_OverTim_Va;
                            // Referenced by: '<S3>/SPN3927_CEM_BSD_OverTim_Va'
  real_T TP_CTS_Cycle_Va;              // Referenced by: '<S5>/TP_CTS_Cycle_Va'
  real_T VC_SECC_Cycle_Va;            // Referenced by: '<S6>/VC_SECC_Cycle_Va'
  boolean_T CCS_Data_SW;               // Referenced by: '<S5>/CCS_Data_SW'
  boolean_T CCS_Enable_SW;             // Referenced by: '<S5>/CCS_Enable_SW'
  boolean_T CCS_Enable_Va;             // Referenced by: '<S5>/CCS_Enable_Va'
  boolean_T CCS_SendOnce;              // Referenced by: '<S5>/CCS_SendOnce'
  boolean_T CEM_Data_SW;               // Referenced by: '<S5>/CEM_Data_SW'
  boolean_T CEM_Enable_SW;             // Referenced by: '<S5>/CEM_Enable_SW'
  boolean_T CEM_Enable_Va;             // Referenced by: '<S5>/CEM_Enable_Va'
  boolean_T CEM_SendOnce;              // Referenced by: '<S5>/CEM_SendOnce'
  boolean_T CHM_Data_SW;               // Referenced by: '<S5>/CHM_Data_SW'
  boolean_T CHM_Enable_SW;             // Referenced by: '<S5>/CHM_Enable_SW'
  boolean_T CHM_Enable_Va;             // Referenced by: '<S5>/CHM_Enable_Va'
  boolean_T CHM_SendOnce;              // Referenced by: '<S5>/CHM_SendOnce'
  boolean_T CML_Data_SW;               // Referenced by: '<S5>/CML_Data_SW'
  boolean_T CML_Enable_SW;             // Referenced by: '<S5>/CML_Enable_SW'
  boolean_T CML_Enable_Va;             // Referenced by: '<S5>/CML_Enable_Va'
  boolean_T CML_SendOnce;              // Referenced by: '<S5>/CML_SendOnce'
  boolean_T CONTROL_SECC_Data_SW; // Referenced by: '<S6>/CONTROL_SECC_Data_SW'
  boolean_T CONTROL_SECC_Enable_SW;
                                // Referenced by: '<S6>/CONTROL_SECC_Enable_SW'
  boolean_T CONTROL_SECC_Enable_Va;
                                // Referenced by: '<S6>/CONTROL_SECC_Enable_Va'
  boolean_T CONTROL_SECC_SendOnce;
                                 // Referenced by: '<S6>/CONTROL_SECC_SendOnce'
  boolean_T CRM_Data_SW;               // Referenced by: '<S5>/CRM_Data_SW'
  boolean_T CRM_Enable_SW;             // Referenced by: '<S5>/CRM_Enable_SW'
  boolean_T CRM_Enable_Va;             // Referenced by: '<S5>/CRM_Enable_Va'
  boolean_T CRM_SendOnce;              // Referenced by: '<S5>/CRM_SendOnce'
  boolean_T CRO_Data_SW;               // Referenced by: '<S5>/CRO_Data_SW'
  boolean_T CRO_Enable_SW;             // Referenced by: '<S5>/CRO_Enable_SW'
  boolean_T CRO_Enable_Va;             // Referenced by: '<S5>/CRO_Enable_Va'
  boolean_T CRO_SendOnce;              // Referenced by: '<S5>/CRO_SendOnce'
  boolean_T CSD_Data_SW;               // Referenced by: '<S5>/CSD_Data_SW'
  boolean_T CSD_Enable_SW;             // Referenced by: '<S5>/CSD_Enable_SW'
  boolean_T CSD_Enable_Va;             // Referenced by: '<S5>/CSD_Enable_Va'
  boolean_T CSD_SendOnce;              // Referenced by: '<S5>/CSD_SendOnce'
  boolean_T CST_Data_SW;               // Referenced by: '<S5>/CST_Data_SW'
  boolean_T CST_Enable_SW;             // Referenced by: '<S5>/CST_Enable_SW'
  boolean_T CST_Enable_Va;             // Referenced by: '<S5>/CST_Enable_Va'
  boolean_T CST_SendOnce;              // Referenced by: '<S5>/CST_SendOnce'
  boolean_T Card;                      // Referenced by: '<Root>/Card'
  boolean_T LM_SECC_Data_SW;           // Referenced by: '<S6>/LM_SECC_Data_SW'
  boolean_T LM_SECC_Enable_SW;       // Referenced by: '<S6>/LM_SECC_Enable_SW'
  boolean_T LM_SECC_Enable_Va;       // Referenced by: '<S6>/LM_SECC_Enable_Va'
  boolean_T LM_SECC_SendOnce;         // Referenced by: '<S6>/LM_SECC_SendOnce'
  boolean_T NOSPN_CEM_Other_SW;     // Referenced by: '<S3>/NOSPN_CEM_Other_SW'
  boolean_T PGI01_Enable;              // Referenced by: '<S4>/PGI01_Enable'
  boolean_T PGI02_Enable;              // Referenced by: '<S4>/PGI02_Enable'
  boolean_T PGI03_Enable;              // Referenced by: '<S4>/PGI03_Enable'
  boolean_T PGI04_Enable;              // Referenced by: '<S4>/PGI04_Enable'
  boolean_T PGI05_Enable;              // Referenced by: '<S4>/PGI05_Enable'
  boolean_T PGI05_K1_SW;               // Referenced by: '<S4>/PGI05_K1_SW'
  boolean_T PGI05_K2_SW;               // Referenced by: '<S4>/PGI05_K2_SW'
  boolean_T PGI07_ELock_SW;            // Referenced by: '<S4>/PGI07_ELock_SW'
  boolean_T PGI07_Enable;              // Referenced by: '<S4>/PGI07_Enable'
  boolean_T PGI08_Enable;              // Referenced by: '<S4>/PGI08_Enable'
  boolean_T PGI08_wakeup_SW;           // Referenced by: '<S4>/PGI08_wakeup_SW'
  boolean_T PGI09_Enable;              // Referenced by: '<S4>/PGI09_Enable'
  boolean_T PGI11_Enable;              // Referenced by: '<S4>/PGI11_Enable'
  boolean_T PGI12_Enable;              // Referenced by: '<S4>/PGI12_Enable'
  boolean_T PGI21_Enable;              // Referenced by: '<S4>/PGI21_Enable'
  boolean_T PGI31_CAuthenStatus_SW;
                                // Referenced by: '<S4>/PGI31_CAuthenStatus_SW'
  boolean_T PGI31_Enable;              // Referenced by: '<S4>/PGI31_Enable'
  boolean_T PGI33_AuthenResult_SW;
                                 // Referenced by: '<S4>/PGI33_AuthenResult_SW'
  boolean_T PGI33_Enable;              // Referenced by: '<S4>/PGI33_Enable'
  boolean_T PGI33_SAuthenFDC_SW;   // Referenced by: '<S4>/PGI33_SAuthenFDC_SW'
  boolean_T PGI51_Data_SW;             // Referenced by: '<S4>/PGI51_Data_SW'
  boolean_T PGI51_Enable;              // Referenced by: '<S4>/PGI51_Enable'
  boolean_T PGI52_Enable;              // Referenced by: '<S4>/PGI52_Enable'
  boolean_T PGI71_ChargerReady_SW;
                                 // Referenced by: '<S4>/PGI71_ChargerReady_SW'
  boolean_T PGI71_Enable;              // Referenced by: '<S4>/PGI71_Enable'
  boolean_T PGI75_Enable;              // Referenced by: '<S4>/PGI75_Enable'
  boolean_T PGI75_MaxOutput_A_SW; // Referenced by: '<S4>/PGI75_MaxOutput_A_SW'
  boolean_T PGI75_OutputChangeReason_SW;
                           // Referenced by: '<S4>/PGI75_OutputChangeReason_SW'
  boolean_T PGI76_A_Exe_SW;            // Referenced by: '<S4>/PGI76_A_Exe_SW'
  boolean_T PGI76_Enable;              // Referenced by: '<S4>/PGI76_Enable'
  boolean_T PGI76_V_Exe_SW;            // Referenced by: '<S4>/PGI76_V_Exe_SW'
  boolean_T PGI78_Enable;              // Referenced by: '<S4>/PGI78_Enable'
  boolean_T PGI78_Pause_SW;            // Referenced by: '<S4>/PGI78_Pause_SW'
  boolean_T PGI79_Enable;              // Referenced by: '<S4>/PGI79_Enable'
  boolean_T PGI92_AllowDetectCheck_SW;
                             // Referenced by: '<S4>/PGI92_AllowDetectCheck_SW'
  boolean_T PGI92_Enable;              // Referenced by: '<S4>/PGI92_Enable'
  boolean_T PGI93_ChargeCapacity_SW;
                               // Referenced by: '<S4>/PGI93_ChargeCapacity_SW'
  boolean_T PGI93_DishargeCapacity_SW;
                             // Referenced by: '<S4>/PGI93_DishargeCapacity_SW'
  boolean_T PGI93_Enable;              // Referenced by: '<S4>/PGI93_Enable'
  boolean_T PGI94_Enable;              // Referenced by: '<S4>/PGI94_Enable'
  boolean_T RTS_Pause;               // Referenced by: '<S3>/RTS_Pause_Setting'
  boolean_T SECC_2015P_Enable;     // Referenced by: '<Root>/SECC_2015P_Enable'
  boolean_T SECC_ChargeSta;           // Referenced by: '<Root>/SECC_ChargeSta'
  boolean_T SECC_DefineMsg_Enable;
                                 // Referenced by: '<S6>/SECC_DefineMsg_Enable'
  boolean_T SECC_DefineMsg_SendOnce;
                               // Referenced by: '<S6>/SECC_DefineMsg_SendOnce'
  boolean_T SECC_DiagSW;               // Referenced by: '<S4>/SECC_DiagSW'
  boolean_T SECC_LM_Pause;             // Referenced by: '<S4>/SECC_LM_Pause'
  boolean_T SECC_LM_STOPRecv;         // Referenced by: '<S4>/SECC_LM_STOPRecv'
  boolean_T SECC_LM_STOPSend;         // Referenced by: '<S4>/SECC_LM_STOPSend'
  boolean_T SECC_ManualSTOP;           // Referenced by: '<S4>/SECC_ManualSTOP'
  boolean_T SECC_Pause;                // Referenced by:
                                          //  '<S3>/Constant10'
                                          //  '<S3>/Constant9'
                                          //  '<S4>/SECC_Pause'

  boolean_T SECC_ProtocolVersion_SW;
                               // Referenced by: '<S4>/SECC_ProtocolVersion_SW'
  boolean_T SECC_Reboot;               // Referenced by: '<S4>/SECC_Reboot'
  boolean_T SECC_Relink;               // Referenced by: '<S4>/SECC_Relink'
  boolean_T SECC_VNMan_SW;             // Referenced by: '<S4>/SECC_VNMan_SW'
  boolean_T SECC_VersionResult_SW;
                                 // Referenced by: '<S4>/SECC_VersionResult_SW'
  boolean_T SM_RM_SECC_Data_SW;     // Referenced by: '<S6>/SM_RM_SECC_Data_SW'
  boolean_T SM_RM_SECC_Enable_SW; // Referenced by: '<S6>/SM_RM_SECC_Enable_SW'
  boolean_T SM_RM_SECC_Enable_Va; // Referenced by: '<S6>/SM_RM_SECC_Enable_Va'
  boolean_T SM_RM_SECC_SendOnce;   // Referenced by: '<S6>/SM_RM_SECC_SendOnce'
  boolean_T SM_URM_SECC_Data_SW;   // Referenced by: '<S6>/SM_URM_SECC_Data_SW'
  boolean_T SM_URM_SECC_Enable_SW;
                                 // Referenced by: '<S6>/SM_URM_SECC_Enable_SW'
  boolean_T SM_URM_SECC_Enable_Va;
                                 // Referenced by: '<S6>/SM_URM_SECC_Enable_Va'
  boolean_T SM_URM_SECC_SendOnce; // Referenced by: '<S6>/SM_URM_SECC_SendOnce'
  boolean_T SPN2560_CRM_BMSIdentify_SW;
                            // Referenced by: '<S3>/SPN2560_CRM_BMSIdentify_SW'
  boolean_T SPN2561_CRM_ChargerIndex_SW;
                           // Referenced by: '<S3>/SPN2561_CRM_ChargerIndex_SW'
  boolean_T SPN2562_CRM_ChargerLocationCode_SW;
                    // Referenced by: '<S3>/SPN2562_CRM_ChargerLocationCode_SW'
  boolean_T SPN2600_CHM_ProtocolVer_SW;
                            // Referenced by: '<S3>/SPN2600_CHM_ProtocolVer_SW'
  boolean_T SPN2824_CML_OutputVoltage_MAX_SW;
                      // Referenced by: '<S3>/SPN2824_CML_OutputVoltage_MAX_SW'
  boolean_T SPN2825_CML_OutputVoltage_MIN_SW;
                      // Referenced by: '<S3>/SPN2825_CML_OutputVoltage_MIN_SW'
  boolean_T SPN2826_CML_OutputCurrent_MAX_SW;
                      // Referenced by: '<S3>/SPN2826_CML_OutputCurrent_MAX_SW'
  boolean_T SPN2827_CML_OutputCurrent_MIN_SW;
                      // Referenced by: '<S3>/SPN2827_CML_OutputCurrent_MIN_SW'
  boolean_T SPN2830_CRO_ChargerReadyOrNot_SW;
                     // Referenced by: '<S3>/SPN2830_CRO_ChargerReadyOrNot_SW1'
  boolean_T SPN3081_CCS_VoltageOutputValue_SW;
                     // Referenced by: '<S3>/SPN3081_CCS_VoltageOutputValue_SW'
  boolean_T SPN3082_CCS_ChargingCurrentValue_SW;
                   // Referenced by: '<S3>/SPN3082_CCS_ChargingCurrentValue_SW'
  boolean_T SPN3083_CCS_ChargingAllow_SW;
                          // Referenced by: '<S3>/SPN3083_CCS_ChargingAllow_SW'
  boolean_T SPN3083_CCS_CumulativeChargeTime_SW;
                   // Referenced by: '<S3>/SPN3083_CCS_CumulativeChargeTime_SW'
  boolean_T SPN3521_CST_PauseChrgRes_Active_SW;
                    // Referenced by: '<S3>/SPN3521_CST_PauseChrgRes_Active_SW'
  boolean_T SPN3521_CST_PauseChrgRes_Cond_SW;
                      // Referenced by: '<S3>/SPN3521_CST_PauseChrgRes_Cond_SW'
  boolean_T SPN3521_CST_PauseChrgRes_Flt_SW;
                       // Referenced by: '<S3>/SPN3521_CST_PauseChrgRes_Flt_SW'
  boolean_T SPN3521_CST_PauseChrgRes_Man_SW;
                       // Referenced by: '<S3>/SPN3521_CST_PauseChrgRes_Man_SW'
  boolean_T SPN3522_CST_PauseChrgflt_Con_SW;
                       // Referenced by: '<S3>/SPN3522_CST_PauseChrgflt_Con_SW'
  boolean_T SPN3522_CST_PauseChrgflt_IntTem_SW;
                    // Referenced by: '<S3>/SPN3522_CST_PauseChrgflt_IntTem_SW'
  boolean_T SPN3522_CST_PauseChrgflt_Oth_SW;
                       // Referenced by: '<S3>/SPN3522_CST_PauseChrgflt_Oth_SW'
  boolean_T SPN3522_CST_PauseChrgflt_Qua_SW;
                       // Referenced by: '<S3>/SPN3522_CST_PauseChrgflt_Qua_SW'
  boolean_T SPN3522_CST_PauseChrgflt_Sud_SW;
                       // Referenced by: '<S3>/SPN3522_CST_PauseChrgflt_Sud_SW'
  boolean_T SPN3522_CST_PauseChrgflt_Tem_SW;
                       // Referenced by: '<S3>/SPN3522_CST_PauseChrgflt_Tem_SW'
  boolean_T SPN3523_CST_PauseChrgErr_Cur_SW;
                       // Referenced by: '<S3>/SPN3523_CST_PauseChrgErr_Cur_SW'
  boolean_T SPN3523_CST_PauseChrgErr_Vol_SW;
                       // Referenced by: '<S3>/SPN3523_CST_PauseChrgErr_Vol_SW'
  boolean_T SPN3611_CSD_ChrgTime_SW;
                               // Referenced by: '<S3>/SPN3611_CSD_ChrgTime_SW'
  boolean_T SPN3612_CSD_Energy_OutPower_SW;
                        // Referenced by: '<S3>/SPN3612_CSD_Energy_OutPower_SW'
  boolean_T SPN3613_CSD_ChrgNum_SW;
                                // Referenced by: '<S3>/SPN3613_CSD_ChrgNum_SW'
  boolean_T SPN3921_CEM_BRM_OverTim_SW;
                            // Referenced by: '<S3>/SPN3921_CEM_BRM_OverTim_SW'
  boolean_T SPN3922_CEM_BCP_OverTim_SW;
                            // Referenced by: '<S3>/SPN3922_CEM_BCP_OverTim_SW'
  boolean_T SPN3923_CEM_BRO_OverTim_SW;
                            // Referenced by: '<S3>/SPN3923_CEM_BRO_OverTim_SW'
  boolean_T SPN3924_CEM_BCS_OverTim_SW;
                            // Referenced by: '<S3>/SPN3924_CEM_BCS_OverTim_SW'
  boolean_T SPN3925_CEM_BCL_OverTim_SW;
                            // Referenced by: '<S3>/SPN3925_CEM_BCL_OverTim_SW'
  boolean_T SPN3926_CEM_BST_OverTim_SW;
                            // Referenced by: '<S3>/SPN3926_CEM_BST_OverTim_SW'
  boolean_T SPN3927_CEM_BSD_OverTim_SW;
                            // Referenced by: '<S3>/SPN3927_CEM_BSD_OverTim_SW'
  boolean_T TP_CTS_Data_SW;            // Referenced by: '<S5>/TP_CTS_Data_SW'
  boolean_T TP_CTS_Enable_SW;         // Referenced by: '<S5>/TP_CTS_Enable_SW'
  boolean_T TP_CTS_Enable_Va;         // Referenced by: '<S5>/TP_CTS_Enable_Va'
  boolean_T TP_CTS_SendOnce;           // Referenced by: '<S5>/TP_CTS_SendOnce'
  boolean_T VC_SECC_Data_SW;           // Referenced by: '<S6>/VC_SECC_Data_SW'
  boolean_T VC_SECC_Enable_SW;       // Referenced by: '<S6>/VC_SECC_Enable_SW'
  boolean_T VC_SECC_Enable_Va;       // Referenced by: '<S6>/VC_SECC_Enable_Va'
  boolean_T VC_SECC_SendOnce;         // Referenced by: '<S6>/VC_SECC_SendOnce'
  uint16_T PGI01_FCFDC_20;             // Referenced by: '<S4>/PGI01_FCFDC_20'
  uint16_T PGI01_FCFDC_30;             // Referenced by: '<S4>/PGI01_FCFDC_30'
  uint16_T PGI01_FCFDC_40;             // Referenced by: '<S4>/PGI01_FCFDC_40'
  uint16_T PGI01_FCFDC_50;             // Referenced by: '<S4>/PGI01_FCFDC_50'
  uint16_T PGI01_FCFDC_60;             // Referenced by: '<S4>/PGI01_FCFDC_60'
  uint16_T PGI01_FCFDC_70;             // Referenced by: '<S4>/PGI01_FCFDC_70'
  uint16_T PGI01_FCFDC_80;             // Referenced by: '<S4>/PGI01_FCFDC_80'
  uint32_T SECC_CVList[4];             // Referenced by: '<S4>/CvList'
  uint32_T SECC_DefineMsg_Cycle;  // Referenced by: '<S6>/SECC_DefineMsg_Cycle'
  uint32_T SECC_DefineMsg_ID;        // Referenced by: '<S6>/SECC_DefineMsg_ID'
  uint32_T SECC_ProtocolVersion_Va;
                               // Referenced by: '<S4>/SECC_ProtocolVersion_Va'
  uint8_T CCS_Data_Va[8];              // Referenced by: '<S5>/CCS_Data_Va'
  uint8_T CEM_Data_Va[8];              // Referenced by: '<S5>/CEM_Data_Va'
  uint8_T CHM_Data_Va[8];              // Referenced by: '<S5>/CHM_Data_Va'
  uint8_T CML_Data_Va[8];              // Referenced by: '<S5>/CML_Data_Va'
  uint8_T CONTROL_SECC_Data_Va[8];// Referenced by: '<S6>/CONTROL_SECC_Data_Va'
  uint8_T CRM_Data_Va[8];              // Referenced by: '<S5>/CRM_Data_Va'
  uint8_T CRO_Data_Va[8];              // Referenced by: '<S5>/CRO_Data_Va'
  uint8_T CSD_Data_Va[8];              // Referenced by: '<S5>/CSD_Data_Va'
  uint8_T CST_Data_Va[8];              // Referenced by: '<S5>/CST_Data_Va'
  uint8_T LM_SECC_Data_Va[8];          // Referenced by: '<S6>/LM_SECC_Data_Va'
  uint8_T PGI01;                       // Referenced by: '<S4>/PGI01'
  uint8_T PGI03_Data[8];               // Referenced by: '<S4>/PGI03_Data'
  uint8_T PGI05;                       // Referenced by: '<S4>/PGI05'
  uint8_T PGI05_K1_Va;                 // Referenced by: '<S4>/PGI05_K1_Va'
  uint8_T PGI05_K2_Va;                 // Referenced by: '<S4>/PGI05_K2_Va'
  uint8_T PGI07;                       // Referenced by: '<S4>/PGI07'
  uint8_T PGI07_ELock_Va;              // Referenced by: '<S4>/PGI07_ELock_Va'
  uint8_T PGI08;                       // Referenced by: '<S4>/PGI08'
  uint8_T PGI08_wakeup_Va;             // Referenced by: '<S4>/PGI08_wakeup_Va'
  uint8_T PGI11;                       // Referenced by: '<S4>/PGI11'
  uint8_T PGI11_Authentic[8];          // Referenced by: '<S4>/PGI11_Authentic'
  uint8_T PGI11_EndOfCharge[8];      // Referenced by: '<S4>/PGI11_EndOfCharge'
  uint8_T PGI11_OutLoopDete[8];      // Referenced by: '<S4>/PGI11_OutLoopDete'
  uint8_T PGI11_ParmCfg[8];            // Referenced by: '<S4>/PGI11_ParmCfg'
  uint8_T PGI11_PowerMode[8];          // Referenced by: '<S4>/PGI11_PowerMode'
  uint8_T PGI11_PreChgEnTrans[8];  // Referenced by: '<S4>/PGI11_PreChgEnTrans'
  uint8_T PGI11_Scheduled[8];          // Referenced by: '<S4>/PGI11_Scheduled'
  uint8_T PGI21;                       // Referenced by: '<S4>/PGI21'
  uint8_T PGI21_RebotTimes;           // Referenced by: '<S4>/PGI21_RebotTimes'
  uint8_T PGI31;                       // Referenced by: '<S4>/PGI31'
  uint8_T PGI31_CAuthenStatus_Va;
                                // Referenced by: '<S4>/PGI31_CAuthenStatus_Va'
  uint8_T PGI31_MTime2;                // Referenced by: '<S4>/PGI31_MTime2'
  uint8_T PGI33;                       // Referenced by: '<S4>/PGI33'
  uint8_T PGI33_AuthenResult_Va; // Referenced by: '<S4>/PGI33_AuthenResult_Va'
  uint8_T PGI33_SAuthenFDC_Va;     // Referenced by: '<S4>/PGI33_SAuthenFDC_Va'
  uint8_T PGI51;                       // Referenced by: '<S4>/PGI51'
  uint8_T PGI51_Data_Va[8];            // Referenced by: '<S4>/PGI51_Data_Va'
  uint8_T PGI71;                       // Referenced by: '<S4>/PGI71'
  uint8_T PGI71_ChargerReady_Va; // Referenced by: '<S4>/PGI71_ChargerReady_Va'
  uint8_T PGI75;                       // Referenced by: '<S4>/PGI75'
  uint8_T PGI75_OutputChangeReason_Va;
                           // Referenced by: '<S4>/PGI75_OutputChangeReason_Va'
  uint8_T PGI76;                       // Referenced by: '<S4>/PGI76'
  uint8_T PGI78;                       // Referenced by: '<S4>/PGI78'
  uint8_T PGI78_Pause_Va;              // Referenced by: '<S4>/PGI78_Pause_Va'
  uint8_T PGI92;                       // Referenced by: '<S4>/PGI922'
  uint8_T PGI92_AllowDetectCheck_Va;
                             // Referenced by: '<S4>/PGI92_AllowDetectCheck_Va'
  uint8_T PGI93;                       // Referenced by: '<S4>/PGI93'
  uint8_T RTS_Limit;                 // Referenced by: '<S3>/RTS_Limit_Setting'
  uint8_T SECC_CANType;                // Referenced by: '<S4>/SECC_CANType'
  uint8_T SECC_CPVersion;              // Referenced by: '<S4>/SECC_CPVersion'
  uint8_T SECC_DefineMsg_Data[8];  // Referenced by: '<S6>/SECC_DefineMsg_Data'
  uint8_T SECC_DefineMsg_Extended;
                               // Referenced by: '<S6>/SECC_DefineMsg_Extended'
  uint8_T SECC_DefineMsg_Length; // Referenced by: '<S6>/SECC_DefineMsg_Length'
  uint8_T SECC_K_Limit;                // Referenced by: '<S4>/SECC_K_Limit'
  uint8_T SECC_Reserved_VN;           // Referenced by: '<S4>/SECC_Reserved_VN'
  uint8_T SECC_TLVersion;              // Referenced by: '<S4>/SECC_TLVersion'
  uint8_T SECC_VersionResult_Va; // Referenced by: '<S4>/SECC_VersionResult_Va'
  uint8_T SM_RM_SECC_Data_Va[8];    // Referenced by: '<S6>/SM_RM_SECC_Data_Va'
  uint8_T SM_URM_SECC_Data_Va[8];  // Referenced by: '<S6>/SM_URM_SECC_Data_Va'
  uint8_T TP_CTS_Data_Va[8];           // Referenced by: '<S5>/TP_CTS_Data_Va'
  uint8_T VC_SECC_Data_Va[8];          // Referenced by: '<S6>/VC_SECC_Data_Va'
};

extern CAN_DATATYPE CAN_DATATYPE_GROUND;

// External data declarations for dependent source files
extern const CAN_MESSAGE_BUS QC2015P_SECC_rtZCAN_MESSAGE_BUS;// CAN_MESSAGE_BUS ground 

// Exported data declaration

// Declaration for custom storage class: Struct
extern rt_Simulink_Struct_type rt_Simulink_Struct;

// Class declaration for model QC2015P_SECC
class QC2015P_SECC final
{
  // public data and function members
 public:
  // Block states (default storage) for system '<S5>/sendCyclic'
  struct DW_sendCyclic_QC2015P_SECC_T {
    real_T cnt;                        // '<S5>/sendCyclic'
    uint8_T is_active_c33_QC2015P_SECC;// '<S5>/sendCyclic'
    uint8_T is_c33_QC2015P_SECC;       // '<S5>/sendCyclic'
  };

  // Block signals for system '<S3>/MAIN_CNT'
  struct B_MAIN_CNT_QC2015P_SECC_T {
    real_T m50_1;                      // '<S3>/MAIN_CNT'
    real_T m50_11;                     // '<S3>/MAIN_CNT'
    real_T m50_21;                     // '<S3>/MAIN_CNT'
    real_T m50_31;                     // '<S3>/MAIN_CNT'
    real_T m50_41;                     // '<S3>/MAIN_CNT'
    real_T m50_2;                      // '<S3>/MAIN_CNT'
    real_T m50_12;                     // '<S3>/MAIN_CNT'
    real_T m10_3;                      // '<S3>/MAIN_CNT'
    real_T m10_4;                      // '<S3>/MAIN_CNT'
    real_T m10_5;                      // '<S3>/MAIN_CNT'
    real_T m10_6;                      // '<S3>/MAIN_CNT'
  };

  // Block states (default storage) for system '<S3>/MAIN_CNT'
  struct DW_MAIN_CNT_QC2015P_SECC_T {
    real_T timer;                      // '<S3>/MAIN_CNT'
    uint8_T is_active_c32_QC2015P_SECC;// '<S3>/MAIN_CNT'
    uint8_T is_c32_QC2015P_SECC;       // '<S3>/MAIN_CNT'
  };

  // Block states (default storage) for system '<S3>/keep1_for10ms'
  struct DW_keep1_for10ms_QC2015P_SECC_T {
    uint8_T is_active_c42_QC2015P_SECC;// '<S3>/keep1_for10ms'
    uint8_T is_c42_QC2015P_SECC;       // '<S3>/keep1_for10ms'
    uint8_T temporalCounter_i1;        // '<S3>/keep1_for10ms'
  };

  // Block states (default storage) for system '<S3>/normal250'
  struct DW_normal250_QC2015P_SECC_T {
    real_T cnt;                        // '<S3>/normal250'
    uint8_T is_active_c44_QC2015P_SECC;// '<S3>/normal250'
    uint8_T is_c44_QC2015P_SECC;       // '<S3>/normal250'
  };

  // Block states (default storage) for system '<S4>/normal1000_50for3'
  struct DW_normal1000_50for3_QC2015P__T {
    real_T times;                      // '<S4>/normal1000_50for3'
    real_T cnt;                        // '<S4>/normal1000_50for3'
    uint8_T is_active_c1_QC2015P_SECC; // '<S4>/normal1000_50for3'
    uint8_T is_c1_QC2015P_SECC;        // '<S4>/normal1000_50for3'
  };

  // Block states (default storage) for system '<S4>/normal250_'
  struct DW_normal250__QC2015P_SECC_T {
    real_T cnt;                        // '<S4>/normal250_'
    uint8_T is_active_c2_QC2015P_SECC; // '<S4>/normal250_'
    uint8_T is_c2_QC2015P_SECC;        // '<S4>/normal250_'
  };

  // Block signals (default storage)
  struct B_QC2015P_SECC_T {
    CAN_FD_MESSAGE_BUS CANFDPack1;     // '<S4>/CAN FD Pack1'
    CAN_FD_MESSAGE_BUS CANFDPack;      // '<S4>/CAN FD Pack'
    CAN_MSG_BUS Switch4;               // '<S52>/Switch4'
    CAN_MSG_BUS Switch4_b;             // '<S59>/Switch4'
    CAN_MSG_BUS Switch4_n;             // '<S53>/Switch4'
    CAN_MSG_BUS Switch4_l;             // '<S60>/Switch4'
    CAN_MSG_BUS Switch4_nu;            // '<S58>/Switch4'
    CAN_MSG_BUS Switch4_a;             // '<S63>/Switch4'
    CAN_MSG_BUS Switch4_d;             // '<S54>/Switch4'
    CAN_MSG_BUS Switch4_c;             // '<S61>/Switch4'
    CAN_MSG_BUS Switch4_i;             // '<S55>/Switch4'
    CAN_MSG_BUS Switch4_p;             // '<S64>/Switch4'
    CAN_MSG_BUS Switch4_m;             // '<S62>/Switch4'
    CAN_MSG_BUS Switch4_h;             // '<S65>/Switch4'
    CAN_MSG_BUS Switch4_cs;            // '<S56>/Switch4'
    CAN_MSG_BUS Switch4_mu;            // '<S57>/Switch4'
    CAN_MESSAGE_BUS CANPack;           // '<S6>/CAN Pack'
    CAN_MESSAGE_BUS CANPack1;          // '<S6>/CAN Pack1'
    CAN_MESSAGE_BUS CANPack2;          // '<S6>/CAN Pack2'
    CAN_MESSAGE_BUS CANPack3;          // '<S6>/CAN Pack3'
    CAN_MESSAGE_BUS CANPack4;          // '<S6>/CAN Pack4'
    CAN_MESSAGE_BUS CANPack6;          // '<S6>/CAN Pack6'
    CAN_MESSAGE_BUS CANPack_c;         // '<S5>/CAN Pack'
    CAN_MESSAGE_BUS CANPack1_l;        // '<S5>/CAN Pack1'
    CAN_MESSAGE_BUS CANPack2_d;        // '<S5>/CAN Pack2'
    CAN_MESSAGE_BUS CANPack3_i;        // '<S5>/CAN Pack3'
    CAN_MESSAGE_BUS CANPack4_j;        // '<S5>/CAN Pack4'
    CAN_MESSAGE_BUS CANPack5;          // '<S5>/CAN Pack5'
    CAN_MESSAGE_BUS CANPack6_n;        // '<S5>/CAN Pack6'
    CAN_MESSAGE_BUS CANPack7;          // '<S5>/CAN Pack7'
    CAN_MESSAGE_BUS CANPack8;          // '<S5>/CAN Pack8'
    CAN_MESSAGE_BUS CANPack27;         // '<S3>/CAN Pack27'
    CAN_MESSAGE_BUS CANPack1_ld;       // '<S3>/CAN Pack1'
    CAN_MESSAGE_BUS CANPack26;         // '<S3>/CAN Pack26'
    CAN_MESSAGE_BUS CANPack22;         // '<S3>/CAN Pack22'
    CAN_MESSAGE_BUS CANPack23;         // '<S3>/CAN Pack23'
    CAN_MESSAGE_BUS CANPack32;         // '<S3>/CAN Pack32'
    CAN_MESSAGE_BUS CANPack19;         // '<S3>/CAN Pack19'
    CAN_MESSAGE_BUS CANPack29;         // '<S3>/CAN Pack29'
    real_T PGI02_check;                // '<S2>/CAN Unpack'
    real_T PGI04_STOP_reason0;         // '<S2>/CAN Unpack'
    real_T PGI04_STOP_reason1;         // '<S2>/CAN Unpack'
    real_T PGI04_STOP_type;            // '<S2>/CAN Unpack'
    real_T PGI04_reLink;               // '<S2>/CAN Unpack'
    real_T PGI09_wakeup;               // '<S2>/CAN Unpack'
    real_T PGI12_Authentic;            // '<S2>/CAN Unpack'
    real_T PGI12_EndOfCharge;          // '<S2>/CAN Unpack'
    real_T PGI12_OutLoopDete;          // '<S2>/CAN Unpack'
    real_T PGI12_ParmCfg;              // '<S2>/CAN Unpack'
    real_T PGI12_PowerMode;            // '<S2>/CAN Unpack'
    real_T PGI12_PreChgEnTrans;        // '<S2>/CAN Unpack'
    real_T PGI12_Scheduled;            // '<S2>/CAN Unpack'
    real_T PGI36_FDCType;              // '<S2>/CAN Unpack'
    real_T PGI3A_FDCType;              // '<S2>/CAN Unpack'
    real_T PGI52_CheckState;           // '<S2>/CAN Unpack'
    real_T PGI79_Pause;                // '<S2>/CAN Unpack'
    real_T PGI94_SOC;                  // '<S2>/CAN Unpack'
    real_T S_EVCC_PGI;                 // '<S2>/CAN Unpack'
    real_T EVCC_CANType;               // '<S2>/CAN Unpack7'
    real_T EVCC_CPVersoin;             // '<S2>/CAN Unpack7'
    real_T EVCC_ProtocolVersion0;      // '<S2>/CAN Unpack7'
    real_T EVCC_ProtocolVersion1;      // '<S2>/CAN Unpack7'
    real_T EVCC_ProtocolVersion2;      // '<S2>/CAN Unpack7'
    real_T EVCC_Reserved;              // '<S2>/CAN Unpack7'
    real_T EVCC_TLVersion;             // '<S2>/CAN Unpack7'
    real_T EVCC_VersionResult;         // '<S2>/CAN Unpack7'
    real_T PGI06_K5;                   // '<S2>/CAN Unpack1'
    real_T PGI06_K6;                   // '<S2>/CAN Unpack1'
    real_T PGI32_VAuthenStatus;        // '<S2>/CAN Unpack1'
    real_T PGI72_EVCCReady;            // '<S2>/CAN Unpack1'
    real_T PGI72_EVCC_V_Exe;           // '<S2>/CAN Unpack1'
    real_T PGI73_A;                    // '<S2>/CAN Unpack1'
    real_T PGI73_PowerMode;            // '<S2>/CAN Unpack1'
    real_T PGI73_V;                    // '<S2>/CAN Unpack1'
    real_T PGI74_SOC;                  // '<S2>/CAN Unpack1'
    real_T PGI74_TimeRemain;           // '<S2>/CAN Unpack1'
    real_T PGI77_SingleBattTemp_Max;   // '<S2>/CAN Unpack1'
    real_T PGI77_SingleBattTemp_Min;   // '<S2>/CAN Unpack1'
    real_T PGI77_SingleBattV_Max;      // '<S2>/CAN Unpack1'
    real_T PGI77_SingleBattV_Min;      // '<S2>/CAN Unpack1'
    real_T PGI91_EVCCDetectSta;        // '<S2>/CAN Unpack1'
    real_T SU_EVCC_PGI;                // '<S2>/CAN Unpack1'
    real_T Ctrl_EVCC_Byte0;            // '<S2>/CAN Unpack3'
    real_T confirmPGI;                 // '<S2>/CAN Unpack3'
    real_T recvedByteTotal;            // '<S2>/CAN Unpack3'
    real_T recvedNumTotal;             // '<S2>/CAN Unpack3'
    real_T waitRecvNumStart;           // '<S2>/CAN Unpack3'
    real_T waitRecvNumTotal;           // '<S2>/CAN Unpack3'
    real_T SPN3085_BSM_NumberHighestVB;// '<S2>/CAN Unpack9'
    real_T SPN3086_BSM_BatteryHighsestTemp;// '<S2>/CAN Unpack9'
    real_T SPN3087_BSM_NumHTemTestingPoint;// '<S2>/CAN Unpack9'
    real_T SPN3088_BSM_BatteryLowestTemp;// '<S2>/CAN Unpack9'
    real_T SPN3089_BSM_NumLTemTestingPoint;// '<S2>/CAN Unpack9'
    real_T SPN3090_BSM_CellVoltageState;// '<S2>/CAN Unpack9'
    real_T SPN3091_BSM_VehicleBatterySOC;// '<S2>/CAN Unpack9'
    real_T SPN3092_BSM_ChargingOverCurrent;// '<S2>/CAN Unpack9'
    real_T SPN3093_BSM_BatteryTemState;// '<S2>/CAN Unpack9'
    real_T SPN3094_BSM_BatInsulationState;// '<S2>/CAN Unpack9'
    real_T SPN3095_BSM_BatOutputConState;// '<S2>/CAN Unpack9'
    real_T SPN3096_BSM_ChargingPermit; // '<S2>/CAN Unpack9'
    real_T SPN2829_BRO_BMSReadyOrNot;  // '<S2>/CAN Unpack11'
    real_T SPN3072_BCL_VoltageRequirement;// '<S2>/CAN Unpack2'
    real_T SPN3073_BCL_CurrentRequirement;// '<S2>/CAN Unpack2'
    real_T SPN3074_BCL_ChargingModel;  // '<S2>/CAN Unpack2'
    real_T SPN3511_BST_PauseChrgRes_Active;// '<S2>/CAN Unpack14'
    real_T SPN3511_BST_PauseChrgRes_CeVol;// '<S2>/CAN Unpack14'
    real_T SPN3511_BST_PauseChrgRes_SOC;// '<S2>/CAN Unpack14'
    real_T SPN3511_BST_PauseChrgRes_ToVol;// '<S2>/CAN Unpack14'
    real_T SPN3512_BST_PauseChrgflt_BMS;// '<S2>/CAN Unpack14'
    real_T SPN3512_BST_PauseChrgflt_Con;// '<S2>/CAN Unpack14'
    real_T SPN3512_BST_PauseChrgflt_HVRela;// '<S2>/CAN Unpack14'
    real_T SPN3512_BST_PauseChrgflt_Ins;// '<S2>/CAN Unpack14'
    real_T SPN3512_BST_PauseChrgflt_Oth;// '<S2>/CAN Unpack14'
    real_T SPN3512_BST_PauseChrgflt_OutCon;// '<S2>/CAN Unpack14'
    real_T SPN3512_BST_PauseChrgflt_OverT;// '<S2>/CAN Unpack14'
    real_T SPN3512_BST_PauseChrgflt_TPoint;// '<S2>/CAN Unpack14'
    real_T SPN3513_BST_PauseChrgErr_Cur;// '<S2>/CAN Unpack14'
    real_T SPN3513_BST_PauseChrgErr_Vol;// '<S2>/CAN Unpack14'
    real_T RX_Status;                  // '<S2>/CAN Unpack14'
    real_T NOSPN_BEM_Other;            // '<S2>/CAN Unpack5'
    real_T SPN3901_BEM_RSPN256000_OverTim;// '<S2>/CAN Unpack5'
    real_T SPN3902_BEM_RSPN2560AA_OverTim;// '<S2>/CAN Unpack5'
    real_T SPN3903_BEM_CTSCML_OverTim; // '<S2>/CAN Unpack5'
    real_T SPN3904_BEM_CRO_OverTim;    // '<S2>/CAN Unpack5'
    real_T SPN3905_BEM_CCS_OverTim;    // '<S2>/CAN Unpack5'
    real_T SPN3906_BEM_CST_OverTim;    // '<S2>/CAN Unpack5'
    real_T SPN3907_BEM_CSD_OverTim;    // '<S2>/CAN Unpack5'
    real_T SPN2601_BHM_ChargeTotalVolt_MAX;// '<S2>/CAN Unpack6'
    real_T SPN3601_BSD_SOC_end;        // '<S2>/CAN Unpack8'
    real_T SPN3602_BSD_MinCellU;       // '<S2>/CAN Unpack8'
    real_T SPN3603_BSD_MaxCellU;       // '<S2>/CAN Unpack8'
    real_T SPN3604_BSD_MinBatT;        // '<S2>/CAN Unpack8'
    real_T SPN3605_BSD_MaxBatT;        // '<S2>/CAN Unpack8'
    real_T DTFIFELD1;                  // '<S2>/CAN Unpack12'
    real_T DTFIFELD2;                  // '<S2>/CAN Unpack12'
    real_T DTFIFELD3;                  // '<S2>/CAN Unpack12'
    real_T DTFIFELD4;                  // '<S2>/CAN Unpack12'
    real_T DTFIFELD5;                  // '<S2>/CAN Unpack12'
    real_T DTFIFELD6;                  // '<S2>/CAN Unpack12'
    real_T DTFIFELD7;                  // '<S2>/CAN Unpack12'
    real_T SEQNo;                      // '<S2>/CAN Unpack12'
    real_T Switch53;                   // '<S4>/Switch53'
    real_T CANFDUnpack_o1;             // '<S4>/CAN FD Unpack'
    real_T CANFDUnpack_o2;             // '<S4>/CAN FD Unpack'
    real_T CANFDUnpack_o3;             // '<S4>/CAN FD Unpack'
    real_T CANFDUnpack_o4;             // '<S4>/CAN FD Unpack'
    real_T CANFDUnpack_o5;             // '<S4>/CAN FD Unpack'
    real_T CANFDUnpack_o6;             // '<S4>/CAN FD Unpack'
    real_T CANFDUnpack_o7;             // '<S4>/CAN FD Unpack'
    real_T CANFDUnpack_o8;             // '<S4>/CAN FD Unpack'
    real_T CANFDUnpack_o9;             // '<S4>/CAN FD Unpack'
    real_T Switch6;                    // '<S4>/Switch6'
    real_T DataTypeConversion26;       // '<S4>/Data Type Conversion26'
    real_T RandomNumber;               // '<S4>/Random Number'
    real_T RandomNumber1;              // '<S4>/Random Number1'
    real_T DetectAllow;
    real_T RelinkAllow;
    real_T RebootAllow;
    real_T ChargeCapacity;
    real_T SEQ;
    real_T enable_m;                   // '<S4>/normal250_3'
    real_T enable_g;                   // '<S4>/normal250_2'
    real_T enable_i;                   // '<S4>/normal250_1'
    real_T enable_o;                   // '<S4>/normal250_'
    real_T enable_gd;                  // '<S4>/normal1000_50for3_1'
    real_T enable_c;                   // '<S4>/normal1000_50for3_'
    real_T enable_ol;                  // '<S4>/normal1000_50for3'
    real_T enable_mj;                  // '<S4>/normal1000'
    real_T outPGI;                     // '<S4>/keep1_for10ms'
    real_T outNextStep;                // '<S4>/VN'
    real_T VersionResult;              // '<S4>/VN'
    real_T VN_Enable;                  // '<S4>/VN'
    real_T DetectAllow_o;              // '<S4>/QC2015P_STOP'
    real_T RelinkAllow_h;              // '<S4>/QC2015P_STOP'
    real_T RebootAllow_a;              // '<S4>/QC2015P_STOP'
    real_T SEQ_e;                      // '<S4>/QC2015P_MAIN'
    real_T ReStart;                    // '<S4>/QC2015P_MAIN'
    real_T SEQ_a;                      // '<S4>/LM_Send'
    real_T LM_NACK;                    // '<S4>/LM_Send'
    real_T sendFlg;                    // '<S4>/LM_Send'
    real_T n_num;                      // '<S4>/LM_Send'
    real_T sendFlg_o;                  // '<S4>/LM_Recv'
    real_T n_num_k;                    // '<S4>/LM_Recv'
    real_T k_num;                      // '<S4>/LM_Recv'
    real_T recv_tfra;                  // '<S4>/LM_Recv'
    real_T totalBytes;                 // '<S4>/LM_Recv'
    real_T RandomNumber_i;             // '<S3>/Random Number'
    real_T Sw65;                       // '<S3>/Sw65'
    real_T RandomNumber1_l;            // '<S3>/Random Number1'
    real_T Sw66;                       // '<S3>/Sw66'
    real_T Sw67;                       // '<S3>/Sw67'
    real_T Sw8;                        // '<S3>/Sw8'
    real_T Sw1;                        // '<S3>/Sw1'
    real_T Sw113;                      // '<S3>/Sw113'
    real_T Sw111;                      // '<S3>/Sw111'
    real_T Sw112;                      // '<S3>/Sw112'
    real_T Sw85;                       // '<S3>/Sw85'
    real_T Sw88;                       // '<S3>/Sw88'
    real_T Sw87;                       // '<S3>/Sw87'
    real_T Sw86;                       // '<S3>/Sw86'
    real_T Sw84;                       // '<S3>/Sw84'
    real_T Sw83;                       // '<S3>/Sw83'
    real_T Sw82;                       // '<S3>/Sw82'
    real_T Sw81;                       // '<S3>/Sw81'
    real_T Sw80;                       // '<S3>/Sw80'
    real_T Sw79;                       // '<S3>/Sw79'
    real_T Sw78;                       // '<S3>/Sw78'
    real_T Sw77;                       // '<S3>/Sw77'
    real_T Sw103;                      // '<S3>/Sw103'
    real_T Sw107;                      // '<S3>/Sw107'
    real_T Sw109;                      // '<S3>/Sw109'
    real_T Sw106;                      // '<S3>/Sw106'
    real_T Sw108;                      // '<S3>/Sw108'
    real_T Sw110;                      // '<S3>/Sw110'
    real_T Sw104;                      // '<S3>/Sw104'
    real_T Sw105;                      // '<S3>/Sw105'
    real_T Sw9;                        // '<S3>/Sw9'
    real_T Sw7;                        // '<S3>/Sw7'
    real_T Sw6;                        // '<S3>/Sw6'
    real_T Sw5;                        // '<S3>/Sw5'
    real_T Sw4;                        // '<S3>/Sw4'
    real_T Sw50;                       // '<S3>/Sw50'
    real_T Sw49;                       // '<S3>/Sw49'
    real_T Sw48;                       // '<S3>/Sw48'
    real_T ChargeCapacity_d;           // '<S3>/Data Type Conversion12'
    real_T CRO_Enable;
    real_T CSD_Enable;
    real_T CEM_Enable;
    real_T CHM_Enable;
    real_T CML_Enable;
    real_T CRM_Enable;
    real_T SEQ_g;                      // '<S3>/Data Type Conversion11'
    real_T TPCM_SEQ;                   // '<S3>/Data Type Conversion14'
    real_T enable_p;                   // '<S3>/normal250_5'
    real_T enable_l;                   // '<S3>/normal250_4'
    real_T enable_n;                   // '<S3>/normal250_3'
    real_T enable_e;                   // '<S3>/normal250_2'
    real_T enable_ic;                  // '<S3>/normal250_1'
    real_T enable_a;                   // '<S3>/normal250'
    real_T SEQ_i;                      // '<S3>/J1939_TP.CM_Recv'
    real_T counter;                    // '<S3>/Chart'
    real_T enable_f;                   // '<S6>/sendCyclic5'
    real_T enable_j;                   // '<S6>/sendCyclic4'
    real_T enable_ph;                  // '<S6>/sendCyclic3'
    real_T enable_d;                   // '<S6>/sendCyclic2'
    real_T enable_k;                   // '<S6>/sendCyclic1'
    real_T enable_do;                  // '<S6>/sendCyclic'
    real_T enable_kt;                  // '<S5>/sendCyclic8'
    real_T enable_j1;                  // '<S5>/sendCyclic7'
    real_T enable_df;                  // '<S5>/sendCyclic6'
    real_T enable_ll;                  // '<S5>/sendCyclic5'
    real_T enable_ch;                  // '<S5>/sendCyclic4'
    real_T enable_eu;                  // '<S5>/sendCyclic3'
    real_T enable_ey;                  // '<S5>/sendCyclic2'
    real_T enable_b;                   // '<S5>/sendCyclic1'
    real_T enable_be;                  // '<S5>/sendCyclic'
    uint32_T LocalVersion;             // '<S4>/VN'
    uint16_T LM_SEQ;
    uint8_T RX_Status_d;               // '<S2>/CAN Unpack'
    uint8_T RX_Status_e;               // '<S2>/CAN Unpack7'
    uint8_T RX_Status_p;               // '<S2>/CAN Unpack1'
    uint8_T RX_Status_m;               // '<S2>/CAN Unpack3'
    uint8_T Data[8];                   // '<S2>/CAN Unpack4'
    uint8_T RX_Status_j;               // '<S2>/CAN Unpack4'
    uint8_T Switch5[8];                // '<S6>/Switch5'
    uint8_T Switch8[8];                // '<S6>/Switch8'
    uint8_T Switch10[8];               // '<S6>/Switch10'
    uint8_T Switch12[8];               // '<S6>/Switch12'
    uint8_T Switch14[8];               // '<S6>/Switch14'
    uint8_T RX_Status_c;               // '<S2>/CAN Unpack9'
    uint8_T RX_Status_a;               // '<S2>/CAN Unpack11'
    uint8_T RX_Status_n;               // '<S2>/CAN Unpack2'
    uint8_T RX_Status_cx;              // '<S2>/CAN Unpack14'
    uint8_T RX_Status_ao;              // '<S2>/CAN Unpack5'
    uint8_T RX_Status_f;               // '<S2>/CAN Unpack6'
    uint8_T RX_Status_jw;              // '<S2>/CAN Unpack8'
    uint8_T Data_o[8];                 // '<S2>/CAN Unpack10'
    uint8_T RX_Status_pc;              // '<S2>/CAN Unpack10'
    uint8_T RX_Status_i;               // '<S2>/CAN Unpack12'
    uint8_T Switch5_b[8];              // '<S5>/Switch5'
    uint8_T Switch2[8];                // '<S5>/Switch2'
    uint8_T Switch6_f[8];              // '<S5>/Switch6'
    uint8_T Switch10_h[8];             // '<S5>/Switch10'
    uint8_T Switch13[8];               // '<S5>/Switch13'
    uint8_T Switch16[8];               // '<S5>/Switch16'
    uint8_T Switch19[8];               // '<S5>/Switch19'
    uint8_T Switch22[8];               // '<S5>/Switch22'
    uint8_T Switch25[8];               // '<S5>/Switch25'
    uint8_T Switch45[16];              // '<S4>/Switch45'
    uint8_T Delay1;                    // '<S4>/Delay1'
    uint8_T Transpose[8];              // '<S4>/Transpose'
    uint8_T LM_Data[8];                // '<S4>/Data Type Conversion5'
    uint8_T Ctrl_Data[8];              // '<S4>/Switch26'
    uint8_T SMURM_Data[8];             // '<S4>/Switch20'
    uint8_T SMRM_Data[8];              // '<S4>/Switch30'
    uint8_T DataTypeConversion3;       // '<S4>/Data Type Conversion3'
    uint8_T DataTypeConversion2;       // '<S4>/Data Type Conversion2'
    uint8_T DataTypeConversion1;       // '<S4>/Data Type Conversion1'
    uint8_T Switch;                    // '<S4>/Switch'
    uint8_T TmpBufferAtSECC_CANTypeOutport1;// '<S4>/SECC_CANType'
    uint8_T TmpBufferAtSECC_CPVersionOutpor;// '<S4>/SECC_CPVersion'
    uint8_T TmpBufferAtSECC_Reserved_VNOutp;// '<S4>/SECC_Reserved_VN'
    uint8_T TmpBufferAtSECC_TLVersionOutpor;// '<S4>/SECC_TLVersion'
    uint8_T PGI_Enable[255];           // '<S4>/QC2015P_MAIN'
    uint8_T Data_PGI03[8];             // '<S4>/QC2015P_MAIN'
    uint8_T K1;                        // '<S4>/QC2015P_MAIN'
    uint8_T K2;                        // '<S4>/QC2015P_MAIN'
    uint8_T Elock;                     // '<S4>/QC2015P_MAIN'
    uint8_T PGI71_ChargerReady;        // '<S4>/QC2015P_MAIN'
    uint8_T PGI51_Data[8];             // '<S4>/QC2015P_MAIN'
    uint8_T PGI08_wakeup;              // '<S4>/QC2015P_MAIN'
    uint8_T CST_Data[8];
    uint8_T CSD_Data[8];
    uint8_T CRO_Data[8];
    uint8_T CCS_Data[8];
    uint8_T CEM_Data[8];
    uint8_T TP_CTS_Data[8];
    uint8_T CHM_Data[8];
    uint8_T CML_Data[8];
    uint8_T CRM_Data[8];
    uint8_T SEQ_ep;                    // '<S3>/MAIN'
    uint8_T PGN_Enable[255];           // '<S3>/MAIN'
    uint8_T Data_CEM[8];               // '<S3>/MAIN'
    uint8_T SPN2560;                   // '<S3>/MAIN'
    uint8_T SPN2830;                   // '<S3>/MAIN'
    uint8_T ERROR_Type;                // '<S3>/MAIN'
    uint8_T Data_CST[8];               // '<S3>/MAIN'
    uint8_T CTS_Data[8];               // '<S3>/J1939_TP.CM_Recv'
    uint8_T SPN;                       // '<S3>/J1939_TP.CM_Recv'
    boolean_T Compare;                 // '<S124>/Compare'
    boolean_T Delay;                   // '<S4>/Delay'
    boolean_T Delay2;                  // '<S4>/Delay2'
    boolean_T Compare_i;               // '<S117>/Compare'
    boolean_T SMRM_Enable;             // '<S4>/Logical Operator11'
    boolean_T SMURM_Enable;            // '<S4>/Logical Operator18'
    boolean_T Ctrl_Enable;             // '<S4>/Logical Operator23'
    boolean_T LM_Enable;               // '<S4>/Logical Operator3'
    boolean_T VN_Enable_f;             // '<S4>/Logical Operator'
    boolean_T CCS_Enable;
    boolean_T CST_Enable;
    boolean_T TP_CTS_Enable;
    B_MAIN_CNT_QC2015P_SECC_T sf_MAIN_CNT_e;// '<S4>/MAIN_CNT'
    B_MAIN_CNT_QC2015P_SECC_T sf_MAIN_CNT;// '<S3>/MAIN_CNT'
  };

  // Block states (default storage) for system '<Root>'
  struct DW_QC2015P_SECC_T {
    real_T Delay3_DSTATE[2];           // '<S4>/Delay3'
    real_T UnitDelay1_DSTATE;          // '<S4>/Unit Delay1'
    real_T UnitDelay16_DSTATE;         // '<S4>/Unit Delay16'
    real_T UnitDelay17_DSTATE;         // '<S4>/Unit Delay17'
    real_T UnitDelay12_DSTATE;         // '<S4>/Unit Delay12'
    real_T UnitDelay13_DSTATE;         // '<S4>/Unit Delay13'
    real_T UnitDelay5_DSTATE;          // '<S4>/Unit Delay5'
    real_T DiscreteTimeIntegrator_DSTATE;// '<S4>/Discrete-Time Integrator'
    real_T UnitDelay4_DSTATE;          // '<S4>/Unit Delay4'
    real_T UnitDelay9_DSTATE;          // '<S4>/Unit Delay9'
    real_T UnitDelay8_DSTATE;          // '<S4>/Unit Delay8'
    real_T UnitDelay10_DSTATE;         // '<S4>/Unit Delay10'
    real_T UnitDelay14_DSTATE;         // '<S4>/Unit Delay14'
    real_T UnitDelay15_DSTATE;         // '<S4>/Unit Delay15'
    real_T UnitDelay4_DSTATE_p;        // '<S3>/Unit Delay4'
    real_T DiscreteTimeIntegrator_DSTATE_i;// '<S3>/Discrete-Time Integrator'
    real_T NextOutput;                 // '<S4>/Random Number'
    real_T NextOutput_a;               // '<S4>/Random Number1'
    real_T cnt;                        // '<S4>/normal1000'
    real_T Ns;                         // '<S4>/VN'
    real_T Tout0;                      // '<S4>/VN'
    real_T NextStep;                   // '<S4>/VN'
    real_T timeOut;                    // '<S4>/QC2015P_MAIN'
    real_T timer;                      // '<S4>/QC2015P_MAIN'
    real_T PauseCNT;                   // '<S4>/QC2015P_MAIN'
    real_T T1;                         // '<S4>/QC2015P_MAIN'
    real_T T2;                         // '<S4>/QC2015P_MAIN'
    real_T STOP_reason;                // '<S4>/QC2015P_MAIN'
    real_T STOP_type;                  // '<S4>/QC2015P_MAIN'
    real_T Temp_PGI03_Enable;          // '<S4>/QC2015P_MAIN'
    real_T err_cnt;                    // '<S4>/LM_Send'
    real_T local_n;                    // '<S4>/LM_Send'
    real_T LMS_T3;                     // '<S4>/LM_Send'
    real_T LMS_T2;                     // '<S4>/LM_Send'
    real_T local_k;                    // '<S4>/LM_Send'
    real_T send_cnt;                   // '<S4>/LM_Send'
    real_T recv_no;                    // '<S4>/LM_Recv'
    real_T LMS_T2_a;                   // '<S4>/LM_Recv'
    real_T err_cnt_l;                  // '<S4>/LM_Recv'
    real_T LMS_T3_f;                   // '<S4>/LM_Recv'
    real_T lm_tfra;                    // '<S4>/LM_Recv'
    real_T recv_num;                   // '<S4>/LM_Recv'
    real_T totalBytes;                 // '<S4>/AnalysisLM'
    real_T lm_tfra_p;                  // '<S4>/AnalysisLM'
    real_T tmpLists[1785];             // '<S4>/AnalysisLM'
    real_T sliceFlag[255];             // '<S4>/AnalysisLM'
    real_T NextOutput_k;               // '<S3>/Random Number'
    real_T NextOutput_e;               // '<S3>/Random Number1'
    real_T RelinkTimes;                // '<S3>/MAIN'
    real_T BSM_Start;                  // '<S3>/MAIN'
    real_T BSM_timer;                  // '<S3>/MAIN'
    real_T BCL_timer;                  // '<S3>/MAIN'
    real_T BCS_timer;                  // '<S3>/MAIN'
    real_T BRO_OverTime;               // '<S3>/MAIN'
    real_T BSM_OverTime;               // '<S3>/MAIN'
    real_T BCP_OverTime;               // '<S3>/MAIN'
    real_T BSD_OverTime;               // '<S3>/MAIN'
    real_T BCS_OverTime;               // '<S3>/MAIN'
    real_T BCL_OverTime;               // '<S3>/MAIN'
    real_T BST_OverTime;               // '<S3>/MAIN'
    real_T BRM_OverTime;               // '<S3>/MAIN'
    real_T age;                        // '<S3>/J1939_TP.CM_Recv'
    real_T expected;                   // '<S3>/J1939_TP.CM_Recv'
    real_T credit;                     // '<S3>/J1939_TP.CM_Recv'
    real_T sizeB;                      // '<S3>/J1939_TP.CM_Recv'
    real_T packets;                    // '<S3>/J1939_TP.CM_Recv'
    real_T limit;                      // '<S3>/J1939_TP.CM_Recv'
    real_T newSize;                    // '<S3>/J1939_TP.CM_Recv'
    real_T advancePacket;              // '<S3>/J1939_TP.CM_Recv'
    real_T cnt_o;                      // '<S6>/sendCyclic5'
    uint32_T RandSeed;                 // '<S4>/Random Number'
    uint32_T RandSeed_p;               // '<S4>/Random Number1'
    uint32_T RandSeed_e;               // '<S3>/Random Number'
    uint32_T RandSeed_k;               // '<S3>/Random Number1'
    int_T CANUnpack_ModeSignalID;      // '<S2>/CAN Unpack'
    int_T CANUnpack_StatusPortID;      // '<S2>/CAN Unpack'
    int_T CANUnpack7_ModeSignalID;     // '<S2>/CAN Unpack7'
    int_T CANUnpack7_StatusPortID;     // '<S2>/CAN Unpack7'
    int_T CANUnpack1_ModeSignalID;     // '<S2>/CAN Unpack1'
    int_T CANUnpack1_StatusPortID;     // '<S2>/CAN Unpack1'
    int_T CANUnpack3_ModeSignalID;     // '<S2>/CAN Unpack3'
    int_T CANUnpack3_StatusPortID;     // '<S2>/CAN Unpack3'
    int_T CANUnpack4_ModeSignalID;     // '<S2>/CAN Unpack4'
    int_T CANUnpack4_StatusPortID;     // '<S2>/CAN Unpack4'
    int_T CANUnpack9_ModeSignalID;     // '<S2>/CAN Unpack9'
    int_T CANUnpack9_StatusPortID;     // '<S2>/CAN Unpack9'
    int_T CANUnpack11_ModeSignalID;    // '<S2>/CAN Unpack11'
    int_T CANUnpack11_StatusPortID;    // '<S2>/CAN Unpack11'
    int_T CANUnpack2_ModeSignalID;     // '<S2>/CAN Unpack2'
    int_T CANUnpack2_StatusPortID;     // '<S2>/CAN Unpack2'
    int_T CANUnpack14_ModeSignalID;    // '<S2>/CAN Unpack14'
    int_T CANUnpack14_StatusPortID;    // '<S2>/CAN Unpack14'
    int_T CANUnpack5_ModeSignalID;     // '<S2>/CAN Unpack5'
    int_T CANUnpack5_StatusPortID;     // '<S2>/CAN Unpack5'
    int_T CANUnpack6_ModeSignalID;     // '<S2>/CAN Unpack6'
    int_T CANUnpack6_StatusPortID;     // '<S2>/CAN Unpack6'
    int_T CANUnpack8_ModeSignalID;     // '<S2>/CAN Unpack8'
    int_T CANUnpack8_StatusPortID;     // '<S2>/CAN Unpack8'
    int_T CANUnpack10_ModeSignalID;    // '<S2>/CAN Unpack10'
    int_T CANUnpack10_StatusPortID;    // '<S2>/CAN Unpack10'
    int_T CANUnpack12_ModeSignalID;    // '<S2>/CAN Unpack12'
    int_T CANUnpack12_StatusPortID;    // '<S2>/CAN Unpack12'
    int_T CANFDUnpack_ModeSignalID;    // '<S4>/CAN FD Unpack'
    int_T CANFDUnpack_StatusPortID;    // '<S4>/CAN FD Unpack'
    int_T CANFDPack_ModeSignalID;      // '<S4>/CAN FD Pack'
    int_T CANPack27_ModeSignalID;      // '<S3>/CAN Pack27'
    int_T CANPack1_ModeSignalID;       // '<S3>/CAN Pack1'
    int_T CANPack26_ModeSignalID;      // '<S3>/CAN Pack26'
    int_T CANPack22_ModeSignalID;      // '<S3>/CAN Pack22'
    int_T CANPack23_ModeSignalID;      // '<S3>/CAN Pack23'
    int_T CANPack32_ModeSignalID;      // '<S3>/CAN Pack32'
    int_T CANPack19_ModeSignalID;      // '<S3>/CAN Pack19'
    int_T CANPack29_ModeSignalID;      // '<S3>/CAN Pack29'
    uint16_T temporalCounter_i1;       // '<S4>/keep1_for10000ms'
    uint16_T temporalCounter_i1_b;     // '<S4>/QC2015P_MAIN'
    uint16_T temporalCounter_i2;       // '<S4>/QC2015P_MAIN'
    uint16_T temporalCounter_i1_a;     // '<S3>/MAIN'
    uint16_T temporalCounter_i2_i;     // '<S3>/MAIN'
    uint16_T temporalCounter_i1_bu;    // '<S3>/Chart'
    uint8_T UnitDelay11_DSTATE[255];   // '<S4>/Unit Delay11'
    uint8_T Delay1_DSTATE[50];         // '<S4>/Delay1'
    uint8_T UnitDelay7_DSTATE;         // '<S4>/Unit Delay7'
    uint8_T UnitDelay3_DSTATE[8];      // '<S4>/Unit Delay3'
    uint8_T UnitDelay2_DSTATE[8];      // '<S4>/Unit Delay2'
    uint8_T UnitDelay_DSTATE[8];       // '<S4>/Unit Delay'
    uint8_T UnitDelay_DSTATE_l[255];   // '<S3>/Unit Delay'
    boolean_T DelayInput1_DSTATE;      // '<S34>/Delay Input1'
    boolean_T DelayInput1_DSTATE_m;    // '<S35>/Delay Input1'
    boolean_T DelayInput1_DSTATE_g;    // '<S36>/Delay Input1'
    boolean_T DelayInput1_DSTATE_h;    // '<S37>/Delay Input1'
    boolean_T DelayInput1_DSTATE_f;    // '<S38>/Delay Input1'
    boolean_T DelayInput1_DSTATE_i;    // '<S39>/Delay Input1'
    boolean_T DelayInput1_DSTATE_e;    // '<S10>/Delay Input1'
    boolean_T DelayInput1_DSTATE_p;    // '<S7>/Delay Input1'
    boolean_T DelayInput1_DSTATE_c;    // '<S8>/Delay Input1'
    boolean_T DelayInput1_DSTATE_m1;   // '<S9>/Delay Input1'
    boolean_T DelayInput1_DSTATE_j;    // '<S11>/Delay Input1'
    boolean_T DelayInput1_DSTATE_gu;   // '<S12>/Delay Input1'
    boolean_T DelayInput1_DSTATE_fa;   // '<S13>/Delay Input1'
    boolean_T DelayInput1_DSTATE_ji;   // '<S14>/Delay Input1'
    boolean_T DelayInput1_DSTATE_o;    // '<S15>/Delay Input1'
    boolean_T Delay_DSTATE[10];        // '<S4>/Delay'
    boolean_T Delay2_DSTATE[10];       // '<S4>/Delay2'
    boolean_T UnitDelay6_DSTATE;       // '<S4>/Unit Delay6'
    boolean_T UnitDelay19_DSTATE;      // '<S4>/Unit Delay19'
    int8_T DiscreteTimeIntegrator_PrevRese;// '<S4>/Discrete-Time Integrator'
    int8_T DiscreteTimeIntegrator_PrevRe_b;// '<S3>/Discrete-Time Integrator'
    uint8_T is_active_c18_QC2015P_SECC;// '<S4>/normal1000'
    uint8_T is_c18_QC2015P_SECC;       // '<S4>/normal1000'
    uint8_T is_active_c25_QC2015P_SECC;// '<S4>/keep1_for50ms'
    uint8_T is_c25_QC2015P_SECC;       // '<S4>/keep1_for50ms'
    uint8_T temporalCounter_i1_o;      // '<S4>/keep1_for50ms'
    uint8_T is_active_c19_QC2015P_SECC;// '<S4>/keep1_for10ms'
    uint8_T is_c19_QC2015P_SECC;       // '<S4>/keep1_for10ms'
    uint8_T temporalCounter_i1_l;      // '<S4>/keep1_for10ms'
    uint8_T is_active_c30_QC2015P_SECC;// '<S4>/keep1_for10000ms'
    uint8_T is_c30_QC2015P_SECC;       // '<S4>/keep1_for10000ms'
    uint8_T is_active_c9_QC2015P_SECC; // '<S4>/VN'
    uint8_T is_c9_QC2015P_SECC;        // '<S4>/VN'
    uint8_T temporalCounter_i1_ax;     // '<S4>/VN'
    uint8_T is_active_c26_QC2015P_SECC;// '<S4>/QC2015P_STOP'
    uint8_T is_c26_QC2015P_SECC;       // '<S4>/QC2015P_STOP'
    uint8_T is_active_c10_QC2015P_SECC;// '<S4>/QC2015P_MAIN'
    uint8_T is_c10_QC2015P_SECC;       // '<S4>/QC2015P_MAIN'
    uint8_T is_QC2015P;                // '<S4>/QC2015P_MAIN'
    uint8_T is_End;                    // '<S4>/QC2015P_MAIN'
    uint8_T is_FC_Start;               // '<S4>/QC2015P_MAIN'
    uint8_T is_QC2015P_BeforeEnd;      // '<S4>/QC2015P_MAIN'
    uint8_T is_Authentic;              // '<S4>/QC2015P_MAIN'
    uint8_T is_Authentic_Main;         // '<S4>/QC2015P_MAIN'
    uint8_T is_FC_Start_a;             // '<S4>/QC2015P_MAIN'
    uint8_T is_FN;                     // '<S4>/QC2015P_MAIN'
    uint8_T is_FC_Start_p;             // '<S4>/QC2015P_MAIN'
    uint8_T is_OutLoopDete;            // '<S4>/QC2015P_MAIN'
    uint8_T is_FC_Start_n;             // '<S4>/QC2015P_MAIN'
    uint8_T is_Send_PGI51;             // '<S4>/QC2015P_MAIN'
    uint8_T is_Detecting;              // '<S4>/QC2015P_MAIN'
    uint8_T is_ManualSet;              // '<S4>/QC2015P_MAIN'
    uint8_T is_ParmCfg;                // '<S4>/QC2015P_MAIN'
    uint8_T is_FC_Start_k;             // '<S4>/QC2015P_MAIN'
    uint8_T is_PreChgEnTrans;          // '<S4>/QC2015P_MAIN'
    uint8_T is_EnTrans;                // '<S4>/QC2015P_MAIN'
    uint8_T is_PreChg;                 // '<S4>/QC2015P_MAIN'
    uint8_T is_S2;                     // '<S4>/QC2015P_MAIN'
    uint8_T is_ReLink_Reboot;          // '<S4>/QC2015P_MAIN'
    uint8_T is_Rebooting;              // '<S4>/QC2015P_MAIN'
    uint8_T is_active_c15_QC2015P_SECC;// '<S4>/LM_Send'
    uint8_T is_c15_QC2015P_SECC;       // '<S4>/LM_Send'
    uint8_T is_S1_S4;                  // '<S4>/LM_Send'
    uint8_T temporalCounter_i1_j;      // '<S4>/LM_Send'
    uint8_T is_active_c11_QC2015P_SECC;// '<S4>/LM_Recv'
    uint8_T is_c11_QC2015P_SECC;       // '<S4>/LM_Recv'
    uint8_T is_S1;                     // '<S4>/LM_Recv'
    uint8_T temporalCounter_i1_g;      // '<S4>/LM_Recv'
    uint8_T is_active_c29_QC2015P_SECC;// '<S3>/MAIN'
    uint8_T is_c29_QC2015P_SECC;       // '<S3>/MAIN'
    uint8_T is_Chage_Step;             // '<S3>/MAIN'
    uint8_T is_Send_CCS;               // '<S3>/MAIN'
    uint8_T is_Send_CML;               // '<S3>/MAIN'
    uint8_T is_Send_CRM;               // '<S3>/MAIN'
    uint8_T is_Send_CRO;               // '<S3>/MAIN'
    uint8_T is_Send_CSD;               // '<S3>/MAIN'
    uint8_T is_Send_CST;               // '<S3>/MAIN'
    uint8_T pf;                        // '<S3>/J1939_TP.CM_Recv'
    uint8_T rejectLo;                  // '<S3>/J1939_TP.CM_Recv'
    uint8_T rejectPf;                  // '<S3>/J1939_TP.CM_Recv'
    uint8_T rejectHi;                  // '<S3>/J1939_TP.CM_Recv'
    uint8_T is_active_c31_QC2015P_SECC;// '<S3>/J1939_TP.CM_Recv'
    uint8_T is_TPCM_Recv;              // '<S3>/J1939_TP.CM_Recv'
    uint8_T is_active_c51_QC2015P_SECC;// '<S3>/Chart'
    uint8_T is_c51_QC2015P_SECC;       // '<S3>/Chart'
    uint8_T is_active_c56_QC2015P_SECC;// '<S6>/sendCyclic5'
    uint8_T is_c56_QC2015P_SECC;       // '<S6>/sendCyclic5'
    boolean_T reject;                  // '<S3>/J1939_TP.CM_Recv'
    DW_normal250__QC2015P_SECC_T sf_normal250_3_a;// '<S4>/normal250_3'
    DW_normal250__QC2015P_SECC_T sf_normal250_2_e;// '<S4>/normal250_2'
    DW_normal250__QC2015P_SECC_T sf_normal250_1_e;// '<S4>/normal250_1'
    DW_normal250__QC2015P_SECC_T sf_normal250_;// '<S4>/normal250_'
    DW_normal1000_50for3_QC2015P__T sf_normal1000_50for3_1;// '<S4>/normal1000_50for3_1' 
    DW_normal1000_50for3_QC2015P__T sf_normal1000_50for3_;// '<S4>/normal1000_50for3_' 
    DW_normal1000_50for3_QC2015P__T sf_normal1000_50for3;// '<S4>/normal1000_50for3' 
    DW_keep1_for10ms_QC2015P_SECC_T sf_keep1_for10ms1;// '<S4>/keep1_for10ms1'
    DW_MAIN_CNT_QC2015P_SECC_T sf_MAIN_CNT_e;// '<S4>/MAIN_CNT'
    DW_normal250_QC2015P_SECC_T sf_normal250_5;// '<S3>/normal250_5'
    DW_normal250_QC2015P_SECC_T sf_normal250_4;// '<S3>/normal250_4'
    DW_normal250_QC2015P_SECC_T sf_normal250_3;// '<S3>/normal250_3'
    DW_normal250_QC2015P_SECC_T sf_normal250_2;// '<S3>/normal250_2'
    DW_normal250_QC2015P_SECC_T sf_normal250_1;// '<S3>/normal250_1'
    DW_normal250_QC2015P_SECC_T sf_normal250;// '<S3>/normal250'
    DW_keep1_for10ms_QC2015P_SECC_T sf_keep1_for10ms;// '<S3>/keep1_for10ms'
    DW_MAIN_CNT_QC2015P_SECC_T sf_MAIN_CNT;// '<S3>/MAIN_CNT'
    DW_sendCyclic_QC2015P_SECC_T sf_sendCyclic4_k;// '<S6>/sendCyclic4'
    DW_sendCyclic_QC2015P_SECC_T sf_sendCyclic3_b;// '<S6>/sendCyclic3'
    DW_sendCyclic_QC2015P_SECC_T sf_sendCyclic2_d;// '<S6>/sendCyclic2'
    DW_sendCyclic_QC2015P_SECC_T sf_sendCyclic1_f;// '<S6>/sendCyclic1'
    DW_sendCyclic_QC2015P_SECC_T sf_sendCyclic_g;// '<S6>/sendCyclic'
    DW_sendCyclic_QC2015P_SECC_T sf_sendCyclic8;// '<S5>/sendCyclic8'
    DW_sendCyclic_QC2015P_SECC_T sf_sendCyclic7;// '<S5>/sendCyclic7'
    DW_sendCyclic_QC2015P_SECC_T sf_sendCyclic6;// '<S5>/sendCyclic6'
    DW_sendCyclic_QC2015P_SECC_T sf_sendCyclic5;// '<S5>/sendCyclic5'
    DW_sendCyclic_QC2015P_SECC_T sf_sendCyclic4;// '<S5>/sendCyclic4'
    DW_sendCyclic_QC2015P_SECC_T sf_sendCyclic3;// '<S5>/sendCyclic3'
    DW_sendCyclic_QC2015P_SECC_T sf_sendCyclic2;// '<S5>/sendCyclic2'
    DW_sendCyclic_QC2015P_SECC_T sf_sendCyclic1;// '<S5>/sendCyclic1'
    DW_sendCyclic_QC2015P_SECC_T sf_sendCyclic;// '<S5>/sendCyclic'
  };

  // Invariant block signals (default storage)
  struct ConstB_QC2015P_SECC_T {
    real_T DataTypeConversion;         // '<S3>/Data Type Conversion'
  };

  // Constant parameters (default storage)
  struct ConstP_QC2015P_SECC_T {
    // Expression: [2, 255, 255, 255, 255, 255, 255, 255]
    //  Referenced by: '<S4>/LM_NACK'

    real_T LM_NACK_Value[8];

    // Expression: [0,1,4,0xFF,0xFF,0xFF,0xFF,0xFF]
    //  Referenced by: '<S4>/Constant37'

    uint8_T Constant37_Value[8];

    // Expression: [3,1,3,2,0xFF,0xFF,0xFF,0xFF]
    //  Referenced by: '<S4>/Constant56'

    uint8_T Constant56_Value[8];
  };

  // External inputs (root inport signals with default storage)
  struct ExtU_QC2015P_SECC_T {
    CAN_MSG_Array MsgInput;            // '<Root>/MsgInput'
  };

  // External outputs (root outports fed by signals with default storage)
  struct ExtY_QC2015P_SECC_T {
    CAN_MESSAGE_BUS Msg_Send[15];      // '<Root>/Msg_Send'
    UserMonitor_SECC UserMonitor_SECC_n;// '<Root>/UserMonitor_SECC'
  };

  // Real-time Model Data Structure
  struct RT_MODEL_QC2015P_SECC_T {
    const char_T * volatile errorStatus;

    //
    //  Timing:
    //  The following substructure contains information regarding
    //  the timing information for the model.

    struct {
      struct {
        uint8_T TID[2];
      } TaskCounters;
    } Timing;
  };

  // Copy Constructor
  QC2015P_SECC(QC2015P_SECC const&) = delete;

  // Assignment Operator
  QC2015P_SECC& operator= (QC2015P_SECC const&) & = delete;

  // Move Constructor
  QC2015P_SECC(QC2015P_SECC &&) = delete;

  // Move Assignment Operator
  QC2015P_SECC& operator= (QC2015P_SECC &&) = delete;

  // Real-Time Model get method
  QC2015P_SECC::RT_MODEL_QC2015P_SECC_T * getRTM();

  // Root inports set method
  void setExternalInputs(const ExtU_QC2015P_SECC_T *pExtU_QC2015P_SECC_T)
  {
    QC2015P_SECC_U = *pExtU_QC2015P_SECC_T;
  }

  // Root outports get method
  const ExtY_QC2015P_SECC_T &getExternalOutputs() const
  {
    return QC2015P_SECC_Y;
  }

  // model initialize function
  void initialize();

  // model step function
  void step();

  // model terminate function
  static void terminate();

  // Constructor
  QC2015P_SECC();

  // Destructor
  ~QC2015P_SECC();

  // private data and function members
 private:
  // External inputs
  ExtU_QC2015P_SECC_T QC2015P_SECC_U;

  // External outputs
  ExtY_QC2015P_SECC_T QC2015P_SECC_Y;

  // Block signals
  B_QC2015P_SECC_T QC2015P_SECC_B;

  // Block states
  DW_QC2015P_SECC_T QC2015P_SECC_DW;

  // private member function(s) for subsystem '<S5>/sendCyclic'
  static void QC2015P_SECC_sendCyclic_Init(real_T *rty_enable);
  static void QC2015P_SECC_sendCyclic(boolean_T rtu_startFlg, real_T
    rtu_cycleTime, real_T *rty_enable, DW_sendCyclic_QC2015P_SECC_T *localDW);

  // private member function(s) for subsystem '<S3>/MAIN_CNT'
  void QC2015P_SECC_MAIN_CNT(boolean_T rtu_startFlg, B_MAIN_CNT_QC2015P_SECC_T
    *localB, DW_MAIN_CNT_QC2015P_SECC_T *localDW);
  void QC2015P_SECC_enter_atomic_init(B_MAIN_CNT_QC2015P_SECC_T *localB,
    DW_MAIN_CNT_QC2015P_SECC_T *localDW);
  real_T QC2015P_SECC_mod(real_T x);
  real_T QC2015P_SECC_mod_i(real_T x);

  // private member function(s) for subsystem '<S3>/keep1_for10ms'
  static void QC2015P_SECC_keep1_for10ms_Init(real_T *rty_out);
  static void QC2015P_SECC_keep1_for10ms(boolean_T rtu_startFlg, real_T *rty_out,
    DW_keep1_for10ms_QC2015P_SECC_T *localDW);

  // private member function(s) for subsystem '<S3>/normal250'
  static void QC2015P_SECC_normal250_Init(real_T *rty_enable);
  static void QC2015P_SECC_normal250(boolean_T rtu_rawCycle, real_T *rty_enable,
    DW_normal250_QC2015P_SECC_T *localDW);

  // private member function(s) for subsystem '<S4>/Bit Shift10'
  static void QC2015P_SECC_BitShift10(uint16_T rtu_u, uint16_T *rty_y);

  // private member function(s) for subsystem '<S4>/normal1000_50for3'
  static void QC2015P__normal1000_50for3_Init(real_T *rty_enable);
  static void QC2015P_SECC_normal1000_50for3(boolean_T rtu_rawCycle, boolean_T
    rtu_startFlg, real_T *rty_enable, DW_normal1000_50for3_QC2015P__T *localDW);

  // private member function(s) for subsystem '<S4>/normal250_'
  static void QC2015P_SECC_normal250__Init(real_T *rty_enable);
  static void QC2015P_SECC_normal250_(boolean_T rtu_rawCycle, real_T *rty_enable,
    DW_normal250__QC2015P_SECC_T *localDW);

  // private member function(s) for subsystem '<Root>'
  void QC2015P_SECC_exit_internal_End(void);
  void QC2015P_SECC_End(void);
  void QC2015P_SECC_Authentic(void);
  void QC2015P_SECC_FN(void);
  void QC2015P_SECC_Send_PGI51(void);
  void QC2015P_SECC_OutLoopDete(void);
  void QC2015P_SECC_ParmCfg(void);
  void QC2015P_SECC_EnTrans(void);
  void exit_internal_QC2015P_BeforeEnd(void);
  void QC2015P_SECC_QC2015P_BeforeEnd(const boolean_T *LogicalOperator38, const
    uint8_T Transpose1[8]);
  void QC2015P_S_exit_internal_QC2015P(void);
  void QC2015P_SE_enter_atomic_init_gp(void);
  void QC2015P_SECC_QC2015P(const boolean_T *LogicalOperator38, const real_T
    *out, const uint8_T Transpose1[8]);
  void QC2015P_SE_enter_atomic_init_S0(void);
  void enter_atomic_S0_init_or_S2_fini(void);
  void QC2015P_SECC_Puase(const real_T *DataTypeConversion40);
  void QC2015P_SECC_S1(const real_T DataTypeConversion6[8], const boolean_T
                       *LogicalOperator4, const real_T *DataTypeConversion40);
  void QC2015P_SECC_routeStep(boolean_T initialize_0, real_T *CTS_Enable, real_T
    *nextSEQ, real_T *sendStop, real_T *openSession, real_T *takePacket, const
    real_T *out_o);
  void QC2015P_SECC_updateRxData(const real_T *Saturation2, const real_T
    *openSession, const real_T *takePacket);
  void QC2015P_SECC_Send_CRO(void);
  void QC2015_exit_internal_Chage_Step(void);
  void QC2015P_S_enter_atomic_Send_CEM(void);
  void QC2015P_SECC_Chage_Step(const boolean_T *Compare_n, const boolean_T
    *Compare_h, const boolean_T *Compare_nt);
  void QC2015P_SECC_Send_CEM(void);
  void QC2015P_SEC_enter_atomic_init_g(void);

  // Real-Time Model
  RT_MODEL_QC2015P_SECC_T QC2015P_SECC_M;
};

extern const QC2015P_SECC::ConstB_QC2015P_SECC_T QC2015P_SECC_ConstB;// constant block i/o 

// Constant parameters (default storage)
extern const QC2015P_SECC::ConstP_QC2015P_SECC_T QC2015P_SECC_ConstP;

//-
//  These blocks were eliminated from the model due to optimizations:
//
//  Block '<S3>/CAN FD PacK1' : Unused code path elimination
//  Block '<S3>/CAN FD PacK2' : Unused code path elimination
//  Block '<S3>/CAN FD PacK5' : Unused code path elimination
//  Block '<S3>/CAN FD Unpack' : Unused code path elimination
//  Block '<S3>/CAN FD Unpack1' : Unused code path elimination
//  Block '<S3>/CAN FD Unpack2' : Unused code path elimination
//  Block '<S3>/CAN Pack30' : Unused code path elimination
//  Block '<S70>/Compare' : Unused code path elimination
//  Block '<S70>/Constant' : Unused code path elimination
//  Block '<S72>/Compare' : Unused code path elimination
//  Block '<S72>/Constant' : Unused code path elimination
//  Block '<S73>/Compare' : Unused code path elimination
//  Block '<S73>/Constant' : Unused code path elimination
//  Block '<S3>/Data Type Conversion13' : Unused code path elimination
//  Block '<S3>/Data Type Conversion4' : Unused code path elimination
//  Block '<S3>/Data Type Conversion5' : Unused code path elimination
//  Block '<S3>/Data Type Conversion6' : Unused code path elimination
//  Block '<S3>/Logical Operator10' : Unused code path elimination
//  Block '<S3>/Logical Operator11' : Unused code path elimination
//  Block '<S3>/Logical Operator12' : Unused code path elimination
//  Block '<S3>/SPN2830_CRO_ChargerReadyOrNot_SW' : Unused code path elimination
//  Block '<S3>/SPN2830_CRO_ChargerReadyOrNot_Va' : Unused code path elimination
//  Block '<S3>/Sw51' : Unused code path elimination
//  Block '<S3>/Switch1' : Unused code path elimination
//  Block '<S3>/Switch2' : Unused code path elimination
//  Block '<S3>/Switch44' : Unused code path elimination
//  Block '<Root>/Data Type Conversion' : Eliminate redundant data type conversion
//  Block '<Root>/Data Type Conversion1' : Eliminate redundant data type conversion
//  Block '<S3>/Data Type Conversion9' : Eliminate redundant data type conversion


//-
//  The generated code includes comments that allow you to trace directly
//  back to the appropriate location in the model.  The basic format
//  is <system>/block_name, where system is the system number (uniquely
//  assigned by Simulink) and block_name is the name of the block.
//
//  Use the MATLAB hilite_system command to trace the generated code back
//  to the model.  For example,
//
//  hilite_system('<S3>')    - opens system 3
//  hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
//
//  Here is the system hierarchy for this model
//
//  '<Root>' : 'QC2015P_SECC'
//  '<S1>'   : 'QC2015P_SECC/MsgSend'
//  '<S2>'   : 'QC2015P_SECC/Msg_Recv'
//  '<S3>'   : 'QC2015P_SECC/QC2015'
//  '<S4>'   : 'QC2015P_SECC/QC2015P'
//  '<S5>'   : 'QC2015P_SECC/MsgSend/MsgSend_2015'
//  '<S6>'   : 'QC2015P_SECC/MsgSend/MsgSend_2015P'
//  '<S7>'   : 'QC2015P_SECC/MsgSend/MsgSend_2015/Detect Rise Positive1'
//  '<S8>'   : 'QC2015P_SECC/MsgSend/MsgSend_2015/Detect Rise Positive2'
//  '<S9>'   : 'QC2015P_SECC/MsgSend/MsgSend_2015/Detect Rise Positive3'
//  '<S10>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/Detect Rise Positive4'
//  '<S11>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/Detect Rise Positive5'
//  '<S12>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/Detect Rise Positive6'
//  '<S13>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/Detect Rise Positive7'
//  '<S14>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/Detect Rise Positive8'
//  '<S15>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/Detect Rise Positive9'
//  '<S16>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/sendCyclic'
//  '<S17>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/sendCyclic1'
//  '<S18>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/sendCyclic2'
//  '<S19>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/sendCyclic3'
//  '<S20>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/sendCyclic4'
//  '<S21>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/sendCyclic5'
//  '<S22>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/sendCyclic6'
//  '<S23>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/sendCyclic7'
//  '<S24>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/sendCyclic8'
//  '<S25>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/Detect Rise Positive1/Positive'
//  '<S26>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/Detect Rise Positive2/Positive'
//  '<S27>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/Detect Rise Positive3/Positive'
//  '<S28>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/Detect Rise Positive4/Positive'
//  '<S29>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/Detect Rise Positive5/Positive'
//  '<S30>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/Detect Rise Positive6/Positive'
//  '<S31>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/Detect Rise Positive7/Positive'
//  '<S32>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/Detect Rise Positive8/Positive'
//  '<S33>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015/Detect Rise Positive9/Positive'
//  '<S34>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015P/Detect Rise Positive'
//  '<S35>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015P/Detect Rise Positive1'
//  '<S36>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015P/Detect Rise Positive2'
//  '<S37>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015P/Detect Rise Positive3'
//  '<S38>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015P/Detect Rise Positive4'
//  '<S39>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015P/Detect Rise Positive5'
//  '<S40>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015P/sendCyclic'
//  '<S41>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015P/sendCyclic1'
//  '<S42>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015P/sendCyclic2'
//  '<S43>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015P/sendCyclic3'
//  '<S44>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015P/sendCyclic4'
//  '<S45>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015P/sendCyclic5'
//  '<S46>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015P/Detect Rise Positive/Positive'
//  '<S47>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015P/Detect Rise Positive1/Positive'
//  '<S48>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015P/Detect Rise Positive2/Positive'
//  '<S49>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015P/Detect Rise Positive3/Positive'
//  '<S50>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015P/Detect Rise Positive4/Positive'
//  '<S51>'  : 'QC2015P_SECC/MsgSend/MsgSend_2015P/Detect Rise Positive5/Positive'
//  '<S52>'  : 'QC2015P_SECC/Msg_Recv/MsgSelect'
//  '<S53>'  : 'QC2015P_SECC/Msg_Recv/MsgSelect1'
//  '<S54>'  : 'QC2015P_SECC/Msg_Recv/MsgSelect10'
//  '<S55>'  : 'QC2015P_SECC/Msg_Recv/MsgSelect11'
//  '<S56>'  : 'QC2015P_SECC/Msg_Recv/MsgSelect12'
//  '<S57>'  : 'QC2015P_SECC/Msg_Recv/MsgSelect13'
//  '<S58>'  : 'QC2015P_SECC/Msg_Recv/MsgSelect2'
//  '<S59>'  : 'QC2015P_SECC/Msg_Recv/MsgSelect3'
//  '<S60>'  : 'QC2015P_SECC/Msg_Recv/MsgSelect4'
//  '<S61>'  : 'QC2015P_SECC/Msg_Recv/MsgSelect5'
//  '<S62>'  : 'QC2015P_SECC/Msg_Recv/MsgSelect6'
//  '<S63>'  : 'QC2015P_SECC/Msg_Recv/MsgSelect7'
//  '<S64>'  : 'QC2015P_SECC/Msg_Recv/MsgSelect8'
//  '<S65>'  : 'QC2015P_SECC/Msg_Recv/MsgSelect9'
//  '<S66>'  : 'QC2015P_SECC/QC2015/AnalysisLM'
//  '<S67>'  : 'QC2015P_SECC/QC2015/Chart'
//  '<S68>'  : 'QC2015P_SECC/QC2015/Compare To Constant'
//  '<S69>'  : 'QC2015P_SECC/QC2015/Compare To Constant1'
//  '<S70>'  : 'QC2015P_SECC/QC2015/Compare To Constant19'
//  '<S71>'  : 'QC2015P_SECC/QC2015/Compare To Constant2'
//  '<S72>'  : 'QC2015P_SECC/QC2015/Compare To Constant5'
//  '<S73>'  : 'QC2015P_SECC/QC2015/Compare To Constant6'
//  '<S74>'  : 'QC2015P_SECC/QC2015/Compare To Constant7'
//  '<S75>'  : 'QC2015P_SECC/QC2015/Compare To Constant8'
//  '<S76>'  : 'QC2015P_SECC/QC2015/Compare To Constant9'
//  '<S77>'  : 'QC2015P_SECC/QC2015/J1939_TP.CM_Recv'
//  '<S78>'  : 'QC2015P_SECC/QC2015/MAIN'
//  '<S79>'  : 'QC2015P_SECC/QC2015/MAIN_CNT'
//  '<S80>'  : 'QC2015P_SECC/QC2015/keep1_for10ms'
//  '<S81>'  : 'QC2015P_SECC/QC2015/normal250'
//  '<S82>'  : 'QC2015P_SECC/QC2015/normal250_1'
//  '<S83>'  : 'QC2015P_SECC/QC2015/normal250_2'
//  '<S84>'  : 'QC2015P_SECC/QC2015/normal250_3'
//  '<S85>'  : 'QC2015P_SECC/QC2015/normal250_4'
//  '<S86>'  : 'QC2015P_SECC/QC2015/normal250_5'
//  '<S87>'  : 'QC2015P_SECC/QC2015P/AnalysisLM'
//  '<S88>'  : 'QC2015P_SECC/QC2015P/Bit Shift'
//  '<S89>'  : 'QC2015P_SECC/QC2015P/Bit Shift1'
//  '<S90>'  : 'QC2015P_SECC/QC2015P/Bit Shift10'
//  '<S91>'  : 'QC2015P_SECC/QC2015P/Bit Shift2'
//  '<S92>'  : 'QC2015P_SECC/QC2015P/Bit Shift3'
//  '<S93>'  : 'QC2015P_SECC/QC2015P/Bit Shift4'
//  '<S94>'  : 'QC2015P_SECC/QC2015P/Bit Shift5'
//  '<S95>'  : 'QC2015P_SECC/QC2015P/Bit Shift6'
//  '<S96>'  : 'QC2015P_SECC/QC2015P/Bit Shift7'
//  '<S97>'  : 'QC2015P_SECC/QC2015P/Bit Shift8'
//  '<S98>'  : 'QC2015P_SECC/QC2015P/Compare To Constant'
//  '<S99>'  : 'QC2015P_SECC/QC2015P/Compare To Constant1'
//  '<S100>' : 'QC2015P_SECC/QC2015P/Compare To Constant10'
//  '<S101>' : 'QC2015P_SECC/QC2015P/Compare To Constant11'
//  '<S102>' : 'QC2015P_SECC/QC2015P/Compare To Constant12'
//  '<S103>' : 'QC2015P_SECC/QC2015P/Compare To Constant13'
//  '<S104>' : 'QC2015P_SECC/QC2015P/Compare To Constant14'
//  '<S105>' : 'QC2015P_SECC/QC2015P/Compare To Constant15'
//  '<S106>' : 'QC2015P_SECC/QC2015P/Compare To Constant16'
//  '<S107>' : 'QC2015P_SECC/QC2015P/Compare To Constant17'
//  '<S108>' : 'QC2015P_SECC/QC2015P/Compare To Constant18'
//  '<S109>' : 'QC2015P_SECC/QC2015P/Compare To Constant19'
//  '<S110>' : 'QC2015P_SECC/QC2015P/Compare To Constant2'
//  '<S111>' : 'QC2015P_SECC/QC2015P/Compare To Constant20'
//  '<S112>' : 'QC2015P_SECC/QC2015P/Compare To Constant21'
//  '<S113>' : 'QC2015P_SECC/QC2015P/Compare To Constant22'
//  '<S114>' : 'QC2015P_SECC/QC2015P/Compare To Constant23'
//  '<S115>' : 'QC2015P_SECC/QC2015P/Compare To Constant24'
//  '<S116>' : 'QC2015P_SECC/QC2015P/Compare To Constant25'
//  '<S117>' : 'QC2015P_SECC/QC2015P/Compare To Constant26'
//  '<S118>' : 'QC2015P_SECC/QC2015P/Compare To Constant27'
//  '<S119>' : 'QC2015P_SECC/QC2015P/Compare To Constant28'
//  '<S120>' : 'QC2015P_SECC/QC2015P/Compare To Constant29'
//  '<S121>' : 'QC2015P_SECC/QC2015P/Compare To Constant3'
//  '<S122>' : 'QC2015P_SECC/QC2015P/Compare To Constant30'
//  '<S123>' : 'QC2015P_SECC/QC2015P/Compare To Constant31'
//  '<S124>' : 'QC2015P_SECC/QC2015P/Compare To Constant32'
//  '<S125>' : 'QC2015P_SECC/QC2015P/Compare To Constant33'
//  '<S126>' : 'QC2015P_SECC/QC2015P/Compare To Constant36'
//  '<S127>' : 'QC2015P_SECC/QC2015P/Compare To Constant37'
//  '<S128>' : 'QC2015P_SECC/QC2015P/Compare To Constant4'
//  '<S129>' : 'QC2015P_SECC/QC2015P/Compare To Constant41'
//  '<S130>' : 'QC2015P_SECC/QC2015P/Compare To Constant5'
//  '<S131>' : 'QC2015P_SECC/QC2015P/Compare To Constant6'
//  '<S132>' : 'QC2015P_SECC/QC2015P/Compare To Constant7'
//  '<S133>' : 'QC2015P_SECC/QC2015P/Compare To Constant8'
//  '<S134>' : 'QC2015P_SECC/QC2015P/Compare To Constant9'
//  '<S135>' : 'QC2015P_SECC/QC2015P/LM_Recv'
//  '<S136>' : 'QC2015P_SECC/QC2015P/LM_Send'
//  '<S137>' : 'QC2015P_SECC/QC2015P/MAIN_CNT'
//  '<S138>' : 'QC2015P_SECC/QC2015P/MATLAB Function1'
//  '<S139>' : 'QC2015P_SECC/QC2015P/PACK_LM'
//  '<S140>' : 'QC2015P_SECC/QC2015P/Pack_LM_ACK'
//  '<S141>' : 'QC2015P_SECC/QC2015P/QC2015P_MAIN'
//  '<S142>' : 'QC2015P_SECC/QC2015P/QC2015P_STOP'
//  '<S143>' : 'QC2015P_SECC/QC2015P/VN'
//  '<S144>' : 'QC2015P_SECC/QC2015P/keep1_for10000ms'
//  '<S145>' : 'QC2015P_SECC/QC2015P/keep1_for10ms'
//  '<S146>' : 'QC2015P_SECC/QC2015P/keep1_for10ms1'
//  '<S147>' : 'QC2015P_SECC/QC2015P/keep1_for50ms'
//  '<S148>' : 'QC2015P_SECC/QC2015P/normal1000'
//  '<S149>' : 'QC2015P_SECC/QC2015P/normal1000_50for3'
//  '<S150>' : 'QC2015P_SECC/QC2015P/normal1000_50for3_'
//  '<S151>' : 'QC2015P_SECC/QC2015P/normal1000_50for3_1'
//  '<S152>' : 'QC2015P_SECC/QC2015P/normal250_'
//  '<S153>' : 'QC2015P_SECC/QC2015P/normal250_1'
//  '<S154>' : 'QC2015P_SECC/QC2015P/normal250_2'
//  '<S155>' : 'QC2015P_SECC/QC2015P/normal250_3'
//  '<S156>' : 'QC2015P_SECC/QC2015P/Bit Shift/bit_shift'
//  '<S157>' : 'QC2015P_SECC/QC2015P/Bit Shift1/bit_shift'
//  '<S158>' : 'QC2015P_SECC/QC2015P/Bit Shift10/bit_shift'
//  '<S159>' : 'QC2015P_SECC/QC2015P/Bit Shift2/bit_shift'
//  '<S160>' : 'QC2015P_SECC/QC2015P/Bit Shift3/bit_shift'
//  '<S161>' : 'QC2015P_SECC/QC2015P/Bit Shift4/bit_shift'
//  '<S162>' : 'QC2015P_SECC/QC2015P/Bit Shift5/bit_shift'
//  '<S163>' : 'QC2015P_SECC/QC2015P/Bit Shift6/bit_shift'
//  '<S164>' : 'QC2015P_SECC/QC2015P/Bit Shift7/bit_shift'
//  '<S165>' : 'QC2015P_SECC/QC2015P/Bit Shift8/bit_shift'

#endif                                 // RTW_HEADER_QC2015P_SECC_h_

//
// File trailer for generated code.
//
// [EOF]
//
