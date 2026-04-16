/*
 * Decompiled function
 * Entry address: 0x4e3fba
 * Signature: undefined FUN_004e3fba(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_00691250 @ 0x691250 | (global)
 * CALLEE: FUN_004ef850 @ 0x4ef850 | (global)
 * CALLEE: FUN_004e3350 @ 0x4e3350 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_004e3fba(void)

{
  char in_AL;
  int iVar1;
  int iVar2;
  int unaff_ESI;
  
  if ((in_AL != '\0') && (*(char *)(unaff_ESI + 0x98) != '\0')) {
    if (*(int *)(*(int *)(unaff_ESI + 4) + 0x47c) != 0) {
      iVar1 = FUN_00681810(3);
      if (iVar1 != 0) {
        FUN_00681810(3);
        FUN_00691250();
      }
    }
    if ((&DAT_00b61c38)[*(short *)(unaff_ESI + 0xa8) * 0xe] == 5) {
      if (*(int *)(unaff_ESI + 0xa0) != 0) {
        FUN_004ef850();
      }
      *(undefined4 *)(unaff_ESI + 0xa0) = 0;
    }
    iVar1 = (int)*(short *)(unaff_ESI + 0xa8);
    iVar2 = iVar1 * 0x1c;
    if ((&DAT_00b61c51)[iVar2] == '\0') {
      if ((&DAT_00b61c52)[iVar2] == '\0') {
        FUN_004e3350();
      }
      else {
        FUN_004e3350();
        (&DAT_00b61c52)[*(short *)(unaff_ESI + 0xa8) * 0x1c] = 1;
        (&DAT_00b61c38)[*(short *)(unaff_ESI + 0xa8) * 0xe] = 4;
      }
    }
    else {
      (&DAT_00b61c38)[iVar1 * 0xe] = 0;
      (&DAT_00b61c3c)[iVar1 * 7] = 0;
      (&DAT_00b61c40)[iVar1 * 7] = 0;
      (&DAT_00b61c44)[iVar1 * 0xe] = 0xffff;
      (&DAT_00b61c46)[iVar1 * 0xe] = 0xffff;
      (&DAT_00b61c48)[iVar1 * 7] = 0;
      (&DAT_00b61c4c)[iVar1 * 0xe] = 0xffff;
      (&DAT_00b61c4e)[iVar1 * 0xe] = 0xffff;
      (&DAT_00b61c51)[iVar2] = 0;
      (&DAT_00b61c52)[iVar2] = 0;
      (&DAT_00b61c50)[iVar2] = 0;
      (&DAT_00b61c51)[*(short *)(unaff_ESI + 0xa8) * 0x1c] = 1;
      (&DAT_00b61c38)[*(short *)(unaff_ESI + 0xa8) * 0xe] = 4;
    }
    *(undefined1 *)(unaff_ESI + 0x98) = 0;
    if (*(short *)(unaff_ESI + 0x92) == 2) {
      DAT_00b613e5 = 0;
    }
    *(undefined2 *)(unaff_ESI + 0xa8) = 0xffff;
  }
  return;
}

