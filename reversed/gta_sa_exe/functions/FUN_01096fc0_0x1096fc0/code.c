/*
 * Decompiled function
 * Entry address: 0x1096fc0
 * Signature: undefined FUN_01096fc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: basic_string<> @ 0x1088e90 | (global)
 * CALLEE: FUN_01097020 @ 0x1097020 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_01096fc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1888;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  basic_string<>();
  uStack_8 = 0;
  FUN_01097020(param_1,param_2,param_3);
  ExceptionList = pvStack_10;
  return in_ECX;
}

