/*
 * Decompiled function
 * Entry address: 0x6d5400
 * Signature: undefined FUN_006d5400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_006d5400(void)

{
  uint uVar1;
  float *pfVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x594);
  if ((uVar1 == 0xb) ||
     (((uVar1 == 6 && (uVar1 = 0, *(char *)(in_ECX + 0x5c0) != '\0')) ||
      (uVar1 = CONCAT31((int3)(uVar1 >> 8),*(char *)(in_ECX + 0x42c)),
      *(char *)(in_ECX + 0x42c) < '\0')))) {
    return uVar1 & 0xffffff00;
  }
  pfVar2 = *(float **)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x5c);
  if (*(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x3c) != 5) {
    pfVar2 = pfVar2 + 0xc;
  }
  if (0.0 < *pfVar2 * *pfVar2 + pfVar2[1] * pfVar2[1] + pfVar2[2] * pfVar2[2]) {
    return 1;
  }
  return 0;
}

