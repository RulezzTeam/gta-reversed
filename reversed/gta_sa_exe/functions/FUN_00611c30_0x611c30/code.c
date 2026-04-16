/*
 * Decompiled function
 * Entry address: 0x611c30
 * Signature: undefined FUN_00611c30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_00611c30(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  do {
    if (*(short *)(in_ECX + iVar2 * 2) < 0) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x17);
  return iVar1;
}

