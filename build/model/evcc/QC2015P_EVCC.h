//
// File: QC2015P_EVCC.h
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
#ifndef RTW_HEADER_QC2015P_EVCC_h_
#define RTW_HEADER_QC2015P_EVCC_h_
#include <math.h>
#include "rtwtypes.h"
#include "can_fd_message.h"
#include "QC2015P_EVCC_types.h"

extern "C"
{

#include "rt_nonfinite.h"

}

#include <cstring>

extern "C"
{

#include "rtGetNaN.h"

}

extern "C"
{

#include "rtGetInf.h"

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
  real_T BCL_Cycle_Va;                 // Referenced by: '<S30>/BCL_Cycle_Va'
  real_T BEM_Cycle_Va;                 // Referenced by: '<S30>/BEM_Cycle_Va'
  real_T BHM_Cycle_Va;                 // Referenced by: '<S30>/BHM_Cycle_Va'
  real_T BMS_Vlotage;                  // Referenced by:
                                          //  '<S3>/BMS_Vlotage1'
                                          //  '<S4>/BMS_Vlotage'
                                          //  '<S4>/BMS_Vlotage1'

  real_T BRO_Cycle_Va;                 // Referenced by: '<S30>/BRO_Cycle_Va'
  real_T BSD_Cycle_Va;                 // Referenced by: '<S30>/BSD_Cycle_Va'
  real_T BSM_Cycle_Va;                 // Referenced by: '<S30>/BSM_Cycle_Va'
  real_T BST_Cycle_Va;                 // Referenced by: '<S30>/BST_Cycle_Va'
  real_T CONTROL_EVCC_Cycle_Va; // Referenced by: '<S31>/CONTROL_EVCC_Cycle_Va'
  real_T Charge_Current;               // Referenced by:
                                          //  '<S3>/Charge_Current'
                                          //  '<S4>/Charge_Current'

  real_T EVCC_PauseTime_Charger;// Referenced by: '<S4>/EVCC_PauseTime_Charger'
  real_T EVCC_PauseTime_Vehicle;// Referenced by: '<S4>/EVCC_PauseTime_Vehicle'
  real_T LM_EVCC_Cycle_Va;           // Referenced by: '<S31>/LM_EVCC_Cycle_Va'
  real_T NOSPN_BEM_Other_Va;        // Referenced by: '<S3>/NOSPN_BEM_Other_Va'
  real_T PGI22_Capacity;               // Referenced by: '<S4>/PGI22_Capacity'
  real_T PGI22_Current;                // Referenced by: '<S4>/PGI22_Current'
  real_T PGI22_SOC;                    // Referenced by: '<S4>/PGI22_SOC'
  real_T PGI22_Voltage;                // Referenced by: '<S4>/PGI22_Voltage'
  real_T PGI22_Voltage2;               // Referenced by: '<S4>/PGI22_Voltage2'
  real_T PGI72_EVCC_V_Exe_Va;      // Referenced by: '<S4>/PGI72_EVCC_V_Exe_Va'
  real_T PGI73_A_Va;                   // Referenced by: '<S4>/PGI73_A_Va'
  real_T PGI73_V_Va;                   // Referenced by: '<S4>/PGI73_V_Va'
  real_T PGI74_SOC_Va;                 // Referenced by: '<S4>/PGI74_SOC_Va'
  real_T PGI74_TimeRemain_Va;      // Referenced by: '<S4>/PGI74_TimeRemain_Va'
  real_T PGI77_SingleBattV_Max;  // Referenced by: '<S4>/PGI77_SingleBattV_Max'
  real_T PGI77_SingleBattV_Min;  // Referenced by: '<S4>/PGI77_SingleBattV_Min'
  real_T PGI94_SOC_Va;                 // Referenced by: '<S4>/PGI94_SOC_Va'
  real_T SM_RM_EVCC_Cycle_Va;     // Referenced by: '<S31>/SM_RM_EVCC_Cycle_Va'
  real_T SM_URM_EVCC_Cycle_Va;   // Referenced by: '<S31>/SM_URM_EVCC_Cycle_Va'
  real_T SOC_Set;                      // Referenced by:
                                          //  '<S3>/SOC_Set'
                                          //  '<S4>/SOC_Set'

  real_T SPN2565_BRM_ProtocolVer_Va;
                            // Referenced by: '<S3>/SPN2565_BRM_ProtocolVer_Va'
  real_T SPN2566_BRM_BatteryType_Va;
                            // Referenced by: '<S3>/SPN2566_BRM_BatteryType_Va'
  real_T SPN2567_BRM_BatteryCapacity_Va;
                        // Referenced by: '<S3>/SPN2567_BRM_BatteryCapacity_Va'
  real_T SPN2568_BRM_BatteryVoltage_Va;
                         // Referenced by: '<S3>/SPN2568_BRM_BatteryVoltage_Va'
  real_T SPN2569_BRM_BatteryProducer_Va;
                        // Referenced by: '<S3>/SPN2569_BRM_BatteryProducer_Va'
  real_T SPN2570_BRM_BatterySN_Va;
                              // Referenced by: '<S3>/SPN2570_BRM_BatterySN_Va'
  real_T SPN2571_BRM_ManufactureDate_Va;
                        // Referenced by: '<S3>/SPN2571_BRM_ManufactureDate_Va'
  real_T SPN2571_BRM_ManufactureMonth_Va;
                       // Referenced by: '<S3>/SPN2571_BRM_ManufactureMonth_Va'
  real_T SPN2571_BRM_ManufactureYear_Va;
                        // Referenced by: '<S3>/SPN2571_BRM_ManufactureYear_Va'
  real_T SPN2572_BRM_BatteryChargedTimes_Va;
                    // Referenced by: '<S3>/SPN2572_BRM_BatteryChargedTimes_Va'
  real_T SPN2573_BRM_Ownership_Va;
                              // Referenced by: '<S3>/SPN2573_BRM_Ownership_Va'
  real_T SPN2574_BRM_BRMReserved_Va;
                            // Referenced by: '<S3>/SPN2574_BRM_BRMReserved_Va'
  real_T SPN2575_BRM_VINPart1_Va;
                               // Referenced by: '<S3>/SPN2575_BRM_VINPart1_Va'
  real_T SPN2575_BRM_VINPart2_Va;
                               // Referenced by: '<S3>/SPN2575_BRM_VINPart2_Va'
  real_T SPN2575_BRM_VINPart3_Va;
                               // Referenced by: '<S3>/SPN2575_BRM_VINPart3_Va'
  real_T SPN2575_BRM_VINPart4_Va;
                              // Referenced by: '<S3>/SPN2575_BRM_VINPart2_Va1'
  real_T SPN2575_BRM_VINPart5_Va;
                              // Referenced by: '<S3>/SPN2575_BRM_VINPart3_Va1'
  real_T SPN2576_BRM_BMSSoftVer_Reserved_Va;
                    // Referenced by: '<S3>/SPN2576_BRM_BMSSoftVer_Reserved_Va'
  real_T SPN2576_BRM_BMSSoftwareVer_Date_Va;
                    // Referenced by: '<S3>/SPN2576_BRM_BMSSoftwareVer_Date_Va'
  real_T SPN2576_BRM_BMSSoftwareVer_Num_Va;
                     // Referenced by: '<S3>/SPN2576_BRM_BMSSoftwareVer_Num_Va'
  real_T SPN2601_BHM_ChargeTotalVolt_MAX_Va;
                    // Referenced by: '<S3>/SPN2601_BHM_ChargeTotalVolt_MAX_Va'
  real_T SPN2816_BCP_CellChargeVolt_MAX_Va;
                     // Referenced by: '<S3>/SPN2816_BCP_CellChargeVolt_MAX_Va'
  real_T SPN2817_BCP_ChargeCurrent_MAX_Va;
                      // Referenced by: '<S3>/SPN2817_BCP_ChargeCurrent_MAX_Va'
  real_T SPN2818_BCP_NominalCapacity_Va;
                        // Referenced by: '<S3>/SPN2818_BCP_NominalCapacity_Va'
  real_T SPN2819_BCP_ChargeTotalVolt_MAX_Va;
                    // Referenced by: '<S3>/SPN2819_BCP_ChargeTotalVolt_MAX_Va'
  real_T SPN2820_BCP_Temperature_MAX_Va;
                        // Referenced by: '<S3>/SPN2820_BCP_Temperature_MAX_Va'
  real_T SPN2821_BCP_SOC_Va;        // Referenced by: '<S3>/SPN2821_BCP_SOC_Va'
  real_T SPN2822_BCP_BatteryTotalVoltage_Va;
                    // Referenced by: '<S3>/SPN2822_BCP_BatteryTotalVoltage_Va'
  real_T SPN2829_BRO_BMSReadyOrNot_Va;
                          // Referenced by: '<S3>/SPN2829_BRO_BMSReadyOrNot_Va'
  real_T SPN3072_BCL_VoltageRequirement_Va;
                     // Referenced by: '<S3>/SPN3072_BCL_VoltageRequirement_Va'
  real_T SPN3073_BCL_CurrentRequirement_Va;
                     // Referenced by: '<S3>/SPN3073_BCL_CurrentRequirement_Va'
  real_T SPN3074_BCL_ChargingModel_Va;
                          // Referenced by: '<S3>/SPN3074_BCL_ChargingModel_Va'
  real_T SPN3075_BCS_ChargEVoltMeasure_Va;
                      // Referenced by: '<S3>/SPN3075_BCS_ChargEVoltMeasure_Va'
  real_T SPN3076_BCS_ChargeCurrentMeasure_Va;
                   // Referenced by: '<S3>/SPN3076_BCS_ChargeCurrentMeasure_Va'
  real_T SPN3077_BCS_Max_CellVoltage_Num_Va;
                    // Referenced by: '<S3>/SPN3077_BCS_Max_CellVoltage_Num_Va'
  real_T SPN3077_BCS_Max_CellVoltage_Va;
                        // Referenced by: '<S3>/SPN3077_BCS_Max_CellVoltage_Va'
  real_T SPN3078_BCS_SOC_Va;        // Referenced by: '<S3>/SPN3078_BCS_SOC_Va'
  real_T SPN3079_BCS_ChargeTimeRest_Va;
                         // Referenced by: '<S3>/SPN3079_BCS_ChargeTimeRest_Va'
  real_T SPN3085_BSM_NumberHighestVB_Va;
                        // Referenced by: '<S3>/SPN3085_BSM_NumberHighestVB_Va'
  real_T SPN3086_BSM_BatteryHighsestTemp_Va;
                    // Referenced by: '<S3>/SPN3086_BSM_BatteryHighsestTemp_Va'
  real_T SPN3087_BSM_NumHTemTestingPoint_Va;
                    // Referenced by: '<S3>/SPN3087_BSM_NumHTemTestingPoint_Va'
  real_T SPN3088_BSM_BatteryLowestTemp_Va;
                      // Referenced by: '<S3>/SPN3088_BSM_BatteryLowestTemp_Va'
  real_T SPN3089_BSM_NumLTemTestingPoint_Va;
                    // Referenced by: '<S3>/SPN3089_BSM_NumLTemTestingPoint_Va'
  real_T SPN3090_BSM_CellVoltageState_Va;
                       // Referenced by: '<S3>/SPN3090_BSM_CellVoltageState_Va'
  real_T SPN3091_BSM_VehicleBatterySOC_Va;
                      // Referenced by: '<S3>/SPN3091_BSM_VehicleBatterySOC_Va'
  real_T SPN3092_BSM_ChargingOverCurrent_Va;
                    // Referenced by: '<S3>/SPN3092_BSM_ChargingOverCurrent_Va'
  real_T SPN3093_BSM_BatteryTemState_Va;
                        // Referenced by: '<S3>/SPN3093_BSM_BatteryTemState_Va'
  real_T SPN3094_BSM_BatInsulationState_Va;
                     // Referenced by: '<S3>/SPN3094_BSM_BatInsulationState_Va'
  real_T SPN3095_BSM_BatOutputConState_Va;
                      // Referenced by: '<S3>/SPN3095_BSM_BatOutputConState_Va'
  real_T SPN3096_BSM_ChargingPermit_Va;
                         // Referenced by: '<S3>/SPN3096_BSM_ChargingPermit_Va'
  real_T SPN3511_BST_PauseChrgRes_Active_Va;
                    // Referenced by: '<S3>/SPN3511_BST_PauseChrgRes_Active_Va'
  real_T SPN3511_BST_PauseChrgRes_CeVol_Va;
                     // Referenced by: '<S3>/SPN3511_BST_PauseChrgRes_CeVol_Va'
  real_T SPN3511_BST_PauseChrgRes_SOC_Va;
                       // Referenced by: '<S3>/SPN3511_BST_PauseChrgRes_SOC_Va'
  real_T SPN3511_BST_PauseChrgRes_ToVol_Va;
                     // Referenced by: '<S3>/SPN3511_BST_PauseChrgRes_ToVol_Va'
  real_T SPN3512_BST_PauseChrgflt_BMS_Va;
                       // Referenced by: '<S3>/SPN3512_BST_PauseChrgflt_BMS_Va'
  real_T SPN3512_BST_PauseChrgflt_Con_Va;
                       // Referenced by: '<S3>/SPN3512_BST_PauseChrgflt_Con_Va'
  real_T SPN3512_BST_PauseChrgflt_HVRelay_Va;
                   // Referenced by: '<S3>/SPN3512_BST_PauseChrgflt_HVRelay_Va'
  real_T SPN3512_BST_PauseChrgflt_Ins_Va;
                       // Referenced by: '<S3>/SPN3512_BST_PauseChrgflt_Ins_Va'
  real_T SPN3512_BST_PauseChrgflt_Oth_Va;
                       // Referenced by: '<S3>/SPN3512_BST_PauseChrgflt_Oth_Va'
  real_T SPN3512_BST_PauseChrgflt_OutCon_Va;
                    // Referenced by: '<S3>/SPN3512_BST_PauseChrgflt_OutCon_Va'
  real_T SPN3512_BST_PauseChrgflt_OverT_Va;
                     // Referenced by: '<S3>/SPN3512_BST_PauseChrgflt_OverT_Va'
  real_T SPN3512_BST_PauseChrgflt_TPoint2_Va;
                   // Referenced by: '<S3>/SPN3512_BST_PauseChrgflt_TPoint2_Va'
  real_T SPN3513_BST_PauseChrgErr_Cur_Va;
                       // Referenced by: '<S3>/SPN3513_BST_PauseChrgErr_Cur_Va'
  real_T SPN3513_BST_PauseChrgErr_Vol_Va;
                       // Referenced by: '<S3>/SPN3513_BST_PauseChrgErr_Vol_Va'
  real_T SPN3601_BSD_SOC_end_Va;// Referenced by: '<S3>/SPN3601_BSD_SOC_end_Va'
  real_T SPN3602_BSD_MinCellU_Va;
                               // Referenced by: '<S3>/SPN3602_BSD_MinCellU_Va'
  real_T SPN3603_BSD_MaxCellU_Va;
                               // Referenced by: '<S3>/SPN3603_BSD_MaxCellU_Va'
  real_T SPN3604_BSD_MinBatT_Va;// Referenced by: '<S3>/SPN3604_BSD_MinBatT_Va'
  real_T SPN3605_BSD_MaxBatT_Va;// Referenced by: '<S3>/SPN3605_BSD_MaxBatT_Va'
  real_T SPN3901_BEM_RSPN256000_OverTim_Va;
                     // Referenced by: '<S3>/SPN3901_BEM_RSPN256000_OverTim_Va'
  real_T SPN3902_BEM_RSPN2560AA_OverTim_Va;
                     // Referenced by: '<S3>/SPN3902_BEM_RSPN2560AA_OverTim_Va'
  real_T SPN3903_BEM_CTSCML_OverTim_Va;
                         // Referenced by: '<S3>/SPN3903_BEM_CTSCML_OverTim_Va'
  real_T SPN3904_BEM_CRO_OverTim_Va;
                            // Referenced by: '<S3>/SPN3904_BEM_CRO_OverTim_Va'
  real_T SPN3905_BEM_CCS_OverTim_Va;
                            // Referenced by: '<S3>/SPN3905_BEM_CCS_OverTim_Va'
  real_T SPN3906_BEM_CST_OverTim_Va;
                            // Referenced by: '<S3>/SPN3906_BEM_CST_OverTim_Va'
  real_T SPN3907_BEM_CSD_OverTim_Va;
                            // Referenced by: '<S3>/SPN3907_BEM_CSD_OverTim_Va'
  real_T TP_DT_Cycle_Va;               // Referenced by: '<S30>/TP_DT_Cycle_Va'
  real_T TP_RTS_Cycle_Va;             // Referenced by: '<S30>/TP_RTS_Cycle_Va'
  real_T VC_EVCC_Cycle_Va;           // Referenced by: '<S31>/VC_EVCC_Cycle_Va'
  boolean_T BCL_Data_SW;               // Referenced by: '<S30>/BCL_Data_SW'
  boolean_T BCL_Enable_SW;             // Referenced by: '<S30>/BCL_Enable_SW'
  boolean_T BCL_Enable_Va;             // Referenced by: '<S30>/BCL_Enable_Va'
  boolean_T BCL_SendOnce;              // Referenced by: '<S30>/BCL_SendOnce'
  boolean_T BCP_Enable;                // Referenced by: '<S3>/BCP_Enable'
  boolean_T BCS_Enable;                // Referenced by: '<S3>/BCS_Enable'
  boolean_T BEM_Data_SW;               // Referenced by: '<S30>/BEM_Data_SW'
  boolean_T BEM_Enable_SW;             // Referenced by: '<S30>/BEM_Enable_SW'
  boolean_T BEM_Enable_Va;             // Referenced by: '<S30>/BEM_Enable_Va'
  boolean_T BEM_SendOnce;              // Referenced by: '<S30>/BEM_SendOnce'
  boolean_T BHM_Data_SW;               // Referenced by: '<S30>/BHM_Data_SW'
  boolean_T BHM_Enable_SW;             // Referenced by: '<S30>/BHM_Enable_SW'
  boolean_T BHM_Enable_Va;             // Referenced by: '<S30>/BHM_Enable_Va'
  boolean_T BHM_SendOnce;              // Referenced by: '<S30>/BHM_SendOnce'
  boolean_T BRM_Enable;                // Referenced by: '<S3>/BRM_Enable'
  boolean_T BRO_Data_SW;               // Referenced by: '<S30>/BRO_Data_SW'
  boolean_T BRO_Enable_SW;             // Referenced by: '<S30>/BRO_Enable_SW'
  boolean_T BRO_Enable_Va;             // Referenced by: '<S30>/BRO_Enable_Va'
  boolean_T BRO_SendOnce;              // Referenced by: '<S30>/BRO_SendOnce'
  boolean_T BSD_Data_SW;               // Referenced by: '<S30>/BSD_Data_SW'
  boolean_T BSD_Enable_SW;             // Referenced by: '<S30>/BSD_Enable_SW'
  boolean_T BSD_Enable_Va;             // Referenced by: '<S30>/BSD_Enable_Va'
  boolean_T BSD_SendOnce;              // Referenced by: '<S30>/BSD_SendOnce'
  boolean_T BSM_Data_SW;               // Referenced by: '<S30>/BSM_Data_SW'
  boolean_T BSM_Enable_SW;             // Referenced by: '<S30>/BSM_Enable_SW'
  boolean_T BSM_Enable_Va;             // Referenced by: '<S30>/BSM_Enable_Va'
  boolean_T BSM_SendOnce;              // Referenced by: '<S30>/BSM_SendOnce'
  boolean_T BST_Data_SW;               // Referenced by: '<S30>/BST_Data_SW'
  boolean_T BST_Enable_SW;             // Referenced by: '<S30>/BST_Enable_SW'
  boolean_T BST_Enable_Va;             // Referenced by: '<S30>/BST_Enable_Va'
  boolean_T BST_SendOnce;              // Referenced by: '<S30>/BST_SendOnce'
  boolean_T CONTROL_EVCC_Data_SW;// Referenced by: '<S31>/CONTROL_EVCC_Data_SW'
  boolean_T CONTROL_EVCC_Enable_SW;
                               // Referenced by: '<S31>/CONTROL_EVCC_Enable_SW'
  boolean_T CONTROL_EVCC_Enable_Va;
                               // Referenced by: '<S31>/CONTROL_EVCC_Enable_Va'
  boolean_T CONTROL_EVCC_SendOnce;
                                // Referenced by: '<S31>/CONTROL_EVCC_SendOnce'
  boolean_T EVCC_2015P_Enable;     // Referenced by: '<Root>/EVCC_2015P_Enable'
  boolean_T EVCC_ChargeSta;           // Referenced by: '<Root>/EVCC_ChargeSta'
  boolean_T EVCC_DefineMsg_Enable;
                                // Referenced by: '<S31>/EVCC_DefineMsg_Enable'
  boolean_T EVCC_DefineMsg_SendOnce;
                              // Referenced by: '<S31>/EVCC_DefineMsg_SendOnce'
  boolean_T EVCC_DiagSW;               // Referenced by: '<S4>/EVCC_DiagSW'
  boolean_T EVCC_LM_Pause;             // Referenced by: '<S4>/EVCC_LM_Pause'
  boolean_T EVCC_LM_STOPRecv;         // Referenced by: '<S4>/EVCC_LM_STOPRecv'
  boolean_T EVCC_LM_STOPSend;         // Referenced by: '<S4>/EVCC_LM_STOPSend'
  boolean_T EVCC_ManualSTOP;           // Referenced by: '<S4>/EVCC_ManualSTOP'
  boolean_T EVCC_Pause;                // Referenced by:
                                          //  '<S3>/Constant38'
                                          //  '<S3>/Constant39'
                                          //  '<S3>/Constant53'
                                          //  '<S4>/Constant53'

  boolean_T EVCC_ProtocolVersion_SW;
                               // Referenced by: '<S4>/EVCC_ProtocolVersion_SW'
  boolean_T EVCC_Reboot;               // Referenced by: '<S4>/EVCC_Reboot'
  boolean_T EVCC_Relink;               // Referenced by: '<S4>/EVCC_Relink'
  boolean_T EVCC_VNMan_SW;             // Referenced by: '<S4>/EVCC_VNMan_SW'
  boolean_T EVCC_VersionResult_SW;
                                 // Referenced by: '<S4>/EVCC_VersionResult_SW'
  boolean_T LM_EVCC_Data_SW;          // Referenced by: '<S31>/LM_EVCC_Data_SW'
  boolean_T LM_EVCC_Enable_SW;      // Referenced by: '<S31>/LM_EVCC_Enable_SW'
  boolean_T LM_EVCC_Enable_Va;      // Referenced by: '<S31>/LM_EVCC_Enable_Va'
  boolean_T LM_EVCC_SendOnce;        // Referenced by: '<S31>/LM_EVCC_SendOnce'
  boolean_T NOSPN_BEM_Other_SW;     // Referenced by: '<S3>/NOSPN_BEM_Other_SW'
  boolean_T PGI01_Enable;              // Referenced by: '<S4>/PGI01_Enable'
  boolean_T PGI02_Enable;              // Referenced by: '<S4>/PGI02_Enable'
  boolean_T PGI02_check_SW;            // Referenced by: '<S4>/PGI02_check_SW'
  boolean_T PGI03_Enable;              // Referenced by: '<S4>/PGI03_Enable'
  boolean_T PGI04_Enable;              // Referenced by: '<S4>/PGI04_Enable'
  boolean_T PGI06_Enable;              // Referenced by: '<S4>/PGI06_Enable'
  boolean_T PGI06_K5_SW;               // Referenced by: '<S4>/PGI06_K5_SW'
  boolean_T PGI06_K6_SW;               // Referenced by: '<S4>/PGI06_K6_SW'
  boolean_T PGI08_Enable;              // Referenced by: '<S4>/PGI08_Enable'
  boolean_T PGI09_Enable;              // Referenced by: '<S4>/PGI09_Enable'
  boolean_T PGI09_wakeup_SW;           // Referenced by: '<S4>/PGI09_wakeup_SW'
  boolean_T PGI12_Authentic_SW;     // Referenced by: '<S4>/PGI12_Authentic_SW'
  boolean_T PGI12_Enable;              // Referenced by: '<S4>/PGI12_Enable'
  boolean_T PGI22_Enable;              // Referenced by: '<S4>/PGI22_Enable'
  boolean_T PGI22_SOC_SW;              // Referenced by: '<S4>/PGI22_SOC_SW'
  boolean_T PGI32_Enable;              // Referenced by: '<S4>/PGI32_Enable'
  boolean_T PGI32_VAuthenStatus_SW;
                                // Referenced by: '<S4>/PGI32_VAuthenStatus_SW'
  boolean_T PGI33_Enable;              // Referenced by: '<S4>/PGI33_Enable'
  boolean_T PGI52_CheckState_SW;   // Referenced by: '<S4>/PGI52_CheckState_SW'
  boolean_T PGI52_Enable;              // Referenced by: '<S4>/PGI52_Enable'
  boolean_T PGI72_EVCCReady_SW;     // Referenced by: '<S4>/PGI72_EVCCReady_SW'
  boolean_T PGI72_EVCC_V_Exe_SW;   // Referenced by: '<S4>/PGI72_EVCC_V_Exe_SW'
  boolean_T PGI72_Enable;              // Referenced by: '<S4>/PGI72_Enable'
  boolean_T PGI73_A_SW;                // Referenced by: '<S4>/PGI73_A_SW'
  boolean_T PGI73_Enable;              // Referenced by: '<S4>/PGI73_Enable'
  boolean_T PGI73_PowerMode_SW;     // Referenced by: '<S4>/PGI73_PowerMode_SW'
  boolean_T PGI73_V_SW;                // Referenced by: '<S4>/PGI73_V_SW'
  boolean_T PGI74_Enable;              // Referenced by: '<S4>/PGI74_Enable'
  boolean_T PGI74_SOC_SW;              // Referenced by: '<S4>/PGI74_SOC_SW'
  boolean_T PGI74_TimeRemain_SW;   // Referenced by: '<S4>/PGI74_TimeRemain_SW'
  boolean_T PGI77_Enable;              // Referenced by: '<S4>/PGI77_Enable'
  boolean_T PGI78_Enable;              // Referenced by: '<S4>/PGI78_Enable'
  boolean_T PGI79_Enable;              // Referenced by: '<S4>/PGI79_Enable'
  boolean_T PGI79_Pause_SW;            // Referenced by: '<S4>/PGI79_Pause_SW'
  boolean_T PGI91_EVCCDetectSta_SW;
                                // Referenced by: '<S4>/PGI91_EVCCDetectSta_SW'
  boolean_T PGI91_Enable;              // Referenced by: '<S4>/PGI91_Enable'
  boolean_T PGI93_Enable;              // Referenced by: '<S4>/PGI93_Enable'
  boolean_T PGI94_Enable;              // Referenced by: '<S4>/PGI94_Enable'
  boolean_T PGI94_SOC_SW;              // Referenced by: '<S4>/PGI94_SOC_SW'
  boolean_T SM_RM_EVCC_Data_SW;    // Referenced by: '<S31>/SM_RM_EVCC_Data_SW'
  boolean_T SM_RM_EVCC_Enable_SW;// Referenced by: '<S31>/SM_RM_EVCC_Enable_SW'
  boolean_T SM_RM_EVCC_Enable_Va;// Referenced by: '<S31>/SM_RM_EVCC_Enable_Va'
  boolean_T SM_RM_EVCC_SendOnce;  // Referenced by: '<S31>/SM_RM_EVCC_SendOnce'
  boolean_T SM_URM_EVCC_Data_SW;  // Referenced by: '<S31>/SM_URM_EVCC_Data_SW'
  boolean_T SM_URM_EVCC_Enable_SW;
                                // Referenced by: '<S31>/SM_URM_EVCC_Enable_SW'
  boolean_T SM_URM_EVCC_Enable_Va;
                                // Referenced by: '<S31>/SM_URM_EVCC_Enable_Va'
  boolean_T SM_URM_EVCC_SendOnce;// Referenced by: '<S31>/SM_URM_EVCC_SendOnce'
  boolean_T SPN2565_BRM_ProtocolVer_SW;
                            // Referenced by: '<S3>/SPN2565_BRM_ProtocolVer_SW'
  boolean_T SPN2566_BRM_BatteryType_SW;
                            // Referenced by: '<S3>/SPN2566_BRM_BatteryType_SW'
  boolean_T SPN2567_BRM_BatteryCapacity_SW;
                        // Referenced by: '<S3>/SPN2567_BRM_BatteryCapacity_SW'
  boolean_T SPN2568_BRM_BatteryVoltage_SW;
                         // Referenced by: '<S3>/SPN2568_BRM_BatteryVoltage_SW'
  boolean_T SPN2569_BRM_BatteryProducer_SW;
                        // Referenced by: '<S3>/SPN2569_BRM_BatteryProducer_SW'
  boolean_T SPN2570_BRM_BatterySN_SW;
                              // Referenced by: '<S3>/SPN2570_BRM_BatterySN_SW'
  boolean_T SPN2571_BRM_ManufactureDate_SW;
                        // Referenced by: '<S3>/SPN2571_BRM_ManufactureDate_SW'
  boolean_T SPN2571_BRM_ManufactureMonth_SW;
                       // Referenced by: '<S3>/SPN2571_BRM_ManufactureMonth_SW'
  boolean_T SPN2571_BRM_ManufactureYear_SW;
                        // Referenced by: '<S3>/SPN2571_BRM_ManufactureYear_SW'
  boolean_T SPN2572_BRM_BatteryChargedTimes_SW;
                    // Referenced by: '<S3>/SPN2572_BRM_BatteryChargedTimes_SW'
  boolean_T SPN2573_BRM_Ownership_SW;
                              // Referenced by: '<S3>/SPN2573_BRM_Ownership_SW'
  boolean_T SPN2574_BRM_BRMReserved_SW;
                            // Referenced by: '<S3>/SPN2574_BRM_BRMReserved_SW'
  boolean_T SPN2575_BRM_VINPart1_SW;
                               // Referenced by: '<S3>/SPN2575_BRM_VINPart1_SW'
  boolean_T SPN2575_BRM_VINPart2_SW;
                               // Referenced by: '<S3>/SPN2575_BRM_VINPart2_SW'
  boolean_T SPN2575_BRM_VINPart3_SW;
                               // Referenced by: '<S3>/SPN2575_BRM_VINPart3_SW'
  boolean_T SPN2575_BRM_VINPart4_SW;
                              // Referenced by: '<S3>/SPN2575_BRM_VINPart2_SW1'
  boolean_T SPN2575_BRM_VINPart5_SW;
                              // Referenced by: '<S3>/SPN2575_BRM_VINPart3_SW1'
  boolean_T SPN2576_BRM_BMSSoftVer_Reserved_SW;
                    // Referenced by: '<S3>/SPN2576_BRM_BMSSoftVer_Reserved_SW'
  boolean_T SPN2576_BRM_BMSSoftwareVer_Date_SW;
                    // Referenced by: '<S3>/SPN2576_BRM_BMSSoftwareVer_Date_SW'
  boolean_T SPN2576_BRM_BMSSoftwareVer_Num_SW;
                     // Referenced by: '<S3>/SPN2576_BRM_BMSSoftwareVer_Num_SW'
  boolean_T SPN2601_BHM_ChargeTotalVolt_MAX_SW;
                    // Referenced by: '<S3>/SPN2601_BHM_ChargeTotalVolt_MAX_SW'
  boolean_T SPN2816_BCP_CellChargeVolt_MAX_SW;
                     // Referenced by: '<S3>/SPN2816_BCP_CellChargeVolt_MAX_SW'
  boolean_T SPN2817_BCP_ChargeCurrent_MAX_SW;
                      // Referenced by: '<S3>/SPN2817_BCP_ChargeCurrent_MAX_SW'
  boolean_T SPN2818_BCP_NominalCapacity_SW;
                        // Referenced by: '<S3>/SPN2818_BCP_NominalCapacity_SW'
  boolean_T SPN2819_BCP_ChargeTotalVolt_MAX_SW;
                    // Referenced by: '<S3>/SPN2819_BCP_ChargeTotalVolt_MAX_SW'
  boolean_T SPN2820_BCP_Temperature_MAX_SW;
                        // Referenced by: '<S3>/SPN2820_BCP_Temperature_MAX_SW'
  boolean_T SPN2821_BCP_SOC_SW;     // Referenced by: '<S3>/SPN2821_BCP_SOC_SW'
  boolean_T SPN2822_BCP_BatteryTotalVoltage_SW;
                    // Referenced by: '<S3>/SPN2822_BCP_BatteryTotalVoltage_SW'
  boolean_T SPN2829_BRO_BMSReadyOrNot_SW;
                          // Referenced by: '<S3>/SPN2829_BRO_BMSReadyOrNot_SW'
  boolean_T SPN3072_BCL_VoltageRequirement_SW;
                     // Referenced by: '<S3>/SPN3072_BCL_VoltageRequirement_SW'
  boolean_T SPN3073_BCL_CurrentRequirement_SW;
                     // Referenced by: '<S3>/SPN3073_BCL_CurrentRequirement_SW'
  boolean_T SPN3074_BCL_ChargingModel_SW;
                          // Referenced by: '<S3>/SPN3074_BCL_ChargingModel_SW'
  boolean_T SPN3075_BCS_ChargEVoltMeasure_SW;
                      // Referenced by: '<S3>/SPN3075_BCS_ChargEVoltMeasure_SW'
  boolean_T SPN3076_BCS_ChargeCurrentMeasure_SW;
                   // Referenced by: '<S3>/SPN3076_BCS_ChargeCurrentMeasure_SW'
  boolean_T SPN3077_BCS_Max_CellVoltage_Num_SW;
                    // Referenced by: '<S3>/SPN3077_BCS_Max_CellVoltage_Num_SW'
  boolean_T SPN3077_BCS_Max_CellVoltage_SW;
                        // Referenced by: '<S3>/SPN3077_BCS_Max_CellVoltage_SW'
  boolean_T SPN3078_BCS_SOC_SW;     // Referenced by: '<S3>/SPN3078_BCS_SOC_SW'
  boolean_T SPN3079_BCS_ChargeTimeRest_SW;
                         // Referenced by: '<S3>/SPN3079_BCS_ChargeTimeRest_SW'
  boolean_T SPN3085_BSM_NumberHighestVB_SW;
                        // Referenced by: '<S3>/SPN3085_BSM_NumberHighestVB_SW'
  boolean_T SPN3086_BSM_BatteryHighsestTemp_SW;
                    // Referenced by: '<S3>/SPN3086_BSM_BatteryHighsestTemp_SW'
  boolean_T SPN3087_BSM_NumHTemTestingPoint_SW;
                    // Referenced by: '<S3>/SPN3087_BSM_NumHTemTestingPoint_SW'
  boolean_T SPN3088_BSM_BatteryLowestTemp_SW;
                      // Referenced by: '<S3>/SPN3088_BSM_BatteryLowestTemp_SW'
  boolean_T SPN3089_BSM_NumLTemTestingPoint_SW;
                    // Referenced by: '<S3>/SPN3089_BSM_NumLTemTestingPoint_SW'
  boolean_T SPN3090_BSM_CellVoltageState_SW;
                       // Referenced by: '<S3>/SPN3090_BSM_CellVoltageState_SW'
  boolean_T SPN3091_BSM_VehicleBatterySOC_SW;
                      // Referenced by: '<S3>/SPN3091_BSM_VehicleBatterySOC_SW'
  boolean_T SPN3092_BSM_ChargingOverCurrent_SW;
                    // Referenced by: '<S3>/SPN3092_BSM_ChargingOverCurrent_SW'
  boolean_T SPN3093_BSM_BatteryTemState_SW;
                        // Referenced by: '<S3>/SPN3093_BSM_BatteryTemState_SW'
  boolean_T SPN3094_BSM_BatInsulationState_SW;
                     // Referenced by: '<S3>/SPN3094_BSM_BatInsulationState_SW'
  boolean_T SPN3095_BSM_BatOutputConState_SW;
                      // Referenced by: '<S3>/SPN3095_BSM_BatOutputConState_SW'
  boolean_T SPN3096_BSM_ChargingPermit_SW;
                         // Referenced by: '<S3>/SPN3096_BSM_ChargingPermit_SW'
  boolean_T SPN3511_BST_PauseChrgRes_Active_SW;
                    // Referenced by: '<S3>/SPN3511_BST_PauseChrgRes_Active_SW'
  boolean_T SPN3511_BST_PauseChrgRes_CeVol_SW;
                     // Referenced by: '<S3>/SPN3511_BST_PauseChrgRes_CeVol_SW'
  boolean_T SPN3511_BST_PauseChrgRes_SOC_SW;
                       // Referenced by: '<S3>/SPN3511_BST_PauseChrgRes_SOC_SW'
  boolean_T SPN3511_BST_PauseChrgRes_ToVol_SW;
                     // Referenced by: '<S3>/SPN3511_BST_PauseChrgRes_ToVol_SW'
  boolean_T SPN3512_BST_PauseChrgflt_BMS_SW;
                       // Referenced by: '<S3>/SPN3512_BST_PauseChrgflt_BMS_SW'
  boolean_T SPN3512_BST_PauseChrgflt_Con_SW;
                       // Referenced by: '<S3>/SPN3512_BST_PauseChrgflt_Con_SW'
  boolean_T SPN3512_BST_PauseChrgflt_HVRelay_SW;
                   // Referenced by: '<S3>/SPN3512_BST_PauseChrgflt_HVRelay_SW'
  boolean_T SPN3512_BST_PauseChrgflt_Ins_SW;
                       // Referenced by: '<S3>/SPN3512_BST_PauseChrgflt_Ins_SW'
  boolean_T SPN3512_BST_PauseChrgflt_Oth_SW;
                       // Referenced by: '<S3>/SPN3512_BST_PauseChrgflt_Oth_SW'
  boolean_T SPN3512_BST_PauseChrgflt_OutCon_SW;
                    // Referenced by: '<S3>/SPN3512_BST_PauseChrgflt_OutCon_SW'
  boolean_T SPN3512_BST_PauseChrgflt_OverT_SW;
                     // Referenced by: '<S3>/SPN3512_BST_PauseChrgflt_OverT_SW'
  boolean_T SPN3512_BST_PauseChrgflt_TPoint2_SW;
                   // Referenced by: '<S3>/SPN3512_BST_PauseChrgflt_TPoint2_SW'
  boolean_T SPN3513_BST_PauseChrgErr_Cur_SW;
                       // Referenced by: '<S3>/SPN3513_BST_PauseChrgErr_Cur_SW'
  boolean_T SPN3513_BST_PauseChrgErr_Vol_SW;
                       // Referenced by: '<S3>/SPN3513_BST_PauseChrgErr_Vol_SW'
  boolean_T SPN3601_BSD_SOC_end_SW;
                                // Referenced by: '<S3>/SPN3601_BSD_SOC_end_SW'
  boolean_T SPN3602_BSD_MinCellU_SW;
                               // Referenced by: '<S3>/SPN3602_BSD_MinCellU_SW'
  boolean_T SPN3603_BSD_MaxCellU_SW;
                               // Referenced by: '<S3>/SPN3603_BSD_MaxCellU_SW'
  boolean_T SPN3604_BSD_MinBatT_SW;
                                // Referenced by: '<S3>/SPN3604_BSD_MinBatT_SW'
  boolean_T SPN3605_BSD_MaxBatT_SW;
                                // Referenced by: '<S3>/SPN3605_BSD_MaxBatT_SW'
  boolean_T SPN3901_BEM_RSPN256000_OverTim_SW;
                     // Referenced by: '<S3>/SPN3901_BEM_RSPN256000_OverTim_SW'
  boolean_T SPN3902_BEM_RSPN2560AA_OverTim_SW;
                     // Referenced by: '<S3>/SPN3902_BEM_RSPN2560AA_OverTim_SW'
  boolean_T SPN3903_BEM_CTSCML_OverTim_SW;
                         // Referenced by: '<S3>/SPN3903_BEM_CTSCML_OverTim_SW'
  boolean_T SPN3904_BEM_CRO_OverTim_SW;
                            // Referenced by: '<S3>/SPN3904_BEM_CRO_OverTim_SW'
  boolean_T SPN3905_BEM_CCS_OverTim_SW;
                            // Referenced by: '<S3>/SPN3905_BEM_CCS_OverTim_SW'
  boolean_T SPN3906_BEM_CST_OverTim_SW;
                            // Referenced by: '<S3>/SPN3906_BEM_CST_OverTim_SW'
  boolean_T SPN3907_BEM_CSD_OverTim_SW;
                            // Referenced by: '<S3>/SPN3907_BEM_CSD_OverTim_SW'
  boolean_T TP_DT_Data_SW;             // Referenced by: '<S30>/TP_DT_Data_SW'
  boolean_T TP_DT_Enable_SW;          // Referenced by: '<S30>/TP_DT_Enable_SW'
  boolean_T TP_DT_Enable_Va;          // Referenced by: '<S30>/TP_DT_Enable_Va'
  boolean_T TP_DT_SendOnce;            // Referenced by: '<S30>/TP_DT_SendOnce'
  boolean_T TP_RTS_Data_SW;            // Referenced by: '<S30>/TP_RTS_Data_SW'
  boolean_T TP_RTS_Enable_SW;        // Referenced by: '<S30>/TP_RTS_Enable_SW'
  boolean_T TP_RTS_Enable_Va;        // Referenced by: '<S30>/TP_RTS_Enable_Va'
  boolean_T TP_RTS_SendOnce;          // Referenced by: '<S30>/TP_RTS_SendOnce'
  boolean_T VC_EVCC_Data_SW;          // Referenced by: '<S31>/VC_EVCC_Data_SW'
  boolean_T VC_EVCC_Enable_SW;      // Referenced by: '<S31>/VC_EVCC_Enable_SW'
  boolean_T VC_EVCC_Enable_Va;      // Referenced by: '<S31>/VC_EVCC_Enable_Va'
  boolean_T VC_EVCC_SendOnce;        // Referenced by: '<S31>/VC_EVCC_SendOnce'
  int16_T PGI22_Temp;                  // Referenced by: '<S4>/PGI22_Temp'
  int16_T PGI77_SingleBattTemp_Max;
                              // Referenced by: '<S4>/PGI77_SingleBattTemp_Max'
  int16_T PGI77_SingleBattTemp_Min;
                              // Referenced by: '<S4>/PGI77_SingleBattTemp_Min'
  uint32_T EVCC_CVList[4];             // Referenced by: '<S4>/CvList'
  uint32_T EVCC_DefineMsg_Cycle; // Referenced by: '<S31>/EVCC_DefineMsg_Cycle'
  uint32_T EVCC_DefineMsg_ID;       // Referenced by: '<S31>/EVCC_DefineMsg_ID'
  uint32_T EVCC_ProtocolVersion_Va;
                               // Referenced by: '<S4>/EVCC_ProtocolVersion_Va'
  uint8_T BCL_Data_Va[8];              // Referenced by: '<S30>/BCL_Data_Va'
  uint8_T BEM_Data_Va[8];              // Referenced by: '<S30>/BEM_Data_Va'
  uint8_T BHM_Data_Va[8];              // Referenced by: '<S30>/BHM_Data_Va'
  uint8_T BRO_Data_Va[8];              // Referenced by: '<S30>/BRO_Data_Va'
  uint8_T BSD_Data_Va[8];              // Referenced by: '<S30>/BSD_Data_Va'
  uint8_T BSM_Data_Va[8];              // Referenced by: '<S30>/BSM_Data_Va'
  uint8_T BST_Data_Va[8];              // Referenced by: '<S30>/BST_Data_Va'
  uint8_T CONTROL_EVCC_Data_Va[8];
                                 // Referenced by: '<S31>/CONTROL_EVCC_Data_Va'
  uint8_T EVCC_CANType;                // Referenced by: '<S4>/EVCC_CANType'
  uint8_T EVCC_CPVersion;              // Referenced by: '<S4>/EVCC_CPVersion'
  uint8_T EVCC_DefineMsg_Data[8]; // Referenced by: '<S31>/EVCC_DefineMsg_Data'
  uint8_T EVCC_DefineMsg_Extended;
                              // Referenced by: '<S31>/EVCC_DefineMsg_Extended'
  uint8_T EVCC_DefineMsg_Length;// Referenced by: '<S31>/EVCC_DefineMsg_Length'
  uint8_T EVCC_K_Limit;                // Referenced by: '<S4>/EVCC_K_Limit'
  uint8_T EVCC_Reserved_VN;           // Referenced by: '<S4>/EVCC_Reserved_VN'
  uint8_T EVCC_TLVersion;              // Referenced by: '<S4>/EVCC_TLVersion'
  uint8_T EVCC_VersionResult_Va; // Referenced by: '<S4>/EVCC_VersionResult_Va'
  uint8_T LM_EVCC_Data_Va[8];         // Referenced by: '<S31>/LM_EVCC_Data_Va'
  uint8_T PGI02;                       // Referenced by: '<S4>/PGI02'
  uint8_T PGI02_check_Va;              // Referenced by: '<S4>/PGI02_check_Va'
  uint8_T PGI04_Data[8];               // Referenced by: '<S4>/PGI04_Data'
  uint8_T PGI06;                       // Referenced by: '<S4>/PGI06'
  uint8_T PGI06_K5_Va;                 // Referenced by: '<S4>/PGI06_K5_Va'
  uint8_T PGI06_K6_Va;                 // Referenced by: '<S4>/PGI06_K6_Va'
  uint8_T PGI09;                       // Referenced by: '<S4>/PGI09'
  uint8_T PGI09_wakeup_Va;             // Referenced by: '<S4>/PGI09_wakeup_Va'
  uint8_T PGI12;                       // Referenced by: '<S4>/PGI12'
  uint8_T PGI12_Authentic_Va;       // Referenced by: '<S4>/PGI12_Authentic_Va'
  uint8_T PGI12_EndOfCharge;         // Referenced by: '<S4>/PGI12_EndOfCharge'
  uint8_T PGI12_OutLoopDete;         // Referenced by: '<S4>/PGI12_OutLoopDete'
  uint8_T PGI12_ParmCfg;               // Referenced by: '<S4>/PGI12_ParmCfg'
  uint8_T PGI12_PowerMode;             // Referenced by: '<S4>/PGI12_PowerMode'
  uint8_T PGI12_PreChgEnTrans;     // Referenced by: '<S4>/PGI12_PreChgEnTrans'
  uint8_T PGI12_Scheduled;             // Referenced by: '<S4>/PGI12_Scheduled'
  uint8_T PGI22;                       // Referenced by: '<S4>/PGI22'
  uint8_T PGI22_BatteryType;         // Referenced by: '<S4>/PGI22_BatteryType'
  uint8_T PGI22_RestartNum;           // Referenced by: '<S4>/PGI22_RestartNum'
  uint8_T PGI32;                       // Referenced by: '<S4>/PGI32'
  uint8_T PGI32_VAuthenStatus_Va;
                                // Referenced by: '<S4>/PGI32_VAuthenStatus_Va'
  uint8_T PGI52;                       // Referenced by: '<S4>/PGI52'
  uint8_T PGI52_CheckState_Va;     // Referenced by: '<S4>/PGI52_CheckState_Va'
  uint8_T PGI72;                       // Referenced by: '<S4>/PGI72'
  uint8_T PGI72_EVCCReady_Va;       // Referenced by: '<S4>/PGI72_EVCCReady_Va'
  uint8_T PGI73;                       // Referenced by: '<S4>/PGI73'
  uint8_T PGI73_PowerMode_Va;       // Referenced by: '<S4>/PGI73_PowerMode_Va'
  uint8_T PGI74;                       // Referenced by: '<S4>/PGI4'
  uint8_T PGI77;                       // Referenced by: '<S4>/PGI77'
  uint8_T PGI79;                       // Referenced by: '<S4>/PGI79'
  uint8_T PGI79_Pause_Va;              // Referenced by: '<S4>/PGI79_Pause_Va'
  uint8_T PGI91;                       // Referenced by: '<S4>/PGI91'
  uint8_T PGI91_EVCCDetectSta_Va;
                                // Referenced by: '<S4>/PGI91_EVCCDetectSta_Va'
  uint8_T PGI94;                       // Referenced by: '<S4>/PGI94'
  uint8_T SM_RM_EVCC_Data_Va[8];   // Referenced by: '<S31>/SM_RM_EVCC_Data_Va'
  uint8_T SM_URM_EVCC_Data_Va[8]; // Referenced by: '<S31>/SM_URM_EVCC_Data_Va'
  uint8_T TP_DT_Data_Va[8];            // Referenced by: '<S30>/TP_DT_Data_Va'
  uint8_T TP_RTS_Data_Va[8];           // Referenced by: '<S30>/TP_RTS_Data_Va'
  uint8_T VC_EVCC_Data_Va[8];         // Referenced by: '<S31>/VC_EVCC_Data_Va'
};

