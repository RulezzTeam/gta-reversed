/*
 * Decompiled function
 * Entry address: 0x507670
 * Signature: undefined FUN_00507670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005074d0 @ 0x5074d0 | (global)
 * CALLEE: FUN_004e6070 @ 0x4e6070 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00507670(void)

{
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c65a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined ***)(in_ECX + 0xb4) = &PTR_LAB_00862e54;
  *(undefined4 *)(in_ECX + 0x160) = 0;
  *(undefined2 *)(in_ECX + 0x1d8) = 0;
  *(undefined4 *)(in_ECX + 0x1f0) = 0;
  *(undefined4 *)(in_ECX + 500) = 0;
  *(undefined ***)(in_ECX + 0x150) = &PTR_LAB_0085f438;
  *(undefined4 *)(in_ECX + 0x208) = 0;
  *(undefined ***)(in_ECX + 0x1f8) = &PTR_LAB_0085f438;
  *(undefined2 *)(in_ECX + 0x280) = 0;
  *(undefined4 *)(in_ECX + 0x298) = 0;
  *(undefined4 *)(in_ECX + 0x29c) = 0;
  uStack_4 = 0;
  FUN_005074d0();
  *(undefined4 *)(in_ECX + 0x4cc) = 0;
  *(undefined ***)(in_ECX + 0x4bc) = &PTR_FUN_00862e64;
  uStack_4 = CONCAT31(uStack_4._1_3_,2);
  FUN_004e6070();
  *(undefined4 *)(in_ECX + 0x1f60) = 0;
  *(undefined4 *)(in_ECX + 0x1fcc) = 0;
  *(undefined4 *)(in_ECX + 0x1fd0) = 0;
  *(undefined4 *)(in_ECX + 0x1fd4) = 0;
  *(undefined ***)(in_ECX + 0x1f50) = &PTR_LAB_0085998c;
  ExceptionList = pvStack_c;
  return;
}

