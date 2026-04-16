/*
 * Decompiled function
 * Entry address: 0x516440
 * Signature: undefined FUN_00516440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050d350 @ 0x50d350 | (global)
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_00516440(void)

{
  float fVar1;
  int in_ECX;
  
  fVar1 = (float)DAT_00b7cb84;
  if (DAT_00b7cb84 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (fVar1 < *(float *)(in_ECX + 0xc60) != (fVar1 == *(float *)(in_ECX + 0xc60))) {
    FUN_0050d350((fVar1 - *(float *)(in_ECX + 0xc5c)) /
                 (*(float *)(in_ECX + 0xc60) - *(float *)(in_ECX + 0xc5c)));
    return;
  }
  if (*(char *)(in_ECX + 0xcef) != '\0') {
    *(undefined1 *)(in_ECX + 0xc8c) = 1;
  }
  return;
}

