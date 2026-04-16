/*
 * Decompiled function
 * Entry address: 0x52d1e0
 * Signature: undefined FUN_0052d1e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_0052d1e0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  while (((*(byte *)(in_ECX + 0x144 + iVar1) & 0x80) == 0 ||
         ((*(byte *)(iVar1 + 0x34 + in_ECX) & 0x80) != 0))) {
    iVar1 = iVar1 + 1;
    if (0xf < iVar1) {
      return 0;
    }
  }
  return iVar1 + 1;
}

