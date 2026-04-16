/*
 * Decompiled function
 * Entry address: 0x821e8d
 * Signature: undefined FUN_00821e8d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00828f05 @ 0x828f05 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00828f8e @ 0x828f8e | (global)
 * CALLEE: __math_exit @ 0x828f9b | (global)
 * CALLEE: FUN_00828f1c @ 0x828f1c | (global)
 * CALLEE: __startOneArgErrorHandling @ 0x828ea7 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: short | short
 * TYPE: bool | bool
 */

void FUN_00821e8d(int param_1,uint param_2)

{
  uint in_EAX;
  bool in_ZF;
  short in_FPUControlWord;
  float10 in_ST0;
  float10 extraout_ST0;
  
  if (in_ZF) {
    if (((in_EAX & 0xfffff) != 0) || (param_1 != 0)) {
      FUN_00828f1c();
    }
LAB_00821f1c:
    if (DAT_00c9abfc != 0) {
      FUN_00828f8e();
      return;
    }
    __startOneArgErrorHandling();
    return;
  }
  if (in_FPUControlWord != 0x27f) {
    in_EAX = FUN_00828f05();
    in_ST0 = extraout_ST0;
  }
  if (in_EAX < 0x3ff00000) {
    fpatan(in_ST0,SQRT(((float10)1 - in_ST0) * ((float10)1 + in_ST0)));
  }
  else if ((0x3ff00000 < in_EAX) || ((param_2 & 0xfffff) != 0 || param_1 != 0)) goto LAB_00821f1c;
  if (DAT_00c9abfc != 0) {
    FUN_00828f8e();
    return;
  }
  __math_exit();
  return;
}

