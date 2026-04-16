/*
 * Decompiled function
 * Entry address: 0x1467afc
 * Signature: undefined FUN_01467afc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01467b3c @ 0x1467b3c | (global)
 * CALLEE: iterator::operator+ @ 0x145fedc | iterator
 * CALLEE: FUN_0145a92c @ 0x145a92c | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_01467afc(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  
  puVar1 = auStack_c;
  FUN_01467b3c(auStack_8);
  iterator__operator_(puVar1,param_1);
  FUN_0145a92c();
  return;
}

