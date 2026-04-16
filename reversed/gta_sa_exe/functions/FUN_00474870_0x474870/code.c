/*
 * Decompiled function
 * Entry address: 0x474870
 * Signature: undefined FUN_00474870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

undefined4 FUN_00474870(void)

{
  float fVar1;
  int in_ECX;
  
  fVar1 = (float)DAT_00b7cb84;
  if (DAT_00b7cb84 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (fVar1 < *(float *)(in_ECX + 0xc60) != (fVar1 == *(float *)(in_ECX + 0xc60))) {
    return 1;
  }
  return 0;
}

