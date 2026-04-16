/*
 * Decompiled function
 * Entry address: 0x53d7a0
 * Signature: undefined FUN_0053d7a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006ff420 @ 0x6ff420 | (global)
 * CALLEE: ? @ (const, 0x67, 4) | (global)
 * CALLEE: FUN_0072fc70 @ 0x72fc70 | (global)
 * CALLEE: FUN_007328c0 @ 0x7328c0 | (global)
 * CALLEE: FUN_007ee340 @ 0x7ee340 | (global)
 * CALLEE: thunk_FUN_00745210 @ 0x619450 | (global)
 * CALLEE: FUN_00734650 @ 0x734650 | (global)
 * CALLEE: FUN_0059bb60 @ 0x59bb60 | (global)
 * CALLEE: FUN_00714650 @ 0x714650 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float | float
 */

undefined4 FUN_0053d7a0(void)

{
  int iVar1;
  float10 fVar2;
  float fVar3;
  
  fVar3 = DAT_008d5038 * 0.008726646;
  FUN_006ff420(fVar3);
  fVar2 = (float10)fptan((float10)fVar3);
  FUN_0072fc70(DAT_00c1703c,0,(float)fVar2,DAT_00c3efa4);
  FUN_007328c0(DAT_00c1703c);
  FUN_007ee340(DAT_00c1703c,&DAT_00b72ca0,6);
  iVar1 = thunk_FUN_00745210(DAT_00c1703c);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00734650();
  FUN_0059bb60();
  FUN_00714650();
  return 1;
}

