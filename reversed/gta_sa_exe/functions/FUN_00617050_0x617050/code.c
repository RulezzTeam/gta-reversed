/*
 * Decompiled function
 * Entry address: 0x617050
 * Signature: undefined FUN_00617050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: short * | short
 */

int FUN_00617050(int param_1)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = 0;
  psVar2 = &DAT_008d26d0;
  do {
    if (param_1 == *psVar2) {
      return iVar1;
    }
    psVar2 = psVar2 + 0x14;
    iVar1 = iVar1 + 1;
  } while ((int)psVar2 < 0x8d2bd0);
  return -1;
}

