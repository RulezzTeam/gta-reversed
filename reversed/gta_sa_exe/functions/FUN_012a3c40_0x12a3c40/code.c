/*
 * Decompiled function
 * Entry address: 0x12a3c40
 * Signature: undefined FUN_012a3c40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: basic_string<> @ 0x1088e90 | (global)
 * CALLEE: FUN_012a3ca0 @ 0x12a3ca0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_012a3c40(void)

{
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012f9a3b;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *in_ECX = &PTR_FUN_0154ef0c;
  basic_string<>();
  uStack_8 = 0;
  FUN_012a3ca0();
  ExceptionList = pvStack_10;
  return in_ECX;
}

