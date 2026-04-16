/*
 * Decompiled function
 * Entry address: 0x697840
 * Signature: undefined FUN_00697840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00696f90 @ 0x696f90 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * TYPE: float10 | float10
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00697840(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  
  iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar2 < 0x387) {
    if (iVar2 == 0x386) {
      FUN_00618970("TaskInvDeadPed",param_1,*(undefined4 *)(in_ECX + 0xc),
                   *(undefined4 *)(in_ECX + 0x38),5,0,0,0x3e800000,500,3,0);
      uVar3 = FUN_00696f90(0x4ba,param_1);
      return uVar3;
    }
    if (iVar2 == 0xcb) {
      uVar3 = FUN_00696f90(0x387,param_1);
      return uVar3;
    }
    if (iVar2 == 400) {
      uVar3 = FUN_00696f90(900,param_1);
      return uVar3;
    }
    if (iVar2 == 900) {
      uVar3 = FUN_00696f90(0x516,param_1);
      return uVar3;
    }
  }
  else {
    if (iVar2 == 0x387) {
      iVar1 = *(int *)(param_1 + 0x14);
      iVar2 = iVar1 + 0x30;
      if (iVar1 == 0) {
        iVar2 = param_1 + 4;
        puVar6 = (undefined4 *)(param_1 + 4);
      }
      else {
        puVar6 = (undefined4 *)(iVar1 + 0x30);
      }
      iVar1 = *(int *)(in_ECX + 0xc);
      if (*(int *)(iVar1 + 0x14) == 0) {
        iVar5 = iVar1 + 4;
      }
      else {
        iVar5 = *(int *)(iVar1 + 0x14) + 0x30;
      }
      if (*(int *)(iVar1 + 0x14) == 0) {
        puVar4 = (undefined4 *)(iVar1 + 4);
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x14) + 0x30);
      }
      fVar7 = (float10)FUN_0053cbe0(*puVar4,*(undefined4 *)(iVar5 + 4),*puVar6,
                                    *(undefined4 *)(iVar2 + 4));
      *(float *)(in_ECX + 0x28) = (float)fVar7;
      uVar3 = FUN_00696f90(0x386,param_1);
      return uVar3;
    }
    if (iVar2 == 0x4ba) {
      uVar3 = FUN_00696f90(400,param_1);
      return uVar3;
    }
  }
  return 0;
}

