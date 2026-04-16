/*
 * Decompiled function
 * Entry address: 0x5de927
 * Signature: undefined FUN_005de927(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f2b80 @ 0x4f2b80 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_005de927(void)

{
  undefined4 *in_ECX;
  undefined4 uStack00000004;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  *in_ECX = &PTR_FUN_0086c2a8;
  uStack00000004 = 0;
  FUN_004f2b80();
  uStack00000004 = 0xffffffff;
  *in_ECX = &PTR_LAB_00859988;
  FUN_004ef660();
  ExceptionList = pvStack_4;
  return;
}

