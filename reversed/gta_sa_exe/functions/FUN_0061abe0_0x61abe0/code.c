/*
 * Decompiled function
 * Entry address: 0x61abe0
 * Signature: undefined FUN_0061abe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_0040685a @ 0x40685a | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: int | int
 */

void FUN_0061abe0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  byte in_stack_00000020;
  
  FUN_0061a390();
  *(byte *)(in_ECX + 0xc) = (in_stack_00000020 & 1) << 2 | *(byte *)(in_ECX + 0xc) & 0xf8;
  *(undefined4 *)(in_ECX + 0x10) = param_1;
  *(undefined4 *)(in_ECX + 0x14) = param_2;
  *(undefined4 *)(in_ECX + 0x18) = param_3;
  *(undefined4 *)(in_ECX + 0x1c) = param_4;
  FUN_0040685a();
  return;
}