extern CAN_DATATYPE CAN_DATATYPE_GROUND;

// External data declarations for dependent source files
extern const CAN_MESSAGE_BUS QC2015P_EVCC_rtZCAN_MESSAGE_BUS;// CAN_MESSAGE_BUS ground 

// Exported data declaration

// Declaration for custom storage class: Struct
extern rt_Simulink_Struct_type rt_Simulink_Struct;

// Class declaration for model QC2015P_EVCC
class QC2015P_EVCC final
{
  // public data and function members
 public:
  // Block states (default storage) for system '<S30>/sendCyclic10'
  struct DW_sendCyclic10_QC2015P_EVCC_T {
    real_T cnt;                        // '<S30>/sendCyclic10'
    uint8_T is_active_c29_QC2015P_EVCC;// '<S30>/sendCyclic10'
    uint8_T is_c29_QC2015P_EVCC;       // '<S30>/sendCyclic10'
  };

  // Block signals for system '<S3>/MAIN_CNT'
  struct B_MAIN_CNT_QC2015P_EVCC_T {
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
  struct DW_MAIN_CNT_QC2015P_EVCC_T {
    real_T timer;                      // '<S3>/MAIN_CNT'
    uint8_T is_active_c41_QC2015P_EVCC;// '<S3>/MAIN_CNT'
    uint8_T is_c41_QC2015P_EVCC;       // '<S3>/MAIN_CNT'
  };

