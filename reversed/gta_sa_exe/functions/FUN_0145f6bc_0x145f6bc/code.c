/*
 * Decompiled function
 * Entry address: 0x145f6bc
 * Signature: undefined FUN_0145f6bc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: basic_string<> @ 0x145fb0c | (global)
 * CALLEE: FUN_0145f71c @ 0x145f71c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_0145f6bc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0041ca08;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  basic_string<>();
  uStack_8 = 0;
  FUN_0145f71c(param_1,param_2,param_3);
  ExceptionList = pvStack_10;
  return in_ECX;
}

