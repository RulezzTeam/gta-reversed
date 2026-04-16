/*
 * Decompiled function
 * Entry address: 0x113da00
 * Signature: undefined FUN_0113da00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0113f0b0 @ 0x113f0b0 | (global)
 * CALLEE: FUN_00e3bdb0 @ 0xe3bdb0 | (global)
 * CALLEE: FUN_0113da70 @ 0x113da70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_0113da00(void)

{
  undefined4 in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c192e;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_0113f0b0();
  uStack_8 = 0;
  FUN_00e3bdb0(0);
  uStack_8._0_1_ = 1;
  FUN_00e3bdb0(0);
  uStack_8 = CONCAT31(uStack_8._1_3_,2);
  FUN_0113da70();
  ExceptionList = pvStack_10;
  return in_ECX;
}

