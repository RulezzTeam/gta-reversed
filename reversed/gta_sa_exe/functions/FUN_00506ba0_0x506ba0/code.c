/*
 * Decompiled function
 * Entry address: 0x506ba0
 * Signature: undefined FUN_00506ba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

void FUN_00506ba0(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  puStack_8 = &LAB_0083c596;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_LAB_00862e58;
  uStack_4 = 1;
  in_ECX[0x67] = &PTR_LAB_00859988;
  FUN_004ef660();
  uStack_4 = uStack_4 & 0xffffff00;
  in_ECX[0x45] = &PTR_LAB_00859988;
  FUN_004ef660();
  uStack_4 = 0xffffffff;
  *in_ECX = &PTR_LAB_00859988;
  FUN_004ef660();
  ExceptionList = pvStack_c;
  return;
}

