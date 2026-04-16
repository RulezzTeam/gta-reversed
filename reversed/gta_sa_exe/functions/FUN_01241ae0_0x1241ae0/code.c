/*
 * Decompiled function
 * Entry address: 0x1241ae0
 * Signature: undefined FUN_01241ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01242b00 @ 0x1242b00 | (global)
 * CALLEE: FUN_00e3bac0 @ 0xe3bac0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_01241ae0(void)

{
  undefined4 in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012e6568;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_01242b00();
  uStack_8 = 0;
  FUN_00e3bac0(0);
  ExceptionList = pvStack_10;
  return in_ECX;
}

