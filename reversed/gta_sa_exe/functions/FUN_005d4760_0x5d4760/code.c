/*
 * Decompiled function
 * Entry address: 0x5d4760
 * Signature: undefined FUN_005d4760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d2330 @ 0x5d2330 | (global)
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_005d4760(void)

{
  undefined4 in_ECX;
  undefined4 uStack_78;
  undefined1 auStack_74 [64];
  undefined4 uStack_34;
  undefined4 uStack_30;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083d6f8;
  pvStack_c = ExceptionList;
  uStack_78 = 0x68;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_005d2330(in_ECX);
  FUN_005d1270(&uStack_78,4);
  FUN_005d1270(auStack_74,0x68);
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return 1;
}

