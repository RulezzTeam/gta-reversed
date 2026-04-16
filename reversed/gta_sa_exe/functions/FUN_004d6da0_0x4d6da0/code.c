/*
 * Decompiled function
 * Entry address: 0x4d6da0
 * Signature: undefined FUN_004d6da0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d94d0 @ 0x4d94d0 | (global)
 * CALLEE: thunk_FUN_00402182 @ 0x4d8870 | (global)
 * CALLEE: FUN_004d9500 @ 0x4d9500 | (global)
 * CALLEE: FUN_004d8f30 @ 0x4d8f30 | (global)
 * TYPE: int | int
 */

void FUN_004d6da0(void)

{
  int in_ECX;
  
  FUN_004d94d0();
  thunk_FUN_00402182(*(undefined2 *)(in_ECX + 4),0,*(undefined4 *)(in_ECX + 0x18),0);
  FUN_004d9500(*(undefined2 *)(in_ECX + 4),0,0x21);
  FUN_004d8f30();
  return;
}