  // Block states (default storage) for system '<S3>/normal250'
  struct DW_normal250_QC2015P_EVCC_T {
    real_T cnt;                        // '<S3>/normal250'
    uint8_T is_active_c44_QC2015P_EVCC;// '<S3>/normal250'
    uint8_T is_c44_QC2015P_EVCC;       // '<S3>/normal250'
  };

  // Block states (default storage) for system '<S4>/keep50ms1'
  struct DW_keep50ms1_QC2015P_EVCC_T {
    uint8_T is_active_c21_QC2015P_EVCC;// '<S4>/keep50ms1'
    uint8_T is_c21_QC2015P_EVCC;       // '<S4>/keep50ms1'
    uint8_T temporalCounter_i1;        // '<S4>/keep50ms1'
  };

  // Block states (default storage) for system '<S4>/normal1000'
  struct DW_normal1000_QC2015P_EVCC_T {
    real_T cnt;                        // '<S4>/normal1000'
    uint8_T is_active_c20_QC2015P_EVCC;// '<S4>/normal1000'
    uint8_T is_c20_QC2015P_EVCC;       // '<S4>/normal1000'
  };

  // Block states (default storage) for system '<S4>/normal1000_50for3'
  struct DW_normal1000_50for3_QC2015P__T {
    real_T times;                      // '<S4>/normal1000_50for3'
    real_T cnt;                        // '<S4>/normal1000_50for3'
    uint8_T is_active_c19_QC2015P_EVCC;// '<S4>/normal1000_50for3'
    uint8_T is_c19_QC2015P_EVCC;       // '<S4>/normal1000_50for3'
  };

