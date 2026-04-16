/*
 * Decompiled function
 * Entry address: 0x76a798
 * Signature: undefined FUN_0076a798(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_007672d4 @ 0x7672e1 | (global)
 * CALLEE: thunk_FUN_00767948 @ 0x767955 | (global)
 * CALLEE: thunk_FUN_00766a25 @ 0x766a32 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: float | float
 */

float * FUN_0076a798(float *param_1,float *param_2,int *param_3,undefined4 *param_4,
                    undefined4 *param_5,undefined4 *param_6)

{
  float fVar1;
  float fVar2;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  switch(((param_6 != (undefined4 *)0x0) << 1 | param_5 != (undefined4 *)0x0) << 1 |
         param_4 != (undefined4 *)0x0) {
  case '\0':
    uStack_18 = 0;
    uStack_1c = 0;
    uStack_20 = 0;
    uStack_24 = 0;
    uStack_2c = 0;
    uStack_30 = 0;
    uStack_34 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
    uStack_44 = 0;
    uStack_48 = 0;
    uStack_4c = 0;
    uStack_14 = 0x3f800000;
    uStack_28 = 0x3f800000;
    uStack_3c = 0x3f800000;
    uStack_50 = 0x3f800000;
    goto switchD_0076a7d5_default;
  case '\x01':
    param_6 = param_4;
    goto LAB_0076a873;
  case '\x02':
    param_6 = param_5;
    goto LAB_0076a873;
  case '\x03':
    param_6 = param_5;
    break;
  case '\x04':
    goto LAB_0076a873;
  case '\x05':
    break;
  case '\x06':
    param_4 = param_5;
    break;
  case '\a':
    thunk_FUN_007672d4(&uStack_50,param_6,param_5);
    param_6 = &uStack_50;
    break;
  default:
    goto switchD_0076a7d5_default;
  }
  thunk_FUN_007672d4(&uStack_50,param_6,param_4);
  param_6 = &uStack_50;
LAB_0076a873:
  thunk_FUN_00767948(&uStack_50,0,param_6);
switchD_0076a7d5_default:
  if (param_3 != (int *)0x0) {
    fVar1 = (float)*param_3;
    if (*param_3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)param_3[2];
    if (param_3[2] < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar2 = (*param_2 - fVar1) / fVar2;
    *param_1 = (fVar2 + fVar2) - 1.0;
    fVar1 = (float)param_3[1];
    if (param_3[1] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)param_3[3];
    if (param_3[3] < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar2 = (param_2[1] - fVar1) / fVar2;
    param_1[1] = -((fVar2 + fVar2) - 1.0);
    param_1[2] = (param_2[2] - (float)param_3[4]) / ((float)param_3[5] - (float)param_3[4]);
    param_2 = param_1;
  }
  thunk_FUN_00766a25(param_1,param_2,&uStack_50);
  return param_1;
}

