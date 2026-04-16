/*
 * Decompiled function
 * Entry address: 0x1244200
 * Signature: undefined FUN_01244200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3d320 @ 0xe3d320 | (global)
 * CALLEE: FUN_00cc22b0 @ 0xcc22b0 | (global)
 * CALLEE: FUN_01245fd0 @ 0x1245fd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_01244200(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012e66f1;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  uVar1 = FUN_00e3d320(1);
  uStack_8 = 0;
  iVar2 = FUN_00cc22b0(0xc,uVar1);
  uStack_8 = CONCAT31(uStack_8._1_3_,1);
  if (iVar2 != 0) {
    FUN_01245fd0(param_1,param_2,param_3);
  }
  ExceptionList = pvStack_10;
  return uVar1;
}

