/*
 * Decompiled function
 * Entry address: 0x646d70
 * Signature: undefined FUN_00646d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00667cd0 @ 0x667cd0 | (global)
 * CALLEE: FUN_00646b70 @ 0x646b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_00646d70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084264e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086ede0;
  iVar1 = FUN_0061a5a0(0x30);
  uStack_4._0_1_ = 1;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00667cd0(param_4,param_3,0x3f000000,0,0);
  }
  uStack_4._0_1_ = 0;
  in_ECX[2] = uVar2;
  iVar1 = FUN_0061a5a0(0x14);
  uStack_4 = CONCAT31(uStack_4._1_3_,2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00646b70(param_1,param_2,0);
  }
  in_ECX[3] = uVar2;
  ExceptionList = pvStack_c;
  return;
}