  // Block signals (default storage)
  struct B_QC2015P_EVCC_T {
    CAN_FD_MESSAGE_BUS CANFDPacK5;     // '<S4>/CAN FD PacK5'
    CAN_FD_MESSAGE_BUS CANFDPack;      // '<S4>/CAN FD Pack'
    CAN_FD_MESSAGE_BUS CANFDPack1;     // '<S3>/CAN FD Pack1'
    CAN_FD_MESSAGE_BUS CANFDPack_o;    // '<S3>/CAN FD Pack'
    CAN_FD_MESSAGE_BUS CANFDPack2;     // '<S3>/CAN FD Pack2'
    CAN_MSG_BUS Switch4;               // '<S6>/Switch4'
    CAN_MSG_BUS Switch4_c;             // '<S13>/Switch4'
    CAN_MSG_BUS Switch4_m;             // '<S12>/Switch4'
    CAN_MSG_BUS Switch4_g;             // '<S14>/Switch4'
    CAN_MSG_BUS Switch4_k;             // '<S7>/Switch4'
    CAN_MSG_BUS Switch4_b;             // '<S11>/Switch4'
    CAN_MSG_BUS Switch4_gn;            // '<S17>/Switch4'
    CAN_MSG_BUS Switch4_mw;            // '<S10>/Switch4'
    CAN_MSG_BUS Switch4_m3;            // '<S9>/Switch4'
    CAN_MSG_BUS Switch4_j;             // '<S18>/Switch4'
    CAN_MSG_BUS Switch4_cp;            // '<S15>/Switch4'
    CAN_MSG_BUS Switch4_p;             // '<S16>/Switch4'
    CAN_MSG_BUS Switch4_cn;            // '<S19>/Switch4'
    CAN_MSG_BUS Switch4_gl;            // '<S8>/Switch4'
    CAN_MESSAGE_BUS CANPack;           // '<S31>/CAN Pack'
    CAN_MESSAGE_BUS CANPack1;          // '<S31>/CAN Pack1'
    CAN_MESSAGE_BUS CANPack2;          // '<S31>/CAN Pack2'
    CAN_MESSAGE_BUS CANPack3;          // '<S31>/CAN Pack3'
    CAN_MESSAGE_BUS CANPack4;          // '<S31>/CAN Pack4'
    CAN_MESSAGE_BUS CANPack5;          // '<S31>/CAN Pack5'
    CAN_MESSAGE_BUS CANPack9;          // '<S30>/CAN Pack9'
    CAN_MESSAGE_BUS CANPack10;         // '<S30>/CAN Pack10'
    CAN_MESSAGE_BUS CANPack11;         // '<S30>/CAN Pack11'
    CAN_MESSAGE_BUS CANPack12;         // '<S30>/CAN Pack12'
    CAN_MESSAGE_BUS CANPack13;         // '<S30>/CAN Pack13'
    CAN_MESSAGE_BUS CANPack14;         // '<S30>/CAN Pack14'
    CAN_MESSAGE_BUS CANPack15;         // '<S30>/CAN Pack15'
    CAN_MESSAGE_BUS CANPack16;         // '<S30>/CAN Pack16'
    CAN_MESSAGE_BUS CANPack17;         // '<S30>/CAN Pack17'
    CAN_MESSAGE_BUS CANPack20;         // '<S3>/CAN Pack20'
    CAN_MESSAGE_BUS CANPack21;         // '<S3>/CAN Pack21'
    CAN_MESSAGE_BUS CANPack28;         // '<S3>/CAN Pack28'
    CAN_MESSAGE_BUS CANPack24;         // '<S3>/CAN Pack24'
    CAN_MESSAGE_BUS CANPack18;         // '<S3>/CAN Pack18'
    CAN_MESSAGE_BUS CANPack31;         // '<S3>/CAN Pack31'
    CAN_MESSAGE_BUS CANPack25;         // '<S3>/CAN Pack25'
    real_T PGI01_FC;                   // '<S1>/CAN Unpack5'
    real_T PGI01_FDC;                  // '<S1>/CAN Unpack5'
    real_T PGI03_STOP_reason0;         // '<S1>/CAN Unpack5'
    real_T PGI03_STOP_reason1;         // '<S1>/CAN Unpack5'
    real_T PGI03_STOP_type;            // '<S1>/CAN Unpack5'
    real_T PGI03_reLink;               // '<S1>/CAN Unpack5'
    real_T PGI08_wakeup;               // '<S1>/CAN Unpack5'
    real_T PGI33_AuthenResult;         // '<S1>/CAN Unpack5'
    real_T PGI33_SAuthenFDC;           // '<S1>/CAN Unpack5'
    real_T PGI35_AuthenResult;         // '<S1>/CAN Unpack5'
    real_T PGI35_SAuthenFDC;           // '<S1>/CAN Unpack5'
    real_T PGI39_AuthenResult;         // '<S1>/CAN Unpack5'
    real_T PGI39_SAuthenFDC;           // '<S1>/CAN Unpack5'
    real_T PGI78_Pause;                // '<S1>/CAN Unpack5'
    real_T PGI93_ChargePower;          // '<S1>/CAN Unpack5'
    real_T PGI93_DishargePower;        // '<S1>/CAN Unpack5'
    real_T S_SECC_PGI;                 // '<S1>/CAN Unpack5'
    real_T SECC_CANType;               // '<S1>/CAN Unpack2'
    real_T SECC_CPVersoin;             // '<S1>/CAN Unpack2'
    real_T SECC_ProtocolVersion0;      // '<S1>/CAN Unpack2'
    real_T SECC_ProtocolVersion1;      // '<S1>/CAN Unpack2'
    real_T SECC_ProtocolVersion2;      // '<S1>/CAN Unpack2'
    real_T SECC_Reserved;              // '<S1>/CAN Unpack2'
    real_T SECC_TLVersion;             // '<S1>/CAN Unpack2'
    real_T SECC_VersionResult;         // '<S1>/CAN Unpack2'
    real_T Ctrl_SECC_Byte0;            // '<S1>/CAN Unpack8'
    real_T confirmPGI;                 // '<S1>/CAN Unpack8'
    real_T recvedByteTotal;            // '<S1>/CAN Unpack8'
    real_T recvedNumTotal;             // '<S1>/CAN Unpack8'
    real_T waitRecvNumStart;           // '<S1>/CAN Unpack8'
    real_T waitRecvNumTotal;           // '<S1>/CAN Unpack8'
    real_T PGI05_K1;                   // '<S1>/CAN Unpack6'
    real_T PGI05_K2;                   // '<S1>/CAN Unpack6'
    real_T PGI07_ELock;                // '<S1>/CAN Unpack6'
    real_T PGI31_CAuthenStatus;        // '<S1>/CAN Unpack6'
    real_T PGI31_MTime2;               // '<S1>/CAN Unpack6'
    real_T PGI51_DetectTest;           // '<S1>/CAN Unpack6'
    real_T PGI51_Discharge;            // '<S1>/CAN Unpack6'
    real_T PGI51_Insulation;           // '<S1>/CAN Unpack6'
    real_T PGI51_ShortCircuit;         // '<S1>/CAN Unpack6'
    real_T PGI71_ChargerReady;         // '<S1>/CAN Unpack6'
    real_T PGI75_MaxOutput_A;          // '<S1>/CAN Unpack6'
    real_T PGI75_OutputChangeReason;   // '<S1>/CAN Unpack6'
    real_T PGI76_A_Exe;                // '<S1>/CAN Unpack6'
    real_T PGI76_V_Exe;                // '<S1>/CAN Unpack6'
    real_T PGI92_AllowDetectCheck;     // '<S1>/CAN Unpack6'
    real_T SU_SECC_PGI;                // '<S1>/CAN Unpack6'
    real_T SPN2600_CHM_ProtocolVer;    // '<S1>/CAN Unpack7'
    real_T SPN2560_CRM_BMSIdentify;    // '<S1>/CAN Unpack11'
    real_T SPN2561_CRM_ChargerIndex;   // '<S1>/CAN Unpack11'
    real_T SPN2562_CRM_ChargerLocationCode;// '<S1>/CAN Unpack11'
    real_T SPN2830_CRO_ChargerReadyOrNot;// '<S1>/CAN Unpack10'
    real_T SPN2824_CML_OutputVoltage_MAX;// '<S1>/CAN Unpack4'
    real_T SPN2825_CML_OutputVoltage_MIN;// '<S1>/CAN Unpack4'
    real_T SPN2826_CML_OutputCurrent_MAX;// '<S1>/CAN Unpack4'
    real_T SPN2827_CML_OutputCurrent_MIN;// '<S1>/CAN Unpack4'
    real_T SPN3081_CCS_VoltageOutputValue;// '<S1>/CAN Unpack1'
    real_T SPN3082_CCS_ChargingCurrentValu;// '<S1>/CAN Unpack1'
    real_T SPN3083_CCS_CumulativeChargeTim;// '<S1>/CAN Unpack1'
    real_T SPN3929_CCS_ChargingAllow;  // '<S1>/CAN Unpack1'
    real_T NOSPN_CEM_Other;            // '<S1>/CAN Unpack3'
    real_T SPN3921_CEM_BRM_OverTim;    // '<S1>/CAN Unpack3'
    real_T SPN3922_CEM_BCP_OverTim;    // '<S1>/CAN Unpack3'
    real_T SPN3923_CEM_BRO_OverTim;    // '<S1>/CAN Unpack3'
    real_T SPN3924_CEM_BCS_OverTim;    // '<S1>/CAN Unpack3'
    real_T SPN3925_CEM_BCL_OverTim;    // '<S1>/CAN Unpack3'
    real_T SPN3926_CEM_BST_OverTim;    // '<S1>/CAN Unpack3'
    real_T SPN3927_CEM_BSD_OverTim;    // '<S1>/CAN Unpack3'
    real_T SPN3521_CST_PauseChrgRes_Active;// '<S1>/CAN Unpack13'
    real_T SPN3521_CST_PauseChrgRes_Cond;// '<S1>/CAN Unpack13'
    real_T SPN3521_CST_PauseChrgRes_Flt;// '<S1>/CAN Unpack13'
    real_T SPN3521_CST_PauseChrgRes_Man;// '<S1>/CAN Unpack13'
    real_T SPN3522_CST_PauseChrgflt_Con;// '<S1>/CAN Unpack13'
    real_T SPN3522_CST_PauseChrgflt_IntTem;// '<S1>/CAN Unpack13'
    real_T SPN3522_CST_PauseChrgflt_Oth;// '<S1>/CAN Unpack13'
    real_T SPN3522_CST_PauseChrgflt_Qua;// '<S1>/CAN Unpack13'
    real_T SPN3522_CST_PauseChrgflt_Sud;// '<S1>/CAN Unpack13'
    real_T SPN3522_CST_PauseChrgflt_Tem;// '<S1>/CAN Unpack13'
    real_T SPN3523_CST_PauseChrgErr_Cur;// '<S1>/CAN Unpack13'
    real_T SPN3523_CST_PauseChrgErr_Vol;// '<S1>/CAN Unpack13'
    real_T SPN3611_CSD_ChrgTime;       // '<S1>/CAN Unpack12'
    real_T SPN3612_CSD_Energy_OutPower;// '<S1>/CAN Unpack12'
    real_T SPN3613_CSD_ChrgNum;        // '<S1>/CAN Unpack12'
    real_T CANFDUnpack_o1;             // '<S4>/CAN FD Unpack'
    real_T CANFDUnpack_o2;             // '<S4>/CAN FD Unpack'
    real_T CANFDUnpack_o3;             // '<S4>/CAN FD Unpack'
    real_T CANFDUnpack_o4;             // '<S4>/CAN FD Unpack'
    real_T CANFDUnpack_o5;             // '<S4>/CAN FD Unpack'
    real_T CANFDUnpack_o6;             // '<S4>/CAN FD Unpack'
    real_T Switch3;                    // '<S4>/Switch3'
    real_T MTimer;
    real_T Charge_Cur;
    real_T SOC_Exe;
    real_T RelinkAllow;
    real_T RebootAllow;
    real_T DetectAllow;
    real_T SEQ;
    real_T Charge_Vol;
              // '<S4>/BusConversion_InsertedFor_UserMonitor_2015P_at_inport_0'
    real_T enable_e;                   // '<S4>/normal250_3'
    real_T enable_d;                   // '<S4>/normal1000_50for3_'
    real_T enable_o;                   // '<S4>/normal1000_50for3'
    real_T enable_g;                   // '<S4>/normal1000_1'
    real_T enable_a;                   // '<S4>/normal1000'
    real_T outPGI;                     // '<S4>/keep1_for10ms'
    real_T outNextStep;                // '<S4>/VN'
    real_T VersionResult;              // '<S4>/VN'
    real_T VN_Enable;                  // '<S4>/VN'
    real_T DetectAllow_c;              // '<S4>/QC2015P_STOP'
    real_T RelinkAllow_f;              // '<S4>/QC2015P_STOP'
    real_T RebootAllow_m;              // '<S4>/QC2015P_STOP'
    real_T SEQ_i;                      // '<S4>/QC2015P_MAIN'
    real_T ReStart;                    // '<S4>/QC2015P_MAIN'
    real_T PGI73_V;                    // '<S4>/QC2015P_MAIN'
    real_T PGI73_A;                    // '<S4>/QC2015P_MAIN'
    real_T LM_NACK;                    // '<S4>/LM_Send'
    real_T sendFlg;                    // '<S4>/LM_Send'
    real_T n_num;                      // '<S4>/LM_Send'
    real_T sendFlg_g;                  // '<S4>/LM_Recv'
    real_T n_num_h;                    // '<S4>/LM_Recv'
    real_T k_num;                      // '<S4>/LM_Recv'
    real_T recv_tfra;                  // '<S4>/LM_Recv'
    real_T totalBytes;                 // '<S4>/LM_Recv'
    real_T SOC_Exe_j;
    real_T MTimer_g;
    real_T Sw75;                       // '<S3>/Sw75'
    real_T Sw74;                       // '<S3>/Sw74'
    real_T Sw76;                       // '<S3>/Sw76'
    real_T Sw101;                      // '<S3>/Sw101'
    real_T Sw102;                      // '<S3>/Sw102'
    real_T Sw100;                      // '<S3>/Sw100'
    real_T Sw99;                       // '<S3>/Sw99'
    real_T Sw93;                       // '<S3>/Sw93'
    real_T Sw97;                       // '<S3>/Sw97'
    real_T Sw95;                       // '<S3>/Sw95'
    real_T Sw96;                       // '<S3>/Sw96'
    real_T Sw89;                       // '<S3>/Sw89'
    real_T Sw94;                       // '<S3>/Sw94'
    real_T Sw98;                       // '<S3>/Sw98'
    real_T Sw92;                       // '<S3>/Sw92'
    real_T Sw91;                       // '<S3>/Sw91'
    real_T Sw90;                       // '<S3>/Sw90'
    real_T Sw64;                       // '<S3>/Sw64'
    real_T Sw63;                       // '<S3>/Sw63'
    real_T Sw62;                       // '<S3>/Sw62'
    real_T Sw61;                       // '<S3>/Sw61'
    real_T Sw60;                       // '<S3>/Sw60'
    real_T Sw59;                       // '<S3>/Sw59'
    real_T Sw58;                       // '<S3>/Sw58'
    real_T Sw57;                       // '<S3>/Sw57'
    real_T Sw56;                       // '<S3>/Sw56'
    real_T Sw55;                       // '<S3>/Sw55'
    real_T Sw54;                       // '<S3>/Sw54'
    real_T Sw53;                       // '<S3>/Sw53'
    real_T Sw37;                       // '<S3>/Sw37'
    real_T Sw36;                       // '<S3>/Sw36'
    real_T Sw35;                       // '<S3>/Sw35'
    real_T Sw34;                       // '<S3>/Sw34'
    real_T Sw33;                       // '<S3>/Sw33'
    real_T Sw32;                       // '<S3>/Sw32'
    real_T Sw29;                       // '<S3>/Sw29'
    real_T Sw30;                       // '<S3>/Sw30'
    real_T Sw31;                       // '<S3>/Sw31'
    real_T Sw28;                       // '<S3>/Sw28'
    real_T Sw27;                       // '<S3>/Sw27'
    real_T Sw26;                       // '<S3>/Sw26'
    real_T Sw25;                       // '<S3>/Sw25'
    real_T Sw24;                       // '<S3>/Sw24'
    real_T Sw23;                       // '<S3>/Sw23'
    real_T Sw3;                        // '<S3>/Sw3'
    real_T Sw2;                        // '<S3>/Sw2'
    real_T Sw22;                       // '<S3>/Sw22'
    real_T Sw21;                       // '<S3>/Sw21'
    real_T Sw20;                       // '<S3>/Sw20'
    real_T Sw19;                       // '<S3>/Sw19'
    real_T Sw18;                       // '<S3>/Sw18'
    real_T Sw17;                       // '<S3>/Sw17'
    real_T Sw16;                       // '<S3>/Sw16'
    real_T Sw15;                       // '<S3>/Sw15'
    real_T Sw14;                       // '<S3>/Sw14'
    real_T Sw13;                       // '<S3>/Sw13'
    real_T RandomNumber;               // '<S3>/Random Number'
    real_T Sw72;                       // '<S3>/Sw72'
    real_T RandomNumber1;              // '<S3>/Random Number1'
    real_T Sw73;                       // '<S3>/Sw73'
    real_T Sw71;                       // '<S3>/Sw71'
    real_T Sw70;                       // '<S3>/Sw70'
    real_T Sw69;                       // '<S3>/Sw69'
    real_T Sw68;                       // '<S3>/Sw68'
    real_T Sw114;                      // '<S3>/Sw114'
    real_T Sw116;                      // '<S3>/Sw116'
    real_T Sw115;                      // '<S3>/Sw115'
    real_T Sw117;                      // '<S3>/Sw117'
    real_T Sw120;                      // '<S3>/Sw120'
    real_T Sw121;                      // '<S3>/Sw121'
    real_T Sw118;                      // '<S3>/Sw118'
    real_T Sw119;                      // '<S3>/Sw119'
    real_T Sw1;                        // '<S3>/Sw1'
    real_T Sw52;                       // '<S3>/Sw52'
    real_T Sw126;                      // '<S3>/Sw126'
    real_T Sw125;                      // '<S3>/Sw125'
    real_T Sw124;                      // '<S3>/Sw124'
    real_T Sw122;                      // '<S3>/Sw122'
    real_T Sw123;                      // '<S3>/Sw123'
    real_T BSM_Enable;
    real_T BEM_Enable;
    real_T BHM_Enable;
    real_T BRO_Enable;
    real_T BSD_Enable;
    real_T ChargeCurrent;
    real_T ChargeVolt;
    real_T SEQ_j;
    real_T enable_a5;                  // '<S3>/normal500'
    real_T enable_j;                   // '<S3>/normal250_5'
    real_T enable_o3;                  // '<S3>/normal250_4'
    real_T enable_l;                   // '<S3>/normal250_3'
    real_T enable_i;                   // '<S3>/normal250_2'
    real_T enable_b;                   // '<S3>/normal250_1'
    real_T enable_n;                   // '<S3>/normal250'
    real_T SEQ_g;                      // '<S3>/J1939_TP.CM_Send'
    real_T enable_k;                   // '<S31>/sendCyclic5'
    real_T enable_af;                  // '<S31>/sendCyclic4'
    real_T enable_f;                   // '<S31>/sendCyclic3'
    real_T enable_m;                   // '<S31>/sendCyclic2'
    real_T enable_a4;                  // '<S31>/sendCyclic1'
    real_T enable_h;                   // '<S31>/sendCyclic'
    real_T enable_p;                   // '<S30>/sendCyclic9'
    real_T enable_e0;                  // '<S30>/sendCyclic17'
    real_T enable_bk;                  // '<S30>/sendCyclic16'
    real_T enable_kj;                  // '<S30>/sendCyclic15'
    real_T enable_j2;                  // '<S30>/sendCyclic14'
    real_T enable_d5;                  // '<S30>/sendCyclic13'
    real_T enable_g2;                  // '<S30>/sendCyclic12'
    real_T enable_lc;                  // '<S30>/sendCyclic11'
    real_T enable_nz;                  // '<S30>/sendCyclic10'
    uint32_T LocalVersion;             // '<S4>/VN'
    uint8_T RX_Status;                 // '<S1>/CAN Unpack5'
    uint8_T RX_Status_m;               // '<S1>/CAN Unpack2'
    uint8_T Data[8];                   // '<S1>/CAN Unpack9'
    uint8_T RX_Status_l;               // '<S1>/CAN Unpack9'
    uint8_T RX_Status_mu;              // '<S1>/CAN Unpack8'
    uint8_T RX_Status_n;               // '<S1>/CAN Unpack6'
    uint8_T Switch5[8];                // '<S31>/Switch5'
    uint8_T Switch8[8];                // '<S31>/Switch8'
    uint8_T Switch10[8];               // '<S31>/Switch10'
    uint8_T Switch12[8];               // '<S31>/Switch12'
    uint8_T Switch14[8];               // '<S31>/Switch14'
    uint8_T Data_k[8];                 // '<S1>/CAN Unpack14'
    uint8_T RX_Status_lo;              // '<S1>/CAN Unpack14'
    uint8_T RX_Status_k;               // '<S1>/CAN Unpack7'
    uint8_T RX_Status_a;               // '<S1>/CAN Unpack11'
    uint8_T RX_Status_d;               // '<S1>/CAN Unpack10'
    uint8_T RX_Status_p;               // '<S1>/CAN Unpack4'
    uint8_T RX_Status_c;               // '<S1>/CAN Unpack1'
    uint8_T RX_Status_py;              // '<S1>/CAN Unpack3'
    uint8_T RX_Status_i;               // '<S1>/CAN Unpack13'
    uint8_T RX_Status_k1;              // '<S1>/CAN Unpack12'
    uint8_T Switch28[8];               // '<S30>/Switch28'
    uint8_T Switch31[8];               // '<S30>/Switch31'
    uint8_T Switch34[8];               // '<S30>/Switch34'
    uint8_T Switch37[8];               // '<S30>/Switch37'
    uint8_T Switch40[8];               // '<S30>/Switch40'
    uint8_T Switch43[8];               // '<S30>/Switch43'
    uint8_T Switch46[8];               // '<S30>/Switch46'
    uint8_T Switch49[8];               // '<S30>/Switch49'
    uint8_T Switch52[8];               // '<S30>/Switch52'
    uint8_T Switch44[12];              // '<S4>/Switch44'
    uint8_T Transpose1[8];             // '<S4>/Transpose1'
    uint8_T Switch46_a[8];             // '<S4>/Switch46'
    uint8_T Switch31_h[8];             // '<S4>/Switch31'
    uint8_T DataTypeConversion4[8];    // '<S4>/Data Type Conversion4'
    uint8_T Switch23[8];               // '<S4>/Switch23'
    uint8_T DataTypeConversion3;       // '<S4>/Data Type Conversion3'
    uint8_T DataTypeConversion2;       // '<S4>/Data Type Conversion2'
    uint8_T DataTypeConversion1;       // '<S4>/Data Type Conversion1'
    uint8_T Switch_k;                  // '<S4>/Switch'
    uint8_T TmpBufferAtEVCC_CANTypeOutport1;// '<S4>/EVCC_CANType'
    uint8_T TmpBufferAtEVCC_CPVersionOutpor;// '<S4>/EVCC_CPVersion'
    uint8_T TmpBufferAtEVCC_Reserved_VNOutp;// '<S4>/EVCC_Reserved_VN'
    uint8_T TmpBufferAtEVCC_TLVersionOutpor;// '<S4>/EVCC_TLVersion'
    uint8_T PGI_Enable[255];           // '<S4>/QC2015P_MAIN'
    uint8_T Data_PGI04[8];             // '<S4>/QC2015P_MAIN'
    uint8_T K5;                        // '<S4>/QC2015P_MAIN'
    uint8_T K6;                        // '<S4>/QC2015P_MAIN'
    uint8_T PGI02_check;               // '<S4>/QC2015P_MAIN'
    uint8_T PGI72_EVCCReady;           // '<S4>/QC2015P_MAIN'
    uint8_T PGI91_EVCCDetectSta;       // '<S4>/QC2015P_MAIN'
    uint8_T PGI32_VAuthenStatus;       // '<S4>/QC2015P_MAIN'
    uint8_T PGI09_wakeup;              // '<S4>/QC2015P_MAIN'
    uint8_T PGI52_CheckState;          // '<S4>/QC2015P_MAIN'
    uint8_T TP_DT_Data[8];
    uint8_T TP_RTS_Data[8];
    uint8_T BSM_Data[8];
    uint8_T BST_Data[8];
    uint8_T BCL_Data[8];
    uint8_T BEM_Data[8];
    uint8_T BHM_Data[8];
    uint8_T BRO_Data[8];
    uint8_T BSD_Data[8];
    uint8_T PGN_Enable[255];           // '<S3>/MAIN'
    uint8_T Data_BEM[8];               // '<S3>/MAIN'
    uint8_T SPN2829;                   // '<S3>/MAIN'
    uint8_T ERROR_Type;                // '<S3>/MAIN'
    uint8_T Data_BST[8];               // '<S3>/MAIN'
    uint8_T RTS_Data[8];               // '<S3>/J1939_TP.CM_Send'
    uint8_T TP_Num;                    // '<S3>/J1939_TP.CM_Send'
    boolean_T Compare;                 // '<S122>/Compare'
    boolean_T LogicalOperator25;       // '<S4>/Logical Operator25'
    boolean_T LogicalOperator30;       // '<S4>/Logical Operator30'
    boolean_T LogicalOperator3;        // '<S4>/Logical Operator3'
    boolean_T LogicalOperator11;       // '<S4>/Logical Operator11'
    boolean_T LogicalOperator;         // '<S4>/Logical Operator'
    boolean_T TP_RTS_Enable;
    boolean_T TP_DT_Enable;
    boolean_T BCL_Enable;
    boolean_T BST_Enable;
    B_MAIN_CNT_QC2015P_EVCC_T sf_MAIN_CNT_e;// '<S4>/MAIN_CNT'
    B_MAIN_CNT_QC2015P_EVCC_T sf_MAIN_CNT;// '<S3>/MAIN_CNT'
  };

