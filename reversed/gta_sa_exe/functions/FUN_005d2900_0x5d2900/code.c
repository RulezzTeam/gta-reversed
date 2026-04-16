/*
 * Decompiled function
 * Entry address: 0x5d2900
 * Signature: undefined FUN_005d2900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * CALLEE: FUN_005d23b0 @ 0x5d23b0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_005d2900(void)

{
  undefined4 in_ECX;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [64];
  undefined4 uStack_34;
  undefined4 uStack_30;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083d5d8;
  pvStack_c = ExceptionList;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_005d1300(auStack_78,4);
  FUN_005d1300(auStack_74,0x68);
  FUN_005d23b0(in_ECX);
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return 1;
}

