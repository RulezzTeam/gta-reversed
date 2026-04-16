/*
 * Decompiled function
 * Entry address: 0x822394
 * Signature: undefined FUN_00822394(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __fload_withFB @ 0x828f35 | (global)
 * CALLEE: FUN_00828f05 @ 0x828f05 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00828f8e @ 0x828f8e | (global)
 * CALLEE: __math_exit @ 0x828f9b | (global)
 * CALLEE: FUN_00828f1c @ 0x828f1c | (global)
 * CALLEE: __startOneArgErrorHandling @ 0x828ea7 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: short | short
 * TYPE: undefined1 | undefined1
 */

void FUN_00822394(int param_1,uint param_2)

{
  uint uVar1;
  undefined1 in_ZF;
  short in_FPUControlWord;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar2;
  
  uVar1 = __fload_withFB();
  if ((bool)in_ZF) {
    if (((uVar1 & 0xfffff) != 0) || (param_1 != 0)) {
      FUN_00828f1c();
    }
LAB_0082242c:
    if (DAT_00c9abfc != 0) {
      FUN_00828f8e();
      return;
    }
    __startOneArgErrorHandling();
    return;
  }
  fVar2 = extraout_ST0;
  if (in_FPUControlWord != 0x27f) {
    uVar1 = FUN_00828f05();
    fVar2 = extraout_ST0_00;
  }
  if (uVar1 < 0x3ff00000) {
    fpatan(SQRT(((float10)1 - fVar2) * ((float10)1 + fVar2)),fVar2);
  }
  else if ((0x3ff00000 < uVar1) || ((param_2 & 0xfffff) != 0 || param_1 != 0)) goto LAB_0082242c;
  if (DAT_00c9abfc != 0) {
    FUN_00828f8e();
    return;
  }
  __math_exit();
  return;
}

