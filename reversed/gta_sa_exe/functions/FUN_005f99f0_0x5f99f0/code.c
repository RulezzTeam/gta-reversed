/*
 * Decompiled function
 * Entry address: 0x5f99f0
 * Signature: undefined FUN_005f99f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156e100 @ 0x46ac10 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_005f7540 @ 0x5f7540 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int[13] | int[13
 * TYPE: undefined * * | undefined
 * TYPE: undefined * *[3] | undefined * *[3
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005f99f0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iStack_64;
  undefined **appuStack_58 [3];
  int aiStack_4c [13];
  undefined **ppuStack_18;
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e290;
  pvStack_c = ExceptionList;
  piVar2 = (int *)(param_2 + 0xc);
  iStack_64 = 7;
  ExceptionList = &pvStack_c;
  do {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      thunk_FUN_0156e100(param_3,50000,1000,0x40f00000,0x40000000,0x40000000,1,1);
      iStack_4 = 0;
      FUN_0061a390();
      iStack_4._0_1_ = 1;
      FUN_005f7540(iVar1,appuStack_58,param_2 + 0x3c,0xffffffff,0);
      iStack_4 = (uint)iStack_4._1_3_ << 8;
      FUN_0061a3a0();
      appuStack_58[0] = &PTR_FUN_00859df8;
      iStack_4 = 3;
      if (aiStack_4c[0] != 0) {
        FUN_00571a00(aiStack_4c);
      }
      ppuStack_18 = &PTR_LAB_00859dc4;
      iStack_4 = 0xffffffff;
      FUN_0061a3d0();
    }
    piVar2 = piVar2 + 1;
    iStack_64 = iStack_64 + -1;
  } while (iStack_64 != 0);
  ExceptionList = pvStack_c;
  return 0;
}