  // Block states (default storage) for system '<Root>'
  struct DW_QC2015P_EVCC_T {
    real_T Delay1_DSTATE[2];           // '<S4>/Delay1'
    real_T UnitDelay1_DSTATE;          // '<S4>/Unit Delay1'
    real_T UnitDelay16_DSTATE;         // '<S4>/Unit Delay16'
    real_T UnitDelay17_DSTATE;         // '<S4>/Unit Delay17'
    real_T UnitDelay12_DSTATE;         // '<S4>/Unit Delay12'
    real_T UnitDelay13_DSTATE;         // '<S4>/Unit Delay13'
    real_T UnitDelay11_DSTATE;         // '<S4>/Unit Delay11'
    real_T UnitDelay15_DSTATE;         // '<S4>/Unit Delay15'
    real_T UnitDelay18_DSTATE;         // '<S4>/Unit Delay18'
    real_T UnitDelay_DSTATE;           // '<S153>/Unit Delay'
    real_T DiscreteTimeIntegrator1_DSTATE;// '<S153>/Discrete-Time Integrator1'
    real_T UnitDelay14_DSTATE;         // '<S4>/Unit Delay14'
    real_T UnitDelay6_DSTATE;          // '<S4>/Unit Delay6'
    real_T UnitDelay10_DSTATE;         // '<S4>/Unit Delay10'
    real_T UnitDelay8_DSTATE;          // '<S4>/Unit Delay8'
    real_T UnitDelay6_DSTATE_l;        // '<S3>/Unit Delay6'
    real_T UnitDelay7_DSTATE;          // '<S3>/Unit Delay7'
    real_T UnitDelay15_DSTATE_p;       // '<S3>/Unit Delay15'
    real_T UnitDelay1_DSTATE_l;        // '<S3>/Unit Delay1'
    real_T UnitDelay2_DSTATE;          // '<S3>/Unit Delay2'
    real_T UnitDelay3_DSTATE;          // '<S3>/Unit Delay3'
    real_T UnitDelay5_DSTATE;          // '<S3>/Unit Delay5'
    real_T UnitDelay_DSTATE_j;         // '<S82>/Unit Delay'
    real_T DiscreteTimeIntegrator1_DSTAT_h;// '<S82>/Discrete-Time Integrator1'
    real_T cnt;                        // '<S4>/normal250_3'
    real_T Ns;                         // '<S4>/VN'
    real_T Tout0;                      // '<S4>/VN'
    real_T NextStep;                   // '<S4>/VN'
    real_T timeOut;                    // '<S4>/QC2015P_MAIN'
    real_T timer;                      // '<S4>/QC2015P_MAIN'
    real_T PauseCNT;                   // '<S4>/QC2015P_MAIN'
    real_T T1;                         // '<S4>/QC2015P_MAIN'
    real_T T2;                         // '<S4>/QC2015P_MAIN'
    real_T Temp_PGI04_Enable;          // '<S4>/QC2015P_MAIN'
    real_T err_cnt;                    // '<S4>/LM_Send'
    real_T local_n;                    // '<S4>/LM_Send'
    real_T LMS_T3;                     // '<S4>/LM_Send'
    real_T LMS_T2;                     // '<S4>/LM_Send'
    real_T local_k;                    // '<S4>/LM_Send'
    real_T send_cnt;                   // '<S4>/LM_Send'
    real_T recv_no;                    // '<S4>/LM_Recv'
    real_T LMS_T2_h;                   // '<S4>/LM_Recv'
    real_T err_cnt_e;                  // '<S4>/LM_Recv'
    real_T LMS_T3_a;                   // '<S4>/LM_Recv'
    real_T lm_tfra;                    // '<S4>/LM_Recv'
    real_T recv_num;                   // '<S4>/LM_Recv'
    real_T totalBytes;                 // '<S4>/AnalysisLM'
    real_T lm_tfra_o;                  // '<S4>/AnalysisLM'
    real_T tmpLists[64];               // '<S4>/AnalysisLM'
    real_T tmpCnt;                     // '<S4>/AnalysisLM'
    real_T NextOutput;                 // '<S3>/Random Number'
    real_T NextOutput_o;               // '<S3>/Random Number1'
    real_T cnt_h;                      // '<S3>/normal500'
    real_T cnt_hb;                     // '<S3>/normal250_5'
    real_T CRO_OverTime;               // '<S3>/MAIN'
    real_T RelinkTimes;                // '<S3>/MAIN'
    real_T CML_OverTime;               // '<S3>/MAIN'
    real_T CCS_OverTime;               // '<S3>/MAIN'
    real_T CRM_NotReady_OverTime;      // '<S3>/MAIN'
    real_T CRM_Ready_OverTime;         // '<S3>/MAIN'
    real_T CST_OverTime;               // '<S3>/MAIN'
    real_T CSD_OverTime;               // '<S3>/MAIN'
    real_T CCS_timer;                  // '<S3>/MAIN'
    real_T age;                        // '<S3>/J1939_TP.CM_Send'
    real_T sent;                       // '<S3>/J1939_TP.CM_Send'
    real_T nextPacket;                 // '<S3>/J1939_TP.CM_Send'
    real_T credit;                     // '<S3>/J1939_TP.CM_Send'
    real_T sizeB;                      // '<S3>/J1939_TP.CM_Send'
    real_T packets;                    // '<S3>/J1939_TP.CM_Send'
    real_T ctsNext;                    // '<S3>/J1939_TP.CM_Send'
    real_T ctsCredit;                  // '<S3>/J1939_TP.CM_Send'
    real_T nextSEQ;                    // '<S3>/J1939_TP.CM_Send'
    real_T latchRTS;                   // '<S3>/J1939_TP.CM_Send'
    real_T emitRTS;                    // '<S3>/J1939_TP.CM_Send'
    real_T applyCTS;                   // '<S3>/J1939_TP.CM_Send'
    real_T emitDT;                     // '<S3>/J1939_TP.CM_Send'
    real_T emitAbort;                  // '<S3>/J1939_TP.CM_Send'
    real_T lengthB;                    // '<S3>/J1939_TP.CM_PACK'
    real_T cnt_l;                      // '<S31>/sendCyclic5'
    uint32_T RandSeed;                 // '<S3>/Random Number'
    uint32_T RandSeed_m;               // '<S3>/Random Number1'
    int_T CANUnpack5_ModeSignalID;     // '<S1>/CAN Unpack5'
    int_T CANUnpack5_StatusPortID;     // '<S1>/CAN Unpack5'
    int_T CANUnpack2_ModeSignalID;     // '<S1>/CAN Unpack2'
    int_T CANUnpack2_StatusPortID;     // '<S1>/CAN Unpack2'
    int_T CANUnpack9_ModeSignalID;     // '<S1>/CAN Unpack9'
    int_T CANUnpack9_StatusPortID;     // '<S1>/CAN Unpack9'
    int_T CANUnpack8_ModeSignalID;     // '<S1>/CAN Unpack8'
    int_T CANUnpack8_StatusPortID;     // '<S1>/CAN Unpack8'
    int_T CANUnpack6_ModeSignalID;     // '<S1>/CAN Unpack6'
    int_T CANUnpack6_StatusPortID;     // '<S1>/CAN Unpack6'
    int_T CANUnpack14_ModeSignalID;    // '<S1>/CAN Unpack14'
    int_T CANUnpack14_StatusPortID;    // '<S1>/CAN Unpack14'
    int_T CANUnpack7_ModeSignalID;     // '<S1>/CAN Unpack7'
    int_T CANUnpack7_StatusPortID;     // '<S1>/CAN Unpack7'
    int_T CANUnpack11_ModeSignalID;    // '<S1>/CAN Unpack11'
    int_T CANUnpack11_StatusPortID;    // '<S1>/CAN Unpack11'
    int_T CANUnpack10_ModeSignalID;    // '<S1>/CAN Unpack10'
    int_T CANUnpack10_StatusPortID;    // '<S1>/CAN Unpack10'
    int_T CANUnpack4_ModeSignalID;     // '<S1>/CAN Unpack4'
    int_T CANUnpack4_StatusPortID;     // '<S1>/CAN Unpack4'
    int_T CANUnpack1_ModeSignalID;     // '<S1>/CAN Unpack1'
    int_T CANUnpack1_StatusPortID;     // '<S1>/CAN Unpack1'
    int_T CANUnpack3_ModeSignalID;     // '<S1>/CAN Unpack3'
    int_T CANUnpack3_StatusPortID;     // '<S1>/CAN Unpack3'
    int_T CANUnpack13_ModeSignalID;    // '<S1>/CAN Unpack13'
    int_T CANUnpack13_StatusPortID;    // '<S1>/CAN Unpack13'
    int_T CANUnpack12_ModeSignalID;    // '<S1>/CAN Unpack12'
    int_T CANUnpack12_StatusPortID;    // '<S1>/CAN Unpack12'
    int_T CANFDUnpack_ModeSignalID;    // '<S4>/CAN FD Unpack'
    int_T CANFDUnpack_StatusPortID;    // '<S4>/CAN FD Unpack'
    int_T CANFDPack_ModeSignalID;      // '<S4>/CAN FD Pack'
    int_T CANPack20_ModeSignalID;      // '<S3>/CAN Pack20'
    int_T CANPack21_ModeSignalID;      // '<S3>/CAN Pack21'
    int_T CANPack28_ModeSignalID;      // '<S3>/CAN Pack28'
    int_T CANFDPack1_ModeSignalID;     // '<S3>/CAN FD Pack1'
    int_T CANFDPack_ModeSignalID_p;    // '<S3>/CAN FD Pack'
    int_T CANFDPack2_ModeSignalID;     // '<S3>/CAN FD Pack2'
    int_T CANPack24_ModeSignalID;      // '<S3>/CAN Pack24'
    int_T CANPack18_ModeSignalID;      // '<S3>/CAN Pack18'
    int_T CANPack31_ModeSignalID;      // '<S3>/CAN Pack31'
    int_T CANPack25_ModeSignalID;      // '<S3>/CAN Pack25'
    uint16_T temporalCounter_i1;       // '<S4>/keep1_for10000ms3'
    uint16_T temporalCounter_i1_k;     // '<S4>/QC2015P_MAIN'
    uint16_T temporalCounter_i2;       // '<S4>/QC2015P_MAIN'
    uint16_T temporalCounter_i3;       // '<S4>/QC2015P_MAIN'
    uint16_T temporalCounter_i1_j;     // '<S3>/MAIN'
    uint16_T temporalCounter_i2_d;     // '<S3>/MAIN'
    uint8_T UnitDelay9_DSTATE[255];    // '<S4>/Unit Delay9'
    uint8_T UnitDelay20_DSTATE;        // '<S4>/Unit Delay20'
    uint8_T UnitDelay4_DSTATE;         // '<S4>/Unit Delay4'
    uint8_T UnitDelay7_DSTATE_f;       // '<S4>/Unit Delay7'
    uint8_T UnitDelay2_DSTATE_p[8];    // '<S4>/Unit Delay2'
    uint8_T UnitDelay3_DSTATE_f[8];    // '<S4>/Unit Delay3'
    boolean_T DelayInput1_DSTATE;      // '<S63>/Delay Input1'
    boolean_T DelayInput1_DSTATE_a;    // '<S59>/Delay Input1'
    boolean_T DelayInput1_DSTATE_o;    // '<S60>/Delay Input1'
    boolean_T DelayInput1_DSTATE_d;    // '<S61>/Delay Input1'
    boolean_T DelayInput1_DSTATE_p;    // '<S62>/Delay Input1'
    boolean_T DelayInput1_DSTATE_j;    // '<S64>/Delay Input1'
    boolean_T DelayInput1_DSTATE_oh;   // '<S36>/Delay Input1'
    boolean_T DelayInput1_DSTATE_i;    // '<S32>/Delay Input1'
    boolean_T DelayInput1_DSTATE_m;    // '<S33>/Delay Input1'
    boolean_T DelayInput1_DSTATE_ja;   // '<S34>/Delay Input1'
    boolean_T DelayInput1_DSTATE_d2;   // '<S35>/Delay Input1'
    boolean_T DelayInput1_DSTATE_f;    // '<S37>/Delay Input1'
    boolean_T DelayInput1_DSTATE_g;    // '<S38>/Delay Input1'
    boolean_T DelayInput1_DSTATE_p4;   // '<S39>/Delay Input1'
    boolean_T DelayInput1_DSTATE_e;    // '<S40>/Delay Input1'
    boolean_T Delay_DSTATE[10];        // '<S4>/Delay'
    boolean_T UnitDelay5_DSTATE_c;     // '<S4>/Unit Delay5'
    boolean_T UnitDelay19_DSTATE;      // '<S4>/Unit Delay19'
    int8_T DiscreteTimeIntegrator1_PrevRes;// '<S153>/Discrete-Time Integrator1' 
    int8_T DiscreteTimeIntegrator1_PrevR_a;// '<S82>/Discrete-Time Integrator1'
    uint8_T is_active_c2_QC2015P_EVCC; // '<S4>/normal250_3'
    uint8_T is_c2_QC2015P_EVCC;        // '<S4>/normal250_3'
    uint8_T is_active_c28_QC2015P_EVCC;// '<S4>/keep1_for50ms'
    uint8_T is_c28_QC2015P_EVCC;       // '<S4>/keep1_for50ms'
    uint8_T temporalCounter_i1_m;      // '<S4>/keep1_for50ms'
    uint8_T is_active_c26_QC2015P_EVCC;// '<S4>/keep1_for10ms1'
    uint8_T is_c26_QC2015P_EVCC;       // '<S4>/keep1_for10ms1'
    uint8_T temporalCounter_i1_kr;     // '<S4>/keep1_for10ms1'
    uint8_T is_active_c25_QC2015P_EVCC;// '<S4>/keep1_for10ms'
    uint8_T is_c25_QC2015P_EVCC;       // '<S4>/keep1_for10ms'
    uint8_T temporalCounter_i1_i;      // '<S4>/keep1_for10ms'
    uint8_T is_active_c30_QC2015P_EVCC;// '<S4>/keep1_for10000ms3'
    uint8_T is_c30_QC2015P_EVCC;       // '<S4>/keep1_for10000ms3'
    uint8_T is_active_c9_QC2015P_EVCC; // '<S4>/VN'
    uint8_T is_c9_QC2015P_EVCC;        // '<S4>/VN'
    uint8_T temporalCounter_i1_n;      // '<S4>/VN'
    uint8_T is_active_c10_QC2015P_EVCC;// '<S4>/QC2015P_STOP'
    uint8_T is_c10_QC2015P_EVCC;       // '<S4>/QC2015P_STOP'
    uint8_T is_active_c18_QC2015P_EVCC;// '<S4>/QC2015P_MAIN'
    uint8_T is_c18_QC2015P_EVCC;       // '<S4>/QC2015P_MAIN'
    uint8_T is_QC2015P;                // '<S4>/QC2015P_MAIN'
    uint8_T is_End;                    // '<S4>/QC2015P_MAIN'
    uint8_T is_Checking;               // '<S4>/QC2015P_MAIN'
    uint8_T is_S4;                     // '<S4>/QC2015P_MAIN'
    uint8_T is_Send_PGI91;             // '<S4>/QC2015P_MAIN'
    uint8_T is_FC_Start;               // '<S4>/QC2015P_MAIN'
    uint8_T is_QC2015P_BeforeEnd;      // '<S4>/QC2015P_MAIN'
    uint8_T is_Authentic;              // '<S4>/QC2015P_MAIN'
    uint8_T is_Authentic_Main;         // '<S4>/QC2015P_MAIN'
    uint8_T is_FC_Start_e;             // '<S4>/QC2015P_MAIN'
    uint8_T is_FN;                     // '<S4>/QC2015P_MAIN'
    uint8_T is_FC_Start_f;             // '<S4>/QC2015P_MAIN'
    uint8_T is_OutLoopDete;            // '<S4>/QC2015P_MAIN'
    uint8_T is_FC_Start_p;             // '<S4>/QC2015P_MAIN'
    uint8_T is_ParmCfg;                // '<S4>/QC2015P_MAIN'
    uint8_T is_FC_Start_a;             // '<S4>/QC2015P_MAIN'
    uint8_T is_PreChgEnTrans;          // '<S4>/QC2015P_MAIN'
    uint8_T is_EnTrans;                // '<S4>/QC2015P_MAIN'
    uint8_T is_PreChg;                 // '<S4>/QC2015P_MAIN'
    uint8_T is_ReLink_Reboot;          // '<S4>/QC2015P_MAIN'
    uint8_T is_Rebooting;              // '<S4>/QC2015P_MAIN'
    uint8_T is_active_c15_QC2015P_EVCC;// '<S4>/LM_Send'
    uint8_T is_c15_QC2015P_EVCC;       // '<S4>/LM_Send'
    uint8_T is_S1_S4;                  // '<S4>/LM_Send'
    uint8_T temporalCounter_i1_h;      // '<S4>/LM_Send'
    uint8_T is_active_c11_QC2015P_EVCC;// '<S4>/LM_Recv'
    uint8_T is_c11_QC2015P_EVCC;       // '<S4>/LM_Recv'
    uint8_T is_S1;                     // '<S4>/LM_Recv'
    uint8_T temporalCounter_i1_g;      // '<S4>/LM_Recv'
    uint8_T is_active_c14_QC2015P_EVCC;// '<S3>/normal500'
    uint8_T is_c14_QC2015P_EVCC;       // '<S3>/normal500'
    uint8_T is_active_c50_QC2015P_EVCC;// '<S3>/normal250_5'
    uint8_T is_c50_QC2015P_EVCC;       // '<S3>/normal250_5'
    uint8_T is_active_c40_QC2015P_EVCC;// '<S3>/MAIN'
    uint8_T is_c40_QC2015P_EVCC;       // '<S3>/MAIN'
    uint8_T is_Chage_Step;             // '<S3>/MAIN'
    uint8_T is_Send_BCL_BCS_BSM;       // '<S3>/MAIN'
    uint8_T is_Send_BCP;               // '<S3>/MAIN'
    uint8_T is_Send_BRO;               // '<S3>/MAIN'
    uint8_T is_Send_BRO_AA;            // '<S3>/MAIN'
    uint8_T is_Send_BSD;               // '<S3>/MAIN'
    uint8_T is_Send_BST;               // '<S3>/MAIN'
    uint8_T pf;                        // '<S3>/J1939_TP.CM_Send'
    uint8_T is_active_c39_QC2015P_EVCC;// '<S3>/J1939_TP.CM_Send'
    uint8_T is_TPCM_Send;              // '<S3>/J1939_TP.CM_Send'
    uint8_T snapshot[64];              // '<S3>/J1939_TP.CM_PACK'
    uint8_T is_active_c23_QC2015P_EVCC;// '<S31>/sendCyclic5'
    uint8_T is_c23_QC2015P_EVCC;       // '<S31>/sendCyclic5'
    DW_normal1000_50for3_QC2015P__T sf_normal1000_50for3_;// '<S4>/normal1000_50for3_' 
    DW_normal1000_50for3_QC2015P__T sf_normal1000_50for3;// '<S4>/normal1000_50for3' 
    DW_normal1000_QC2015P_EVCC_T sf_normal1000_1;// '<S4>/normal1000_1'
    DW_normal1000_QC2015P_EVCC_T sf_normal1000;// '<S4>/normal1000'
    DW_keep50ms1_QC2015P_EVCC_T sf_keep50ms2;// '<S4>/keep50ms2'
    DW_keep50ms1_QC2015P_EVCC_T sf_keep50ms1;// '<S4>/keep50ms1'
    DW_MAIN_CNT_QC2015P_EVCC_T sf_MAIN_CNT_e;// '<S4>/MAIN_CNT'
    DW_normal250_QC2015P_EVCC_T sf_normal250_4;// '<S3>/normal250_4'
    DW_normal250_QC2015P_EVCC_T sf_normal250_3;// '<S3>/normal250_3'
    DW_normal250_QC2015P_EVCC_T sf_normal250_2;// '<S3>/normal250_2'
    DW_normal250_QC2015P_EVCC_T sf_normal250_1;// '<S3>/normal250_1'
    DW_normal250_QC2015P_EVCC_T sf_normal250;// '<S3>/normal250'
    DW_MAIN_CNT_QC2015P_EVCC_T sf_MAIN_CNT;// '<S3>/MAIN_CNT'
    DW_sendCyclic10_QC2015P_EVCC_T sf_sendCyclic4;// '<S31>/sendCyclic4'
    DW_sendCyclic10_QC2015P_EVCC_T sf_sendCyclic3;// '<S31>/sendCyclic3'
    DW_sendCyclic10_QC2015P_EVCC_T sf_sendCyclic2;// '<S31>/sendCyclic2'
    DW_sendCyclic10_QC2015P_EVCC_T sf_sendCyclic1;// '<S31>/sendCyclic1'
    DW_sendCyclic10_QC2015P_EVCC_T sf_sendCyclic;// '<S31>/sendCyclic'
    DW_sendCyclic10_QC2015P_EVCC_T sf_sendCyclic9;// '<S30>/sendCyclic9'
    DW_sendCyclic10_QC2015P_EVCC_T sf_sendCyclic17;// '<S30>/sendCyclic17'
    DW_sendCyclic10_QC2015P_EVCC_T sf_sendCyclic16;// '<S30>/sendCyclic16'
    DW_sendCyclic10_QC2015P_EVCC_T sf_sendCyclic15;// '<S30>/sendCyclic15'
    DW_sendCyclic10_QC2015P_EVCC_T sf_sendCyclic14;// '<S30>/sendCyclic14'
    DW_sendCyclic10_QC2015P_EVCC_T sf_sendCyclic13;// '<S30>/sendCyclic13'
    DW_sendCyclic10_QC2015P_EVCC_T sf_sendCyclic12;// '<S30>/sendCyclic12'
    DW_sendCyclic10_QC2015P_EVCC_T sf_sendCyclic11;// '<S30>/sendCyclic11'
    DW_sendCyclic10_QC2015P_EVCC_T sf_sendCyclic10;// '<S30>/sendCyclic10'
  };

