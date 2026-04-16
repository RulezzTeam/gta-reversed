/*
 * Decompiled function
 * Entry address: 0x113f4d0
 * Signature: undefined FUN_0113f4d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0113f610 @ 0x113f610 | (global)
 * CALLEE: FUN_00cc22b0 @ 0xcc22b0 | (global)
 * CALLEE: FUN_0113f6b0 @ 0x113f6b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_0113f4d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1a81;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  uVar1 = FUN_0113f610(1);
  uStack_8 = 0;
  iVar2 = FUN_00cc22b0(0x244,uVar1);
  uStack_8 = CONCAT31(uStack_8._1_3_,1);
  if (iVar2 != 0) {
    FUN_0113f6b0(param_1,param_2,param_3);
  }
  ExceptionList = pvStack_10;
  return uVar1;
}

