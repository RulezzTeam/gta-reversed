/*
 * Decompiled function
 * Entry address: 0x633470
 * Signature: undefined FUN_00633470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * CALLEE: FUN_00630040 @ 0x630040 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined4 FUN_00633470(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840726;
  pvStack_c = ExceptionList;
  if (param_1 == 0xd9) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x28);
    uStack_4 = 1;
    if (iVar1 != 0) {
      uVar3 = FUN_00630040(0,0,0xf,0x40800000,0,0,0,0,0);
      ExceptionList = pvStack_c;
      return uVar3;
    }
  }
  else if (param_1 == 0x38f) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x40);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar7 = 1000;
      uVar6 = 100000;
      uVar5 = 0x447a0000;
      uVar4 = 0;
      uVar3 = DAT_00c18cf0;
      uVar2 = FUN_0056e210(0xffffffff,0,0x447a0000,100000,1000,DAT_00c18cf0);
      uVar3 = FUN_0065c430(uVar2,uVar4,uVar5,uVar6,uVar7,uVar3);
      ExceptionList = pvStack_c;
      return uVar3;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

