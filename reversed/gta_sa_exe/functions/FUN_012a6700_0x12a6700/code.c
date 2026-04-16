/*
 * Decompiled function
 * Entry address: 0x12a6700
 * Signature: undefined FUN_012a6700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0115b864 @ 0x115b864 | (global)
 * CALLEE: FUN_012a6760 @ 0x12a6760 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_012a6700(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012f9b28;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_0115b864();
  uStack_8 = 0;
  *in_ECX = &PTR_FUN_0154f144;
  FUN_012a6760(param_1,0,0);
  ExceptionList = pvStack_10;
  return in_ECX;
}

