/*
 * Decompiled function
 * Entry address: 0x635110
 * Signature: undefined FUN_00635110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0067a110 @ 0x67a110 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00635110(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  void *pvVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar3 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084096b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if ((iVar2 != 0x518) || (iVar2 = *(int *)(in_ECX + 8), *(int *)(iVar2 + 0x38) == 0)) {
    ExceptionList = pvStack_c;
    return 0;
  }
  *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) | 0x200;
  piVar1 = (int *)(param_1 + 0x14);
  param_1 = 1;
  if (*piVar1 == 0) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *piVar1 + 0x30;
  }
  if (*(float *)(iVar2 + 0x44) - *(float *)(iVar3 + 8) < _DAT_008d2f34) {
    param_1 = 2;
  }
  iVar3 = FUN_0061a5a0(0x30);
  uStack_4 = 0;
  if (iVar3 != 0) {
    pvVar5 = (void *)(uint)*(byte *)(iVar2 + 0x4c);
    uVar4 = FUN_0067a110(*(undefined4 *)(iVar2 + 0x38),iVar2 + 0x3c,*(undefined4 *)(iVar2 + 0x48),
                         pvVar5,param_1,0);
    ExceptionList = pvVar5;
    return uVar4;
  }
  ExceptionList = pvStack_c;
  return 0;
}

