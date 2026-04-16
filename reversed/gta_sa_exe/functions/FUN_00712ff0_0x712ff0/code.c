/*
 * Decompiled function
 * Entry address: 0x712ff0
 * Signature: undefined FUN_00712ff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00712ff0(void)

{
  float10 fVar1;
  
  fVar1 = (float10)fsin((float10)DAT_00b6f178 - (float10)0.85);
  _DAT_00c6aa70 = (float)(fVar1 * (float10)DAT_00c812f0 * (float10)0.001 + (float10)_DAT_00c6aa70);
  DAT_00c6aa6c = FUN_00821b40();
  return;
}

