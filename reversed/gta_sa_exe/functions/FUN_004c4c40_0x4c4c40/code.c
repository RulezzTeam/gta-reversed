/*
 * Decompiled function
 * Entry address: 0x4c4c40
 * Signature: undefined FUN_004c4c40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040f700 @ 0x40f700 | (global)
 * CALLEE: thunk_FUN_01570190 @ 0x40fc40 | (global)
 * TYPE: int | int
 */

void FUN_004c4c40(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  if ((iVar1 != 0) && (*(char *)(in_ECX + 0x12) < '\0')) {
    FUN_0040f700();
    thunk_FUN_01570190(iVar1);
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}

