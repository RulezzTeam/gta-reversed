/*
 * Decompiled function
 * Entry address: 0x116b350
 * Signature: undefined FUN_0116b350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0116b050 @ 0x116b050 | (global)
 * TYPE: int | int
 */

int FUN_0116b350(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0116b050();
  if (*(int *)(in_ECX + 0x18) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x18) + 4 + iVar1;
  }
  return iVar1;
}

