/*
 * Decompiled function
 * Entry address: 0x1241d00
 * Signature: undefined FUN_01241d00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e38e40 @ 0xe38e40 | (global)
 * CALLEE: FUN_01241b30 @ 0x1241b30 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_01241d00(void)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_012e6568;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  FUN_00e38e40();
  uStack_8 = 0xffffffff;
  FUN_01241b30();
  ExceptionList = pvStack_10;
  return;
}

