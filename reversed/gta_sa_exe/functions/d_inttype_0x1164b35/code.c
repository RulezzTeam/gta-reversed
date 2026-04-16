/*
 * Decompiled function
 * Entry address: 0x1164b35
 * Signature: undefined __d_inttype(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __fpclass @ 0x1166637 | (global)
 * CALLEE: __frnd @ 0x1166626 | (global)
 * TYPE: uint | uint
 * TYPE: double | double
 * TYPE: undefined8 | undefined8
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __d_inttype
   
   Library: Visual Studio 2003 Release */

undefined4 __d_inttype(double param_1)

{
  uint uVar1;
  float10 fVar2;
  undefined8 extraout_var;
  
  uVar1 = __fpclass(param_1);
  if ((uVar1 & 0x90) == 0) {
    fVar2 = (float10)__frnd(param_1,extraout_var);
    if ((double)fVar2 == param_1) {
      param_1 = param_1 / _DAT_01543260;
      fVar2 = (float10)__frnd();
      if ((float10)param_1 == fVar2) {
        return 2;
      }
      return 1;
    }
  }
  return 0;
}

