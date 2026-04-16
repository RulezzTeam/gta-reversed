/*
 * Decompiled function
 * Entry address: 0x4748a0
 * Signature: undefined FUN_004748a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

undefined4 FUN_004748a0(void)

{
  float fVar1;
  int in_ECX;
  
  fVar1 = (float)DAT_00b7cb84;
  if (DAT_00b7cb84 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (fVar1 < *(float *)(in_ECX + 0xcc0) != (fVar1 == *(float *)(in_ECX + 0xcc0))) {
    return 1;
  }
  return 0;
}

