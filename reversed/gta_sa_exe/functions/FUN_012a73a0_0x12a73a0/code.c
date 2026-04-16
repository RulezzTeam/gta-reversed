/*
 * Decompiled function
 * Entry address: 0x12a73a0
 * Signature: undefined FUN_012a73a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a7720 @ 0x12a7720 | (global)
 * CALLEE: FUN_012a7490 @ 0x12a7490 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_012a73a0(void)

{
  undefined4 in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012f9b48;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_012a7720();
  uStack_8 = 0;
  FUN_012a7490();
  ExceptionList = pvStack_10;
  return in_ECX;
}

