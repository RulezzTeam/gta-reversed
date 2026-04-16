/*
 * Decompiled function
 * Entry address: 0x50eb50
 * Signature: undefined FUN_0050eb50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: thunk_FUN_00403961 @ 0x50a280 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0050eb50(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0056e210(0xffffffff);
  thunk_FUN_00403961(uVar1);
  *(undefined1 *)(in_ECX + 0x78) = 1;
  return;
}