  // Invariant block signals (default storage)
  struct ConstB_QC2015P_EVCC_T {
    real_T DataTypeConversion;         // '<S3>/Data Type Conversion'
  };

  // Constant parameters (default storage)
  struct ConstP_QC2015P_EVCC_T {
    // Expression: [2, 255, 255, 255, 255, 255, 255, 255]
    //  Referenced by: '<S4>/LM_NACK'

    real_T LM_NACK_Value[8];

    // Expression: [0,1,3,0xFF,0xFF,0xFF,0xFF,0xFF]
    //  Referenced by: '<S4>/Constant50'

    uint8_T Constant50_Value[8];

    // Expression: [4,1,3,2,0xFF,0xFF,0xFF,0xFF]
    //  Referenced by: '<S4>/Constant64'

    uint8_T Constant64_Value[8];
  };

  // External inputs (root inport signals with default storage)
  struct ExtU_QC2015P_EVCC_T {
    CAN_MSG_Array MsgInput;            // '<Root>/MsgInput'
  };

  // External outputs (root outports fed by signals with default storage)
  struct ExtY_QC2015P_EVCC_T {
    CAN_MESSAGE_BUS Msg_Send[15];      // '<Root>/Msg_Send'
    UserMonitor_EVCC UserMonitor_EVCC_h;// '<Root>/UserMonitor_EVCC'
  };

