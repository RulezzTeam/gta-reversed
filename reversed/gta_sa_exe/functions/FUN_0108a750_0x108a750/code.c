/*
 * Decompiled function
 * Entry address: 0x108a750
 * Signature: undefined FUN_0108a750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: iterator::operator+ @ 0x12a8fa0 | iterator
 * CALLEE: FUN_012a75d0 @ 0x12a75d0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_0108a750(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  
  puVar1 = auStack_c;
  FUN_011696c0(auStack_8);
  iterator__operator_(puVar1,param_1);
  FUN_012a75d0();
  return;
}

