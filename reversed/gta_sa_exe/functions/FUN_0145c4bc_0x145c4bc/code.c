/*
 * Decompiled function
 * Entry address: 0x145c4bc
 * Signature: undefined FUN_0145c4bc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_0145c4bc(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x18) + 4;
  }
  return iVar1;
}

