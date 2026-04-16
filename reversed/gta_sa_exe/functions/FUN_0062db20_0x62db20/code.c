/*
 * Decompiled function
 * Entry address: 0x62db20
 * Signature: undefined FUN_0062db20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_006289f0 @ 0x6289f0 | (global)
 * CALLEE: thunk_FUN_00408350 @ 0x628a70 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * TYPE: float * | float
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_0062db20(int param_1)

{
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  
  *(undefined1 *)(in_ECX + 0xd) = 0;
  FUN_00743c60(*(undefined4 *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1),1);
  FUN_006289f0(param_1);
  iVar1 = *(int *)(param_1 + 0x14);
  pfVar5 = (float *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    pfVar5 = (float *)(param_1 + 4);
  }
  iVar4 = *(int *)(*(int *)(in_ECX + 0x10) + 0x14);
  if (iVar4 == 0) {
    pfVar2 = (float *)(*(int *)(in_ECX + 0x10) + 4);
  }
  else {
    pfVar2 = (float *)(iVar4 + 0x30);
  }
  if (*(float *)(in_ECX + 0x28) * *(float *)(in_ECX + 0x28) <
      (pfVar2[1] - pfVar5[1]) * (pfVar2[1] - pfVar5[1]) +
      (*pfVar2 - *pfVar5) * (*pfVar2 - *pfVar5) + (pfVar2[2] - pfVar5[2]) * (pfVar2[2] - pfVar5[2]))
  {
    if ((*(uint *)(param_1 + 0x46c) & 0x200000) == 0) {
      thunk_FUN_00408350(0x38b,param_1);
      return;
    }
    thunk_FUN_00408350(0xca,param_1);
    return;
  }
  iVar4 = iVar1 + 0x30;
  if (iVar1 == 0) {
    iVar4 = param_1 + 4;
    puVar3 = (undefined4 *)(param_1 + 4);
  }
  else {
    puVar3 = (undefined4 *)(iVar1 + 0x30);
  }
  fVar6 = (float10)FUN_0053cbe0(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18),
                                *puVar3,*(undefined4 *)(iVar4 + 4));
  *(float *)(param_1 + 0x55c) = (float)fVar6;
  thunk_FUN_00408350(0x3fb,param_1);
  return;
}

