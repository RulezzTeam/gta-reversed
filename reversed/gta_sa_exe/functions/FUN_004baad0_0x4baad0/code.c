/*
 * Decompiled function
 * Entry address: 0x4baad0
 * Signature: undefined FUN_004baad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00691fc0 @ 0x691fc0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: short | short
 * TYPE: int | int
 */

void FUN_004baad0(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ac41;
  pvStack_c = ExceptionList;
  sVar1 = *(short *)(param_1 + 0xe);
  if (sVar1 < 0x390) {
    if (sVar1 == 0x38f) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x40);
      uStack_4 = 0;
      if (iVar2 != 0) {
        uVar8 = 1000;
        uVar7 = 1000000;
        uVar5 = 0;
        uVar3 = DAT_00c18cec;
        uVar6 = DAT_00c18cf0;
        uVar4 = FUN_0056e210(0xffffffff,0,DAT_00c18cec,1000000,1000,DAT_00c18cf0);
        uVar3 = FUN_0065c430(uVar4,uVar5,uVar3,uVar7,uVar8,uVar6);
        goto LAB_004babed;
      }
    }
    else {
      if (sVar1 == 200) {
        *(undefined4 *)(in_ECX + 0x24) = 0;
        return;
      }
      if (sVar1 != 0x1ab) {
        return;
      }
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x28);
      uStack_4 = 2;
      if (iVar2 != 0) {
        uVar3 = FUN_00691fc0(0,0xe0ff,0xffffffff);
        goto LAB_004babed;
      }
    }
  }
  else {
    if (sVar1 != 1000) {
      return;
    }
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0061a5a0(0x38);
    uStack_4 = 1;
    if (iVar2 != 0) {
      uVar8 = 1;
      uVar7 = 0;
      uVar5 = 0;
      uVar4 = 0;
      uVar6 = 0xffffffff;
      uVar3 = FUN_0056e210(0xffffffff,0xffffffff,0,0,0,1);
      uVar3 = FUN_00620e30(uVar3,uVar6,uVar4,uVar5,uVar7,uVar8);
      goto LAB_004babed;
    }
  }
  uVar3 = 0;
LAB_004babed:
  *(undefined4 *)(in_ECX + 0x24) = uVar3;
  ExceptionList = pvStack_c;
  return;
}

