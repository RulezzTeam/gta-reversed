/*
 * Decompiled function
 * Entry address: 0x4e3960
 * Signature: undefined FUN_004e3960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_004e3960(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00b613fc != '\0') {
    if (-1 < DAT_00b61408) {
      iVar1 = (int)DAT_00b61408;
      iVar2 = iVar1 * 0x1c;
      if (((&DAT_00b61c38)[iVar1 * 0xe] == 0) || ((&DAT_00b61c38)[iVar1 * 0xe] == 4)) {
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
      }
      DAT_00b61408 = -1;
      (&DAT_00b61c52)[iVar2] = 0;
      DAT_00b61400 = 0;
    }
    DAT_00b613fc = '\0';
  }
  return;
}

