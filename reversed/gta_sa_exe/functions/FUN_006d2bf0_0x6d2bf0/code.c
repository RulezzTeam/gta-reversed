/*
 * Decompiled function
 * Entry address: 0x6d2bf0
 * Signature: undefined FUN_006d2bf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055e710 @ 0x55e710 | (global)
 * CALLEE: FUN_0055e8d0 @ 0x55e8d0 | (global)
 * CALLEE: FUN_0055e8f0 @ 0x55e8f0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 */

void FUN_006d2bf0(int param_1)

{
  float fVar1;
  char cVar2;
  int in_ECX;
  
  cVar2 = FUN_0055e710(*(undefined1 *)(param_1 + 0x23));
  if ((cVar2 != '\0') || (0.2 <= DAT_00c81324)) {
    if (*(float *)(in_ECX + 0x4b0) <= 1.0) {
      return;
    }
    fVar1 = *(float *)(in_ECX + 0x4b0) - DAT_00b7cb5c * 0.01;
  }
  else {
    cVar2 = FUN_0055e8d0(*(undefined1 *)(param_1 + 0x23));
    if (cVar2 == '\0') {
      cVar2 = FUN_0055e8f0(*(undefined1 *)(param_1 + 0x23));
      if (cVar2 == '\0') {
        return;
      }
      if (SQRT(*(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
               *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44)) <= 0.04) {
        return;
      }
      if (*(float *)(in_ECX + 0x4b0) <= 4.0) {
        return;
      }
      fVar1 = *(float *)(in_ECX + 0x4b0) - DAT_00b7cb5c * 0.02;
      if (fVar1 < 4.0) {
        *(undefined4 *)(in_ECX + 0x4b0) = 0x40800000;
        return;
      }
    }
    else {
      if (SQRT(*(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
               *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44)) <= 0.06) {
        return;
      }
      fVar1 = DAT_00b7cb5c * 0.003 + *(float *)(in_ECX + 0x4b0);
      if (15.0 < fVar1) {
        *(undefined4 *)(in_ECX + 0x4b0) = 0x41700000;
        return;
      }
    }
  }
  *(float *)(in_ECX + 0x4b0) = fVar1;
  return;
}

