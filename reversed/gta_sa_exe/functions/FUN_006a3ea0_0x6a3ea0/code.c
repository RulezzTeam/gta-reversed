/*
 * Decompiled function
 * Entry address: 0x6a3ea0
 * Signature: undefined FUN_006a3ea0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00401ccb @ 0x401ccb | (global)
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * CALLEE: FUN_006d3630 @ 0x6d3630 | (global)
 * CALLEE: FUN_006a3bd0 @ 0x6a3bd0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 */

/* WARNING: Removing unreachable block (ram,0x006a3f64) */
/* WARNING: Removing unreachable block (ram,0x006a3f74) */
/* WARNING: Removing unreachable block (ram,0x006a3f83) */
/* WARNING: Removing unreachable block (ram,0x006a3f92) */

void FUN_006a3ea0(char param_1)

{
  float fVar1;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x36) & 0xf8) == 0) {
    FUN_00401ccb();
    return;
  }
  if (param_1 < '\x01') {
    if (param_1 < '\0') {
      *(uint *)(in_ECX + 0x38c) = *(uint *)(in_ECX + 0x38c) & 0xfff7ffff;
      *(undefined4 *)(in_ECX + 0x8a4) = 0x3f800000;
      *(undefined1 *)(in_ECX + 0x48a) = 0;
      goto LAB_006a3eeb;
    }
    if ((*(int *)(in_ECX + 0x8a4) != 0x3f800000) || (*(char *)(in_ECX + 0x48a) < '\x01')) {
      if (0.0 <= *(float *)(in_ECX + 0x8a4)) {
        fVar1 = 1.0 - *(float *)(in_ECX + 0x49c);
        if (fVar1 < 0.25) {
          fVar1 = 0.25;
        }
        fVar1 = DAT_00b7cb5c * 0.001 * fVar1 + *(float *)(in_ECX + 0x8a4);
        *(float *)(in_ECX + 0x8a4) = fVar1;
        if (1.0 < fVar1) {
          *(undefined4 *)(in_ECX + 0x8a4) = 0x3f800000;
        }
        FUN_006a3bd0((1.0 - *(float *)(in_ECX + 0x8a4)) * 0.5);
        return;
      }
      fVar1 = *(float *)(in_ECX + 0x8a4) - DAT_00b7cb5c * 0.001;
      *(float *)(in_ECX + 0x8a4) = fVar1;
      if ((fVar1 < -1.0) &&
         (*(undefined4 *)(in_ECX + 0x8a4) = 0x358637bd, *(char *)(in_ECX + 0x48a) == '\0')) {
        *(uint *)(in_ECX + 0x38c) = *(uint *)(in_ECX + 0x38c) & 0xfff7ffff;
        FUN_006d3630(0xf);
        *(undefined4 *)(in_ECX + 0x8a4) = 0x3f800000;
      }
      if (0.0 < *(float *)(in_ECX + 0x49c)) {
        FUN_006a3bd0(ABS(*(float *)(in_ECX + 0x49c)) * 0.5 + 0.5);
        return;
      }
      FUN_006a3bd0(0x3f000000);
      return;
    }
    if ((*(byte *)(in_ECX + 0x36) & 0xf8) != 0x18) goto LAB_006a3eeb;
    *(undefined4 *)(in_ECX + 0x8a4) = 0xb58637bd;
    if ('d' < *(char *)(in_ECX + 0x48a)) goto LAB_006a3eeb;
    param_1 = *(char *)(in_ECX + 0x48a) + -1;
  }
  else {
    *(uint *)(in_ECX + 0x38c) = *(uint *)(in_ECX + 0x38c) | 0x80000;
    *(undefined4 *)(in_ECX + 0x8a4) = 0x3f800000;
  }
  *(char *)(in_ECX + 0x48a) = param_1;
LAB_006a3eeb:
  if (*(int *)(in_ECX + 0x978) != 0) {
    FUN_004aa3f0();
    *(undefined4 *)(in_ECX + 0x978) = 0;
  }
  if (*(int *)(in_ECX + 0x97c) != 0) {
    FUN_004aa3f0();
    *(undefined4 *)(in_ECX + 0x97c) = 0;
  }
  return;
}

