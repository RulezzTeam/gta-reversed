/*
 * Decompiled function
 * Entry address: 0x831f4c
 * Signature: undefined FUN_00831f4c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00831d46 @ 0x831d46 | (global)
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00831f4c(void)

{
  float10 in_ST0;
  float10 fVar1;
  float10 in_ST1;
  
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    fVar1 = (float10)FUN_00831d46();
    return fVar1;
  }
  if (SUB104(in_ST1,0) != 0 || (int)((unkuint10)in_ST1 >> 0x20) != 0) {
    fVar1 = (float10)FUN_00831d46(in_ST1 * (float10)_DAT_008e3884);
    return fVar1;
  }
  return in_ST0 - (in_ST0 / in_ST1) * in_ST1;
}

