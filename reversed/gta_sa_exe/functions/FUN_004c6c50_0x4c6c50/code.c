/*
 * Decompiled function
 * Entry address: 0x4c6c50
 * Signature: undefined FUN_004c6c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4e70 @ 0x4c4e70 | (global)
 * CALLEE: FUN_0040f700 @ 0x40f700 | (global)
 * CALLEE: thunk_FUN_01570190 @ 0x40fc40 | (global)
 * TYPE: int | int
 */

void FUN_004c6c50(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_004c4e70();
  iVar1 = *(int *)(in_ECX + 0x34);
  if (iVar1 != 0) {
    FUN_0040f700();
    thunk_FUN_01570190(iVar1);
  }
  *(undefined4 *)(in_ECX + 0x34) = 0;
  return;
}

