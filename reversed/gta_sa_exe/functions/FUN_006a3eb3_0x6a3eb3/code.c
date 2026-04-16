/*
 * Decompiled function
 * Entry address: 0x6a3eb3
 * Signature: undefined FUN_006a3eb3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * CALLEE: FUN_0053ff90 @ 0x53ff90 | (global)
 * CALLEE: FUN_0053fdd0 @ 0x53fdd0 | (global)
 * CALLEE: FUN_0053fe10 @ 0x53fe10 | (global)
 * CALLEE: FUN_0053fe70 @ 0x53fe70 | (global)
 * CALLEE: FUN_006d3630 @ 0x6d3630 | (global)
 * CALLEE: FUN_006a3bd0 @ 0x6a3bd0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: short | short
 */

void FUN_006a3eb3(undefined4 param_1,undefined4 param_2,char param_3)

{
  float fVar1;
  char cVar2;
  short sVar3;
  int unaff_ESI;
  int unaff_EDI;
  
  cVar2 = FUN_005df8f0();
  if (cVar2 != '\0') {
    unaff_EDI = FUN_00609560();
  }
  if (param_3 < '\x01') {
    if (param_3 < '\0') {
      *(uint *)(unaff_ESI + 0x38c) = *(uint *)(unaff_ESI + 0x38c) & 0xfff7ffff;
      *(undefined4 *)(unaff_ESI + 0x8a4) = 0x3f800000;
      *(undefined1 *)(unaff_ESI + 0x48a) = 0;
      goto LAB_006a3eeb;
    }
    if ((*(int *)(unaff_ESI + 0x8a4) != 0x3f800000) || (*(char *)(unaff_ESI + 0x48a) < '\x01')) {
      if (0.0 <= *(float *)(unaff_ESI + 0x8a4)) {
        fVar1 = 1.0 - *(float *)(unaff_ESI + 0x49c);
        if (fVar1 < 0.25) {
          fVar1 = 0.25;
        }
        fVar1 = DAT_00b7cb5c * 0.001 * fVar1 + *(float *)(unaff_ESI + 0x8a4);
        *(float *)(unaff_ESI + 0x8a4) = fVar1;
        if (1.0 < fVar1) {
          *(undefined4 *)(unaff_ESI + 0x8a4) = 0x3f800000;
        }
        FUN_006a3bd0((1.0 - *(float *)(unaff_ESI + 0x8a4)) * 0.5);
        return;
      }
      fVar1 = *(float *)(unaff_ESI + 0x8a4) - DAT_00b7cb5c * 0.001;
      *(float *)(unaff_ESI + 0x8a4) = fVar1;
      if ((fVar1 < -1.0) &&
         (*(undefined4 *)(unaff_ESI + 0x8a4) = 0x358637bd, *(char *)(unaff_ESI + 0x48a) == '\0')) {
        *(uint *)(unaff_ESI + 0x38c) = *(uint *)(unaff_ESI + 0x38c) & 0xfff7ffff;
        FUN_006d3630(0xf);
        *(undefined4 *)(unaff_ESI + 0x8a4) = 0x3f800000;
      }
      if (0.0 < *(float *)(unaff_ESI + 0x49c)) {
        FUN_006a3bd0(ABS(*(float *)(unaff_ESI + 0x49c)) * 0.5 + 0.5);
        return;
      }
      FUN_006a3bd0(0x3f000000);
      return;
    }
    if ((*(byte *)(unaff_ESI + 0x36) & 0xf8) != 0x18) {
      if (unaff_EDI == 0) goto LAB_006a3eeb;
      sVar3 = FUN_0053ff90();
      if (sVar3 == 0) goto LAB_006a3eeb;
      cVar2 = FUN_0053fdd0();
      if (cVar2 != '\0') goto LAB_006a3eeb;
      cVar2 = FUN_0053fe10();
      if (cVar2 != '\0') goto LAB_006a3eeb;
      cVar2 = FUN_0053fe70();
      if (cVar2 != '\0') goto LAB_006a3eeb;
    }
    *(undefined4 *)(unaff_ESI + 0x8a4) = 0xb58637bd;
    if ('d' < *(char *)(unaff_ESI + 0x48a)) goto LAB_006a3eeb;
    param_3 = *(char *)(unaff_ESI + 0x48a) + -1;
  }
  else {
    *(uint *)(unaff_ESI + 0x38c) = *(uint *)(unaff_ESI + 0x38c) | 0x80000;
    *(undefined4 *)(unaff_ESI + 0x8a4) = 0x3f800000;
  }
  *(char *)(unaff_ESI + 0x48a) = param_3;
LAB_006a3eeb:
  if (*(int *)(unaff_ESI + 0x978) != 0) {
    FUN_004aa3f0();
    *(undefined4 *)(unaff_ESI + 0x978) = 0;
  }
  if (*(int *)(unaff_ESI + 0x97c) != 0) {
    FUN_004aa3f0();
    *(undefined4 *)(unaff_ESI + 0x97c) = 0;
  }
  return;
}

