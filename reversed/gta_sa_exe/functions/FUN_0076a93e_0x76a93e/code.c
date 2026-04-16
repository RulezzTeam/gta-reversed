/*
 * Decompiled function
 * Entry address: 0x76a93e
 * Signature: undefined FUN_0076a93e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_007672d4 @ 0x7672e1 | (global)
 * CALLEE: thunk_FUN_00767948 @ 0x767955 | (global)
 * CALLEE: thunk_FUN_00766a51 @ 0x766a62 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: float | float
 * TYPE: float[6] | float[6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0076a93e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
                 undefined4 param_9)

{
  float fVar1;
  float fVar2;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float afStack_50 [6];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  switch(((param_8 != (undefined4 *)0x0) << 1 | param_7 != (undefined4 *)0x0) << 1 |
         param_6 != (undefined4 *)0x0) {
  case '\0':
    uStack_68 = 0;
    uStack_6c = 0;
    uStack_70 = 0;
    uStack_74 = 0;
    uStack_7c = 0;
    uStack_80 = 0;
    uStack_84 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_94 = 0;
    uStack_98 = 0;
    uStack_9c = 0;
    uStack_64 = 0x3f800000;
    uStack_78 = 0x3f800000;
    uStack_8c = 0x3f800000;
    uStack_a0 = 0x3f800000;
    goto switchD_0076a97e_default;
  case '\x01':
    param_8 = param_6;
    goto LAB_0076aa1c;
  case '\x02':
    param_8 = param_7;
    goto LAB_0076aa1c;
  case '\x03':
    param_8 = param_7;
    break;
  case '\x04':
    goto LAB_0076aa1c;
  case '\x05':
    break;
  case '\x06':
    param_6 = param_7;
    break;
  case '\a':
    thunk_FUN_007672d4(&uStack_a0,param_8,param_7);
    param_8 = &uStack_a0;
    break;
  default:
    goto switchD_0076a97e_default;
  }
  thunk_FUN_007672d4(&uStack_a0,param_8,param_6);
  param_8 = &uStack_a0;
LAB_0076aa1c:
  thunk_FUN_00767948(&uStack_a0,0,param_8);
switchD_0076a97e_default:
  if (param_5 != (int *)0x0) {
    afStack_50[0] = (float)param_5[2];
    if (param_5[2] < 0) {
      afStack_50[0] = afStack_50[0] + 4.2949673e+09;
    }
    afStack_50[0] = _FUN_00858ca0 / afStack_50[0];
    fVar1 = (float)param_5[3];
    if (param_5[3] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fStack_28 = 1.0 / ((float)param_5[5] - (float)param_5[4]);
    afStack_50[1] = 0.0;
    afStack_50[2] = 0.0;
    afStack_50[3] = 0.0;
    afStack_50[4] = 0.0;
    afStack_50[5] = -(_FUN_00858ca0 / fVar1);
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_24 = 0;
    fVar2 = (float)*param_5;
    if (*param_5 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fStack_20 = -(fVar2 * afStack_50[0]) - 1.0;
    fVar2 = (float)param_5[1];
    if (param_5[1] < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fStack_1c = fVar2 * (_FUN_00858ca0 / fVar1) - 1.0;
    fStack_18 = -(fStack_28 * (float)param_5[4]);
    uStack_14 = 0x3f800000;
    thunk_FUN_007672d4(&uStack_a0,&uStack_a0,afStack_50);
  }
  thunk_FUN_00766a51(param_1,param_2,param_3,param_4,&uStack_a0,param_9);
  return;
}

