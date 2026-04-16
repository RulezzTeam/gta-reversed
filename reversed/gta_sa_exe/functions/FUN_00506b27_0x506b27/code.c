/*
 * Decompiled function
 * Entry address: 0x506b27
 * Signature: undefined FUN_00506b27(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f2b80 @ 0x4f2b80 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 */

void FUN_00506b27(void)

{
  undefined4 *in_ECX;
  uint uStack00000004;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  *in_ECX = &PTR_LAB_00862e54;
  uStack00000004 = 1;
  FUN_004f2b80();
  uStack00000004 = uStack00000004 & 0xffffff00;
  FUN_004f2b80();
  uStack00000004 = 0xffffffff;
  *in_ECX = &PTR_LAB_00859988;
  FUN_004ef660();
  ExceptionList = pvStack_4;
  return;
}

