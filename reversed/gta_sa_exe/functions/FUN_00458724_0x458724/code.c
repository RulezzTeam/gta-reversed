/*
 * Decompiled function
 * Entry address: 0x458724
 * Signature: undefined FUN_00458724(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004556c0 @ 0x4556c0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined1 FUN_00458724(void)

{
  int in_ECX;
  uint in_EDX;
  undefined4 in_stack_00000010;
  
  if (*(uint *)(in_ECX + 0xc) < in_EDX) {
    FUN_004556c0();
    return in_stack_00000010._3_1_;
  }
  return in_stack_00000010._3_1_;
}

