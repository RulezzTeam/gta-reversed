/*
 * Decompiled function
 * Entry address: 0x5f9b20
 * Signature: undefined FUN_005f9b20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00660e60 @ 0x660e60 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_005f7540 @ 0x5f7540 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * CALLEE: FUN_00660ee0 @ 0x660ee0 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_005f9b20(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_30 [36];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e2b0;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)(param_2 + 0x28);
  if (iVar1 != 0) {
    ExceptionList = &pvStack_c;
    FUN_00660e60(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    iStack_4 = 0;
    FUN_0061a390();
    iStack_4._0_1_ = 1;
    FUN_005f7540(iVar1,auStack_30,param_2 + 0x3c,0xffffffff,0);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    FUN_0061a3a0();
    iStack_4 = 0xffffffff;
    FUN_00660ee0();
  }
  ExceptionList = pvStack_c;
  return 0;
}

