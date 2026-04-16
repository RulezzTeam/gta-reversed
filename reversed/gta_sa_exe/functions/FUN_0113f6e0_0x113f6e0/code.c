/*
 * Decompiled function
 * Entry address: 0x113f6e0
 * Signature: undefined FUN_0113f6e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3bdb0 @ 0xe3bdb0 | (global)
 * CALLEE: FUN_0113f740 @ 0x113f740 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

undefined4 FUN_0113f6e0(undefined4 param_1)

{
  undefined4 in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1abe;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_00e3bdb0(0);
  uStack_8 = 0;
  FUN_0113f740(param_1);
  ExceptionList = pvStack_10;
  return in_ECX;
}

