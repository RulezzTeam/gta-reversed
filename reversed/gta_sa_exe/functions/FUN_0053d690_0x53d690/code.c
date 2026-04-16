/*
 * Decompiled function
 * Entry address: 0x53d690
 * Signature: undefined FUN_0053d690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006ff420 @ 0x6ff420 | (global)
 * CALLEE: FUN_00719500 @ 0x719500 | (global)
 * CALLEE: ? @ (const, 0x67, 4) | (global)
 * CALLEE: FUN_0072fc70 @ 0x72fc70 | (global)
 * CALLEE: FUN_007328c0 @ 0x7328c0 | (global)
 * CALLEE: FUN_007ee340 @ 0x7ee340 | (global)
 * CALLEE: thunk_FUN_00745210 @ 0x619450 | (global)
 * CALLEE: FUN_00727350 @ 0x727350 | (global)
 * CALLEE: FUN_00727c10 @ 0x727c10 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: short | short
 */

undefined4
FUN_0053d690(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5,undefined1 param_6,short param_7)

{
  int iVar1;
  float10 fVar2;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  FUN_006ff420();
  FUN_00719500(0x437f0000);
  fVar2 = (float10)fptan((float10)DAT_008d5038 * (float10)0.008726646);
  uStack_17 = param_2;
  uStack_18 = param_1;
  uStack_14 = param_4;
  uStack_13 = param_5;
  uStack_16 = param_3;
  uStack_15 = (undefined1)param_7;
  uStack_12 = param_6;
  uStack_11 = uStack_15;
  FUN_0072fc70(DAT_00c1703c,0,(float)fVar2,DAT_00c3efa4);
  FUN_007328c0(DAT_00c1703c);
  FUN_007ee340(DAT_00c1703c,&uStack_18,2);
  iVar1 = thunk_FUN_00745210(DAT_00c1703c);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00727350();
  if (param_7 != 0) {
    fStack_8 = (float)DAT_00c17044;
    fStack_c = (float)DAT_00c17048;
    uStack_10 = 0;
    uStack_4 = 0;
    FUN_00727c10(&uStack_10,&uStack_14,&uStack_14,&uStack_18,&uStack_18);
  }
  return 1;
}

