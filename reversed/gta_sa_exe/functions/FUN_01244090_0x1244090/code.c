/*
 * Decompiled function
 * Entry address: 0x1244090
 * Signature: undefined FUN_01244090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01245620 @ 0x1245620 | (global)
 * CALLEE: FUN_00cc22b0 @ 0xcc22b0 | (global)
 * CALLEE: FUN_01246280 @ 0x1246280 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

undefined4
FUN_01244090(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined4 uVar1;
  int iVar2;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012e6781;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  uVar1 = FUN_01245620(1);
  uStack_8 = 0;
  iVar2 = FUN_00cc22b0(0x18,uVar1);
  uStack_8 = CONCAT31(uStack_8._1_3_,1);
  if (iVar2 != 0) {
    FUN_01246280(param_1,param_2,param_3,param_4,param_5);
  }
  ExceptionList = pvStack_10;
  return uVar1;
}

