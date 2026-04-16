/*
 * Decompiled function
 * Entry address: 0xcc21e0
 * Signature: undefined FUN_00cc21e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc26f0 @ 0xcc26f0 | (global)
 * CALLEE: FUN_00cc22b0 @ 0xcc22b0 | (global)
 * CALLEE: FUN_00cc2810 @ 0xcc2810 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: void * | void
 */

undefined4
FUN_00cc21e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined4 uVar1;
  int iVar2;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012adcf1;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  uVar1 = FUN_00cc26f0(1);
  uStack_8 = 0;
  iVar2 = FUN_00cc22b0(0x14,uVar1);
  uStack_8 = CONCAT31(uStack_8._1_3_,1);
  if (iVar2 != 0) {
    FUN_00cc2810(param_1,param_2,param_3,param_4,param_5);
  }
  ExceptionList = pvStack_10;
  return uVar1;
}

