/*
 * Decompiled function
 * Entry address: 0x145c4ec
 * Signature: undefined FUN_0145c4ec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145c1ec @ 0x145c1ec | (global)
 * TYPE: int | int
 */

int FUN_0145c4ec(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0145c1ec();
  if (*(int *)(in_ECX + 0x18) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x18) + 4 + iVar1;
  }
  return iVar1;
}

