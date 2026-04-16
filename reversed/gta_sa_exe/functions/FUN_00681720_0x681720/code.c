/*
 * Decompiled function
 * Entry address: 0x681720
 * Signature: undefined FUN_00681720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_00681720(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  do {
    if (*(int *)(in_ECX + iVar1 * 4) != 0) {
      return *(undefined4 *)(in_ECX + iVar1 * 4);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 5);
  return 0;
}

