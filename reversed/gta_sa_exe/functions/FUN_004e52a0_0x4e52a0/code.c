/*
 * Decompiled function
 * Entry address: 0x4e52a0
 * Signature: undefined FUN_004e52a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e3fb0 @ 0x4e3fb0 | (global)
 * TYPE: int | int
 * TYPE: short | short
 */

void FUN_004e52a0(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_00b613fd != '\0') {
    if ((-1 < DAT_00b61408) && (-1 < DAT_00b61404)) {
      sVar1 = (&DAT_00b61c38)[DAT_00b61408 * 0xe];
      if ((0 < sVar1) && ((sVar1 < 4 || (sVar1 == 5)))) {
        FUN_004e3fb0();
      }
      iVar2 = (int)DAT_00b61408;
      iVar3 = iVar2 * 0x1c;
      (&DAT_00b61c38)[iVar2 * 0xe] = 0;
      (&DAT_00b61c3c)[iVar2 * 7] = 0;
      (&DAT_00b61c40)[iVar2 * 7] = 0;
      (&DAT_00b61c44)[iVar2 * 0xe] = 0xffff;
      (&DAT_00b61c46)[iVar2 * 0xe] = 0xffff;
      (&DAT_00b61c48)[iVar2 * 7] = 0;
      (&DAT_00b61c4c)[iVar2 * 0xe] = 0xffff;
      (&DAT_00b61c4e)[iVar2 * 0xe] = 0xffff;
      (&DAT_00b61c51)[iVar3] = 0;
      (&DAT_00b61c52)[iVar3] = 0;
      (&DAT_00b61c50)[iVar3] = 0;
      sVar1 = (&DAT_00b61c38)[DAT_00b61404 * 0xe];
      if ((0 < sVar1) && ((sVar1 < 4 || (sVar1 == 5)))) {
        FUN_004e3fb0();
      }
      iVar2 = (int)DAT_00b61404;
      iVar3 = iVar2 * 0x1c;
      (&DAT_00b61c44)[iVar2 * 0xe] = 0xffff;
      (&DAT_00b61c46)[iVar2 * 0xe] = 0xffff;
      (&DAT_00b61c4c)[iVar2 * 0xe] = 0xffff;
      (&DAT_00b61c4e)[iVar2 * 0xe] = 0xffff;
      DAT_00b61408 = -1;
      DAT_00b61404 = -1;
      (&DAT_00b61c38)[iVar2 * 0xe] = 0;
      (&DAT_00b61c3c)[iVar2 * 7] = 0;
      (&DAT_00b61c40)[iVar2 * 7] = 0;
      (&DAT_00b61c48)[iVar2 * 7] = 0;
      (&DAT_00b61c51)[iVar3] = 0;
      (&DAT_00b61c52)[iVar3] = 0;
      (&DAT_00b61c50)[iVar3] = 0;
      DAT_00b61410 = 0;
      DAT_00b6140c = 0;
    }
    DAT_00b613fd = '\0';
  }
  return;
}

