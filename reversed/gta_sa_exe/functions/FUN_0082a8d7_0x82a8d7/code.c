/*
 * Decompiled function
 * Entry address: 0x82a8d7
 * Signature: undefined FUN_0082a8d7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00824e97 @ 0x824e97 | (global)
 * CALLEE: FUN_00833608 @ 0x833608 | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: double | double
 */

undefined4 FUN_0082a8d7(double param_1)

{
  uint uVar1;
  float10 fVar2;
  undefined8 extraout_var;
  
  uVar1 = FUN_00824e97(param_1);
  if ((uVar1 & 0x90) == 0) {
    fVar2 = (float10)FUN_00833608(param_1,extraout_var);
    if ((double)fVar2 == param_1) {
      param_1 = param_1 / 2.0;
      fVar2 = (float10)FUN_00833608();
      if (fVar2 == (float10)param_1) {
        return 2;
      }
      return 1;
    }
  }
  return 0;
}

