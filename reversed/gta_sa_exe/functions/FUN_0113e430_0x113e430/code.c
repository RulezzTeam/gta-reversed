/*
 * Decompiled function
 * Entry address: 0x113e430
 * Signature: undefined FUN_0113e430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01134db0 @ 0x1134db0 | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: FUN_0113e520 @ 0x113e520 | (global)
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: FUN_0113f110 @ 0x113f110 | (global)
 * CALLEE: FUN_0113f030 @ 0x113f030 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

uint FUN_0113e430(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 auStack_2d4 [4];
  undefined1 auStack_2d0 [576];
  undefined1 auStack_90 [64];
  undefined1 auStack_50 [64];
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c196b;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  uVar1 = FUN_01134db0(param_1);
  FUN_0115b460(auStack_50,uVar1);
  uVar1 = FUN_01134db0(param_2);
  FUN_0115b460(auStack_90,uVar1);
  uVar1 = FUN_0113e520(auStack_50,auStack_90,param_3,param_4);
  uStack_8 = 0;
  puVar2 = (undefined4 *)FUN_011696c0(auStack_2d0);
  FUN_0113f110(auStack_2d4,*puVar2,uVar1);
  uStack_8 = 0xffffffff;
  uVar3 = FUN_0113f030();
  ExceptionList = pvStack_10;
  return uVar3 & 0xffffff00;
}

