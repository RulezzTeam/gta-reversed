/*
 * Decompiled function
 * Entry address: 0x76a598
 * Signature: undefined FUN_0076a598(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_007672d4 @ 0x7672e1 | (global)
 * CALLEE: thunk_FUN_00766a51 @ 0x766a62 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: float[6] | float[6
 */

void FUN_0076a598(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
                 undefined4 param_9)

{
  float fVar1;
  undefined4 *puVar2;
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
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float afStack_50 [6];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  puVar2 = &uStack_90;
  switch(((param_8 != (undefined4 *)0x0) << 1 | param_7 != (undefined4 *)0x0) << 1 |
         param_6 != (undefined4 *)0x0) {
  case '\0':
    uStack_58 = 0;
    uStack_5c = 0;
    uStack_60 = 0;
    uStack_64 = 0;
    uStack_6c = 0;
    uStack_70 = 0;
    uStack_74 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_84 = 0;
    uStack_88 = 0;
    uStack_8c = 0;
    uStack_54 = 0x3f800000;
    uStack_68 = 0x3f800000;
    uStack_7c = 0x3f800000;
    uStack_90 = 0x3f800000;
    break;
  case '\x01':
    puVar2 = param_6;
    break;
  case '\x02':
    puVar2 = param_7;
    break;
  case '\x03':
    param_8 = param_7;
    goto LAB_0076a66c;
  case '\x04':
    puVar2 = param_8;
    break;
  case '\x05':
    goto LAB_0076a66c;
  case '\x06':
    param_6 = param_7;
    goto LAB_0076a66c;
  case '\a':
    thunk_FUN_007672d4(&uStack_90,param_8,param_7);
    param_8 = &uStack_90;
LAB_0076a66c:
    thunk_FUN_007672d4(&uStack_90,param_8,param_6);
  }
  if (param_5 != (int *)0x0) {
    afStack_50[0] = (float)param_5[2];
    if (param_5[2] < 0) {
      afStack_50[0] = afStack_50[0] + 4.2949673e+09;
    }
    afStack_50[0] = afStack_50[0] * 0.5;
    afStack_50[1] = 0.0;
    afStack_50[2] = 0.0;
    afStack_50[3] = 0.0;
    afStack_50[4] = 0.0;
    fVar1 = (float)param_5[3];
    if (param_5[3] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    afStack_50[5] = fVar1 * -0.5;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    fStack_28 = (float)param_5[5] - (float)param_5[4];
    uStack_24 = 0;
    fStack_20 = (float)*param_5;
    if (*param_5 < 0) {
      fStack_20 = fStack_20 + 4.2949673e+09;
    }
    fStack_20 = fStack_20 + afStack_50[0];
    fStack_1c = (float)param_5[1];
    if (param_5[1] < 0) {
      fStack_1c = fStack_1c + 4.2949673e+09;
    }
    iStack_18 = param_5[4];
    fStack_1c = fVar1 * 0.5 + fStack_1c;
    uStack_14 = 0x3f800000;
    thunk_FUN_007672d4(&uStack_90,puVar2,afStack_50);
    puVar2 = &uStack_90;
  }
  thunk_FUN_00766a51(param_1,param_2,param_3,param_4,puVar2,param_9);
  return;
}