  // Real-time Model Data Structure
  struct RT_MODEL_QC2015P_EVCC_T {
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
  QC2015P_EVCC(QC2015P_EVCC const&) = delete;

  // Assignment Operator
  QC2015P_EVCC& operator= (QC2015P_EVCC const&) & = delete;

  // Move Constructor
  QC2015P_EVCC(QC2015P_EVCC &&) = delete;

  // Move Assignment Operator
  QC2015P_EVCC& operator= (QC2015P_EVCC &&) = delete;

  // Real-Time Model get method
  QC2015P_EVCC::RT_MODEL_QC2015P_EVCC_T * getRTM();

  // Root inports set method
  void setExternalInputs(const ExtU_QC2015P_EVCC_T *pExtU_QC2015P_EVCC_T)
  {
    QC2015P_EVCC_U = *pExtU_QC2015P_EVCC_T;
  }

  // Root outports get method
  const ExtY_QC2015P_EVCC_T &getExternalOutputs() const
  {
    return QC2015P_EVCC_Y;
  }

  // model initialize function
  void initialize();

  // model step function
  void step();

  // model terminate function
  static void terminate();

  // Constructor
  QC2015P_EVCC();

  // Destructor
  ~QC2015P_EVCC();

  // private data and function members
 private:
  // External inputs
  ExtU_QC2015P_EVCC_T QC2015P_EVCC_U;

  // External outputs
  ExtY_QC2015P_EVCC_T QC2015P_EVCC_Y;

  // Block signals
  B_QC2015P_EVCC_T QC2015P_EVCC_B;

  // Block states
  DW_QC2015P_EVCC_T QC2015P_EVCC_DW;

  // private member function(s) for subsystem '<S30>/sendCyclic10'
  static void QC2015P_EVCC_sendCyclic10_Init(real_T *rty_enable);
  static void QC2015P_EVCC_sendCyclic10(boolean_T rtu_startFlg, real_T
    rtu_cycleTime, real_T *rty_enable, DW_sendCyclic10_QC2015P_EVCC_T *localDW);

  // private member function(s) for subsystem '<S3>/MAIN_CNT'
  void QC2015P_EVCC_MAIN_CNT(boolean_T rtu_startFlg, B_MAIN_CNT_QC2015P_EVCC_T
    *localB, DW_MAIN_CNT_QC2015P_EVCC_T *localDW);
  void QC2015P_EVCC_enter_atomic_init(B_MAIN_CNT_QC2015P_EVCC_T *localB,
    DW_MAIN_CNT_QC2015P_EVCC_T *localDW);
  real_T QC2015P_EVCC_mod(real_T x);
  real_T QC2015P_EVCC_mod_l(real_T x);

  // private member function(s) for subsystem '<S3>/normal250'
  static void QC2015P_EVCC_normal250_Init(real_T *rty_enable);
  static void QC2015P_EVCC_normal250(boolean_T rtu_rawCycle, real_T *rty_enable,
    DW_normal250_QC2015P_EVCC_T *localDW);

  // private member function(s) for subsystem '<S4>/Bit Shift10'
  static void QC2015P_EVCC_BitShift10(uint16_T rtu_u, uint16_T *rty_y);

  // private member function(s) for subsystem '<S4>/keep50ms1'
  static void QC2015P_EVCC_keep50ms1_Init(real_T *rty_out);
  static void QC2015P_EVCC_keep50ms1(boolean_T rtu_rawIn, real_T *rty_out,
    DW_keep50ms1_QC2015P_EVCC_T *localDW);

  // private member function(s) for subsystem '<S4>/normal1000'
  static void QC2015P_EVCC_normal1000_Init(real_T *rty_enable);
  static void QC2015P_EVCC_normal1000(boolean_T rtu_rawCycle, real_T *rty_enable,
    DW_normal1000_QC2015P_EVCC_T *localDW);

  // private member function(s) for subsystem '<S4>/normal1000_50for3'
  static void QC2015P__normal1000_50for3_Init(real_T *rty_enable);
  static void QC2015P_EVCC_normal1000_50for3(boolean_T rtu_rawCycle, boolean_T
    rtu_startFlg, real_T *rty_enable, DW_normal1000_50for3_QC2015P__T *localDW);

  // private member function(s) for subsystem '<Root>'
  void enter_atomic_S0_init_or_S2_fini(void);
  void QC2015P_EVCC_Puase(const real_T *DataTypeConversion40);
  void QC2015P_EVCC_S1(const real_T DataTypeConversion5[8], const boolean_T
                       *LogicalOperator4, const real_T *DataTypeConversion40);
  void QC2015P_EVCC_Checking(const boolean_T *Delay);
  void QC2015P_EVCC_exit_internal_End(void);
  void QC2015P_EVCC_End(const boolean_T *Delay);
  void QC2015P_EVCC_Authentic(const boolean_T *Delay);
  void QC2015P_EVCC_OutLoopDete(const boolean_T *Delay, const real_T *Switch45);
  void QC2015P_EVCC_ParmCfg(const boolean_T *Compare_h, const boolean_T *Delay,
    const real_T *Switch7);
  void QC2015P_EVCC_PreChgEnTrans(const boolean_T *Delay);
  void exit_internal_QC2015P_BeforeEnd(void);
  void QC2015P_EVCC_QC2015P_BeforeEnd(const boolean_T *LogicalOperator38, const
    boolean_T *Compare_h, const boolean_T *Delay, const real_T *Switch55, const
    real_T *Switch7, const real_T *Switch45);
  void QC2015P_E_exit_internal_QC2015P(void);
  void QC2015P_EVC_enter_atomic_init_a(void);
  void QC2015P_EV_enter_atomic_init_S0(void);
  void QC2015_exit_internal_Chage_Step(void);
  void QC2015P_E_enter_atomic_Send_BEM(real_T *SEQ_m);
  void QC2015P_EVCC_Chage_Step(real_T *SEQ_m);
  void QC2015P_EVCC_Send_BEM(real_T *SEQ_m);
  void QC2015P_EVC_enter_atomic_init_k(real_T *SEQ_m);
  void QC2015P_EVCC_routeStep(boolean_T initialize_0, const boolean_T
    *LogicalOperator1, real_T *RTS_Enable, real_T *TP_Enable, const real_T
    *Switch1, const real_T *Switch, const uint8_T *Switch3_d);

