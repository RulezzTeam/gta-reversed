/*
 * Decompiled function
 * Entry address: 0x516500
 * Signature: undefined FUN_00516500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050d510 @ 0x50d510 | (global)
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_00516500(void)

{
  float fVar1;
  int in_ECX;
  
  fVar1 = (float)DAT_00b7cb84;
  if (DAT_00b7cb84 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (fVar1 < *(float *)(in_ECX + 0xca8) != (fVar1 == *(float *)(in_ECX + 0xca8))) {
    FUN_0050d510((fVar1 - *(float *)(in_ECX + 0xca4)) /
                 (*(float *)(in_ECX + 0xca8) - *(float *)(in_ECX + 0xca4)));
    return;
  }
  if (*(char *)(in_ECX + 0xced) != '\0') {
    *(undefined1 *)(in_ECX + 0xcb5) = 1;
  }
  return;
}

