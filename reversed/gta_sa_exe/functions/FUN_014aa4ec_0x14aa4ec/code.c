/*
 * Decompiled function
 * Entry address: 0x14aa4ec
 * Signature: undefined FUN_014aa4ec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014aa46c @ 0x14aa46c | (global)
 * CALLEE: iterator::operator+ @ 0x14aa88c | iterator
 * CALLEE: FUN_014aa61c @ 0x14aa61c | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_014aa4ec(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  
  puVar1 = auStack_c;
  FUN_014aa46c(auStack_8);
  iterator__operator_(puVar1,param_1);
  FUN_014aa61c();
  return;
}

