/*
 * Decompiled function
 * Entry address: 0x1460e3c
 * Signature: undefined FUN_01460e3c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145ea2c @ 0x145ea2c | (global)
 * CALLEE: FUN_01460b1c @ 0x1460b1c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_01460e3c(void)

{
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0041cae8;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_0145ea2c();
  uStack_8 = 0;
  *in_ECX = 0x41e1a0;
  FUN_01460b1c();
  in_ECX[0x4c] = 0;
  ExceptionList = pvStack_10;
  return in_ECX;
}

