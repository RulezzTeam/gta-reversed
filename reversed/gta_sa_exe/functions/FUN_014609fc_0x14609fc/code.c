/*
 * Decompiled function
 * Entry address: 0x14609fc
 * Signature: undefined FUN_014609fc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145ea2c @ 0x145ea2c | (global)
 * CALLEE: FUN_01460b1c @ 0x1460b1c | (global)
 * CALLEE: FUN_01460c7c @ 0x1460c7c | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_014609fc(void)

{
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0041cad3;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_0145ea2c();
  uStack_8 = 0;
  *in_ECX = 0x41e0b8;
  FUN_01460b1c();
  uStack_8 = CONCAT31(uStack_8._1_3_,1);
  FUN_01460c7c(1);
  in_ECX[0x4c] = 0;
  ExceptionList = pvStack_10;
  return in_ECX;
}

