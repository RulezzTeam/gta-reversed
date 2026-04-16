/*
 * Decompiled function
 * Entry address: 0x4c35f0
 * Signature: undefined FUN_004c35f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * CALLEE: FUN_0065b930 @ 0x65b930 | (global)
 * CALLEE: FUN_00691fc0 @ 0x691fc0 | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_004c35f0(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083bbd1;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar2 = (**(code **)(*param_1 + 0x28))();
  if (iVar2 == 0) {
    ExceptionList = pvStack_c;
    return;
  }
  piVar5 = *(int **)(*(int *)(iVar2 + 0x47c) + 0x40);
  if (piVar5 == (int *)0x0) {
    piVar5 = *(int **)(*(int *)(iVar2 + 0x47c) + 0x3c);
    if (piVar5 == (int *)0x0) {
      ExceptionList = pvStack_c;
      return;
    }
    if (piVar5 == (int *)0x0) {
      ExceptionList = pvStack_c;
      return;
    }
  }
  iVar2 = (**(code **)(*piVar5 + 0x28))();
  if (iVar2 == 0) {
    ExceptionList = pvStack_c;
    return;
  }
  sVar1 = *(short *)((int)param_1 + 0xe);
  if (sVar1 == 0x1ab) {
    iVar2 = FUN_0061a5a0(0x28);
    uStack_4 = 2;
    if (iVar2 != 0) {
      uVar4 = FUN_00691fc0(0,0xe0ff,0xffffffff);
      goto LAB_004c371f;
    }
  }
  else if (sVar1 == 0x38d) {
    iVar3 = FUN_0061a5a0(0x3c);
    uStack_4 = 1;
    if (iVar3 != 0) {
      uVar4 = FUN_0065b930(iVar2,1,0x42340000,1000000,1000,0x3f800000);
      goto LAB_004c371f;
    }
  }
  else {
    if (sVar1 != 0x38f) {
      ExceptionList = pvStack_c;
      return;
    }
    iVar3 = FUN_0061a5a0(0x40);
    uStack_4 = 0;
    if (iVar3 != 0) {
      uVar4 = FUN_0065c430(iVar2,1,0x42340000,1000000,1000,DAT_00c18cf0);
      goto LAB_004c371f;
    }
  }
  uVar4 = 0;
LAB_004c371f:
  *(undefined4 *)(in_ECX + 0x24) = uVar4;
  ExceptionList = pvStack_c;
  return;
}

