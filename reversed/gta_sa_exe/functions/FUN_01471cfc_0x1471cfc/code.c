/*
 * Decompiled function
 * Entry address: 0x1471cfc
 * Signature: undefined FUN_01471cfc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01471c4c @ 0x1471c4c | (global)
 * CALLEE: FUN_0147219c @ 0x147219c | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_01471cfc(void)

{
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_0041cb3e;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *in_ECX = &DAT_00421eb0;
  uStack_8 = 0;
  FUN_01471c4c();
  uStack_8 = 0xffffffff;
  FUN_0147219c();
  ExceptionList = pvStack_10;
  return;
}

