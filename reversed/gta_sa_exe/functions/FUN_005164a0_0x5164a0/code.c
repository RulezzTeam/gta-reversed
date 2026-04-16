/*
 * Decompiled function
 * Entry address: 0x5164a0
 * Signature: undefined FUN_005164a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050d430 @ 0x50d430 | (global)
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_005164a0(void)

{
  float fVar1;
  int in_ECX;
  
  fVar1 = (float)DAT_00b7cb84;
  if (DAT_00b7cb84 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (fVar1 < *(float *)(in_ECX + 0xcc0) != (fVar1 == *(float *)(in_ECX + 0xcc0))) {
    FUN_0050d430((fVar1 - *(float *)(in_ECX + 0xcbc)) /
                 (*(float *)(in_ECX + 0xcc0) - *(float *)(in_ECX + 0xcbc)));
    return;
  }
  if (*(char *)(in_ECX + 0xcee) != '\0') {
    *(undefined1 *)(in_ECX + 0xcec) = 1;
  }
  return;
}

