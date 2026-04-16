/*
 * Decompiled function
 * Entry address: 0x62e3f0
 * Signature: undefined FUN_0062e3f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00629080 @ 0x629080 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 */

int * FUN_0062e3f0(int param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  int in_ECX;
  float *pfVar5;
  
  piVar3 = *(int **)(in_ECX + 8);
  if (*(int *)(in_ECX + 0xc) == 0) {
    (**(code **)(*piVar3 + 0x18))(param_1,0,0);
    return piVar3;
  }
  iVar2 = (**(code **)(*piVar3 + 0x10))();
  if (iVar2 == 1000) {
    if (*(int *)(param_1 + 0x58c) == 0) {
      return piVar3;
    }
    pfVar5 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar5 = (float *)(param_1 + 4);
    }
    iVar2 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14);
    if (iVar2 == 0) {
      pfVar4 = (float *)(*(int *)(in_ECX + 0xc) + 4);
    }
    else {
      pfVar4 = (float *)(iVar2 + 0x30);
    }
    fVar1 = (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5) +
            (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
            (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]);
  }
  else {
    if (iVar2 != 0x3eb) {
      return piVar3;
    }
    iVar2 = *(int *)(in_ECX + 0xc);
    if ((*(uint *)(iVar2 + 0x46c) & 0x100) == 0) {
      piVar3 = (int *)FUN_00629080(1000,param_1);
      return piVar3;
    }
    if (*(int *)(param_1 + 0x58c) == 0) {
      return piVar3;
    }
    pfVar5 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar5 = (float *)(param_1 + 4);
    }
    if (*(int *)(iVar2 + 0x14) == 0) {
      pfVar4 = (float *)(iVar2 + 4);
    }
    else {
      pfVar4 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
    }
    fVar1 = (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
            (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]) +
            (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5);
  }
  if (400.0 < fVar1) {
    piVar3 = (int *)FUN_00629080(0x2bd,param_1);
  }
  return piVar3;
}