  // Real-Time Model
  RT_MODEL_QC2015P_EVCC_T QC2015P_EVCC_M;
};

extern const QC2015P_EVCC::ConstB_QC2015P_EVCC_T QC2015P_EVCC_ConstB;// constant block i/o 

// Constant parameters (default storage)
extern const QC2015P_EVCC::ConstP_QC2015P_EVCC_T QC2015P_EVCC_ConstP;

//-
//  These blocks were eliminated from the model due to optimizations:
//
//  Block '<Root>/Data Type Conversion' : Eliminate redundant data type conversion
//  Block '<Root>/Data Type Conversion1' : Eliminate redundant data type conversion
//  Block '<Root>/Data Type Conversion2' : Eliminate redundant data type conversion
//  Block '<Root>/Data Type Conversion3' : Eliminate redundant data type conversion
//  Block '<Root>/Data Type Conversion4' : Eliminate redundant data type conversion
//  Block '<S3>/Data Type Conversion5' : Eliminate redundant data type conversion
//  Block '<S4>/Data Type Conversion7' : Eliminate redundant data type conversion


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
//  '<Root>' : 'QC2015P_EVCC'
//  '<S1>'   : 'QC2015P_EVCC/MsgRecv'
//  '<S2>'   : 'QC2015P_EVCC/MsgSend'
//  '<S3>'   : 'QC2015P_EVCC/QC2015'
//  '<S4>'   : 'QC2015P_EVCC/QC2015P'
//  '<S5>'   : 'QC2015P_EVCC/MsgRecv/CHM_CRM_Flag'
//  '<S6>'   : 'QC2015P_EVCC/MsgRecv/MsgSelect'
//  '<S7>'   : 'QC2015P_EVCC/MsgRecv/MsgSelect1'
//  '<S8>'   : 'QC2015P_EVCC/MsgRecv/MsgSelect10'
//  '<S9>'   : 'QC2015P_EVCC/MsgRecv/MsgSelect11'
//  '<S10>'  : 'QC2015P_EVCC/MsgRecv/MsgSelect12'
//  '<S11>'  : 'QC2015P_EVCC/MsgRecv/MsgSelect13'
//  '<S12>'  : 'QC2015P_EVCC/MsgRecv/MsgSelect2'
//  '<S13>'  : 'QC2015P_EVCC/MsgRecv/MsgSelect3'
//  '<S14>'  : 'QC2015P_EVCC/MsgRecv/MsgSelect4'
//  '<S15>'  : 'QC2015P_EVCC/MsgRecv/MsgSelect5'
//  '<S16>'  : 'QC2015P_EVCC/MsgRecv/MsgSelect6'
//  '<S17>'  : 'QC2015P_EVCC/MsgRecv/MsgSelect7'
//  '<S18>'  : 'QC2015P_EVCC/MsgRecv/MsgSelect8'
//  '<S19>'  : 'QC2015P_EVCC/MsgRecv/MsgSelect9'
//  '<S20>'  : 'QC2015P_EVCC/MsgRecv/CHM_CRM_Flag/Compare To Constant'
//  '<S21>'  : 'QC2015P_EVCC/MsgRecv/CHM_CRM_Flag/Compare To Constant1'
//  '<S22>'  : 'QC2015P_EVCC/MsgRecv/CHM_CRM_Flag/Compare To Constant2'
//  '<S23>'  : 'QC2015P_EVCC/MsgRecv/CHM_CRM_Flag/Compare To Constant3'
//  '<S24>'  : 'QC2015P_EVCC/MsgRecv/CHM_CRM_Flag/Compare To Constant4'
//  '<S25>'  : 'QC2015P_EVCC/MsgRecv/CHM_CRM_Flag/Compare To Constant5'
//  '<S26>'  : 'QC2015P_EVCC/MsgRecv/CHM_CRM_Flag/Compare To Constant6'
//  '<S27>'  : 'QC2015P_EVCC/MsgRecv/CHM_CRM_Flag/Compare To Constant7'
//  '<S28>'  : 'QC2015P_EVCC/MsgRecv/CHM_CRM_Flag/Compare To Constant8'
//  '<S29>'  : 'QC2015P_EVCC/MsgRecv/CHM_CRM_Flag/Compare To Constant9'
//  '<S30>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015'
//  '<S31>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015P'
//  '<S32>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/Detect Rise Positive1'
//  '<S33>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/Detect Rise Positive2'
//  '<S34>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/Detect Rise Positive3'
//  '<S35>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/Detect Rise Positive4'
//  '<S36>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/Detect Rise Positive5'
//  '<S37>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/Detect Rise Positive6'
//  '<S38>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/Detect Rise Positive7'
//  '<S39>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/Detect Rise Positive8'
//  '<S40>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/Detect Rise Positive9'
//  '<S41>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/sendCyclic10'
//  '<S42>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/sendCyclic11'
//  '<S43>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/sendCyclic12'
//  '<S44>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/sendCyclic13'
//  '<S45>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/sendCyclic14'
//  '<S46>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/sendCyclic15'
//  '<S47>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/sendCyclic16'
//  '<S48>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/sendCyclic17'
//  '<S49>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/sendCyclic9'
//  '<S50>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/Detect Rise Positive1/Positive'
//  '<S51>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/Detect Rise Positive2/Positive'
//  '<S52>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/Detect Rise Positive3/Positive'
//  '<S53>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/Detect Rise Positive4/Positive'
//  '<S54>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/Detect Rise Positive5/Positive'
//  '<S55>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/Detect Rise Positive6/Positive'
//  '<S56>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/Detect Rise Positive7/Positive'
//  '<S57>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/Detect Rise Positive8/Positive'
//  '<S58>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015/Detect Rise Positive9/Positive'
//  '<S59>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015P/Detect Rise Positive1'
//  '<S60>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015P/Detect Rise Positive2'
//  '<S61>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015P/Detect Rise Positive3'
//  '<S62>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015P/Detect Rise Positive4'
//  '<S63>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015P/Detect Rise Positive5'
//  '<S64>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015P/Detect Rise Positive6'
//  '<S65>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015P/sendCyclic'
//  '<S66>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015P/sendCyclic1'
//  '<S67>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015P/sendCyclic2'
//  '<S68>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015P/sendCyclic3'
//  '<S69>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015P/sendCyclic4'
//  '<S70>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015P/sendCyclic5'
//  '<S71>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015P/Detect Rise Positive1/Positive'
//  '<S72>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015P/Detect Rise Positive2/Positive'
//  '<S73>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015P/Detect Rise Positive3/Positive'
//  '<S74>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015P/Detect Rise Positive4/Positive'
//  '<S75>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015P/Detect Rise Positive5/Positive'
//  '<S76>'  : 'QC2015P_EVCC/MsgSend/MsgSend_2015P/Detect Rise Positive6/Positive'
//  '<S77>'  : 'QC2015P_EVCC/QC2015/Compare To Constant2'
//  '<S78>'  : 'QC2015P_EVCC/QC2015/J1939_TP.CM_PACK'
//  '<S79>'  : 'QC2015P_EVCC/QC2015/J1939_TP.CM_Send'
//  '<S80>'  : 'QC2015P_EVCC/QC2015/MAIN'
//  '<S81>'  : 'QC2015P_EVCC/QC2015/MAIN_CNT'
//  '<S82>'  : 'QC2015P_EVCC/QC2015/SOC1'
//  '<S83>'  : 'QC2015P_EVCC/QC2015/normal250'
//  '<S84>'  : 'QC2015P_EVCC/QC2015/normal250_1'
//  '<S85>'  : 'QC2015P_EVCC/QC2015/normal250_2'
//  '<S86>'  : 'QC2015P_EVCC/QC2015/normal250_3'
//  '<S87>'  : 'QC2015P_EVCC/QC2015/normal250_4'
//  '<S88>'  : 'QC2015P_EVCC/QC2015/normal250_5'
//  '<S89>'  : 'QC2015P_EVCC/QC2015/normal500'
//  '<S90>'  : 'QC2015P_EVCC/QC2015P/AnalysisLM'
//  '<S91>'  : 'QC2015P_EVCC/QC2015P/Bit Shift'
//  '<S92>'  : 'QC2015P_EVCC/QC2015P/Bit Shift1'
//  '<S93>'  : 'QC2015P_EVCC/QC2015P/Bit Shift10'
//  '<S94>'  : 'QC2015P_EVCC/QC2015P/Bit Shift11'
//  '<S95>'  : 'QC2015P_EVCC/QC2015P/Bit Shift2'
//  '<S96>'  : 'QC2015P_EVCC/QC2015P/Bit Shift3'
//  '<S97>'  : 'QC2015P_EVCC/QC2015P/Bit Shift4'
//  '<S98>'  : 'QC2015P_EVCC/QC2015P/Bit Shift5'
//  '<S99>'  : 'QC2015P_EVCC/QC2015P/Bit Shift6'
//  '<S100>' : 'QC2015P_EVCC/QC2015P/Bit Shift7'
//  '<S101>' : 'QC2015P_EVCC/QC2015P/Bit Shift8'
//  '<S102>' : 'QC2015P_EVCC/QC2015P/Bit Shift9'
//  '<S103>' : 'QC2015P_EVCC/QC2015P/Compare To Constant'
//  '<S104>' : 'QC2015P_EVCC/QC2015P/Compare To Constant1'
//  '<S105>' : 'QC2015P_EVCC/QC2015P/Compare To Constant10'
//  '<S106>' : 'QC2015P_EVCC/QC2015P/Compare To Constant11'
//  '<S107>' : 'QC2015P_EVCC/QC2015P/Compare To Constant12'
//  '<S108>' : 'QC2015P_EVCC/QC2015P/Compare To Constant13'
//  '<S109>' : 'QC2015P_EVCC/QC2015P/Compare To Constant14'
//  '<S110>' : 'QC2015P_EVCC/QC2015P/Compare To Constant15'
//  '<S111>' : 'QC2015P_EVCC/QC2015P/Compare To Constant16'
//  '<S112>' : 'QC2015P_EVCC/QC2015P/Compare To Constant17'
//  '<S113>' : 'QC2015P_EVCC/QC2015P/Compare To Constant18'
//  '<S114>' : 'QC2015P_EVCC/QC2015P/Compare To Constant19'
//  '<S115>' : 'QC2015P_EVCC/QC2015P/Compare To Constant2'
//  '<S116>' : 'QC2015P_EVCC/QC2015P/Compare To Constant20'
//  '<S117>' : 'QC2015P_EVCC/QC2015P/Compare To Constant21'
//  '<S118>' : 'QC2015P_EVCC/QC2015P/Compare To Constant22'
//  '<S119>' : 'QC2015P_EVCC/QC2015P/Compare To Constant23'
//  '<S120>' : 'QC2015P_EVCC/QC2015P/Compare To Constant24'
//  '<S121>' : 'QC2015P_EVCC/QC2015P/Compare To Constant25'
//  '<S122>' : 'QC2015P_EVCC/QC2015P/Compare To Constant26'
//  '<S123>' : 'QC2015P_EVCC/QC2015P/Compare To Constant27'
//  '<S124>' : 'QC2015P_EVCC/QC2015P/Compare To Constant28'
//  '<S125>' : 'QC2015P_EVCC/QC2015P/Compare To Constant29'
//  '<S126>' : 'QC2015P_EVCC/QC2015P/Compare To Constant3'
//  '<S127>' : 'QC2015P_EVCC/QC2015P/Compare To Constant30'
//  '<S128>' : 'QC2015P_EVCC/QC2015P/Compare To Constant31'
//  '<S129>' : 'QC2015P_EVCC/QC2015P/Compare To Constant32'
//  '<S130>' : 'QC2015P_EVCC/QC2015P/Compare To Constant33'
//  '<S131>' : 'QC2015P_EVCC/QC2015P/Compare To Constant34'
//  '<S132>' : 'QC2015P_EVCC/QC2015P/Compare To Constant35'
//  '<S133>' : 'QC2015P_EVCC/QC2015P/Compare To Constant36'
//  '<S134>' : 'QC2015P_EVCC/QC2015P/Compare To Constant37'
//  '<S135>' : 'QC2015P_EVCC/QC2015P/Compare To Constant38'
//  '<S136>' : 'QC2015P_EVCC/QC2015P/Compare To Constant39'
//  '<S137>' : 'QC2015P_EVCC/QC2015P/Compare To Constant4'
//  '<S138>' : 'QC2015P_EVCC/QC2015P/Compare To Constant41'
//  '<S139>' : 'QC2015P_EVCC/QC2015P/Compare To Constant5'
//  '<S140>' : 'QC2015P_EVCC/QC2015P/Compare To Constant6'
//  '<S141>' : 'QC2015P_EVCC/QC2015P/Compare To Constant7'
//  '<S142>' : 'QC2015P_EVCC/QC2015P/Compare To Constant8'
//  '<S143>' : 'QC2015P_EVCC/QC2015P/Compare To Constant9'
//  '<S144>' : 'QC2015P_EVCC/QC2015P/LM_Recv'
//  '<S145>' : 'QC2015P_EVCC/QC2015P/LM_Send'
//  '<S146>' : 'QC2015P_EVCC/QC2015P/MAIN_CNT'
//  '<S147>' : 'QC2015P_EVCC/QC2015P/MATLAB Function'
//  '<S148>' : 'QC2015P_EVCC/QC2015P/MATLAB Function1'
//  '<S149>' : 'QC2015P_EVCC/QC2015P/PACK_LM'
//  '<S150>' : 'QC2015P_EVCC/QC2015P/Pack_LM_ACK'
//  '<S151>' : 'QC2015P_EVCC/QC2015P/QC2015P_MAIN'
//  '<S152>' : 'QC2015P_EVCC/QC2015P/QC2015P_STOP'
//  '<S153>' : 'QC2015P_EVCC/QC2015P/SOC'
//  '<S154>' : 'QC2015P_EVCC/QC2015P/VN'
//  '<S155>' : 'QC2015P_EVCC/QC2015P/keep1_for10000ms3'
//  '<S156>' : 'QC2015P_EVCC/QC2015P/keep1_for10ms'
//  '<S157>' : 'QC2015P_EVCC/QC2015P/keep1_for10ms1'
//  '<S158>' : 'QC2015P_EVCC/QC2015P/keep1_for50ms'
//  '<S159>' : 'QC2015P_EVCC/QC2015P/keep50ms1'
//  '<S160>' : 'QC2015P_EVCC/QC2015P/keep50ms2'
//  '<S161>' : 'QC2015P_EVCC/QC2015P/normal1000'
//  '<S162>' : 'QC2015P_EVCC/QC2015P/normal1000_1'
//  '<S163>' : 'QC2015P_EVCC/QC2015P/normal1000_50for3'
//  '<S164>' : 'QC2015P_EVCC/QC2015P/normal1000_50for3_'
//  '<S165>' : 'QC2015P_EVCC/QC2015P/normal250_3'
//  '<S166>' : 'QC2015P_EVCC/QC2015P/Bit Shift/bit_shift'
//  '<S167>' : 'QC2015P_EVCC/QC2015P/Bit Shift1/bit_shift'
//  '<S168>' : 'QC2015P_EVCC/QC2015P/Bit Shift10/bit_shift'
//  '<S169>' : 'QC2015P_EVCC/QC2015P/Bit Shift11/bit_shift'
//  '<S170>' : 'QC2015P_EVCC/QC2015P/Bit Shift2/bit_shift'
//  '<S171>' : 'QC2015P_EVCC/QC2015P/Bit Shift3/bit_shift'
//  '<S172>' : 'QC2015P_EVCC/QC2015P/Bit Shift4/bit_shift'
//  '<S173>' : 'QC2015P_EVCC/QC2015P/Bit Shift5/bit_shift'
//  '<S174>' : 'QC2015P_EVCC/QC2015P/Bit Shift6/bit_shift'
//  '<S175>' : 'QC2015P_EVCC/QC2015P/Bit Shift7/bit_shift'
//  '<S176>' : 'QC2015P_EVCC/QC2015P/Bit Shift8/bit_shift'
//  '<S177>' : 'QC2015P_EVCC/QC2015P/Bit Shift9/bit_shift'

#endif                                 // RTW_HEADER_QC2015P_EVCC_h_

//
// File trailer for generated code.
//
// [EOF]
//
