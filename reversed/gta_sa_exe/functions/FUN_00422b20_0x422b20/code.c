/*
 * Decompiled function
 * Entry address: 0x422b20
 * Signature: undefined FUN_00422b20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e090 @ 0x56e090 | (global)
 * CALLEE: FUN_0056e120 @ 0x56e120 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 */

void FUN_00422b20(int param_1,undefined4 *param_2,float *param_3,float *param_4,undefined1 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  undefined1 auStack_c [12];
  
  *param_2 = 0;
  *param_5 = 0;
  pfVar8 = (float *)FUN_0056e090(0xffffffff);
  fVar1 = *pfVar8;
  fVar2 = pfVar8[1];
  iVar9 = FUN_0056e120(0xffffffff);
  if (*(int *)(iVar9 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(iVar9 + 0x14));
  }
  fVar3 = **(float **)(param_1 + 0x14);
  fVar1 = *(float *)(*(int *)(iVar9 + 0x14) + 0x10) * 0.1 + fVar1;
  fVar4 = (*(float **)(param_1 + 0x14))[1];
  fVar2 = fVar2 + *(float *)(*(int *)(iVar9 + 0x14) + 0x14) * 0.1;
  FUN_0059c910();
  fVar5 = *(float *)(*(int *)(param_1 + 0x14) + 0x10);
  fVar6 = *(float *)(*(int *)(param_1 + 0x14) + 0x14);
  FUN_0059c910();
  pfVar8 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar8 = (float *)(param_1 + 4);
  }
  pfVar10 = (float *)FUN_0056e010(auStack_c,0xffffffff);
  fVar7 = fVar3 * fVar1 + fVar4 * fVar2 + 0.0;
  if (fVar7 == 0.0) {
    fVar7 = 0.01;
  }
  fVar3 = -(((pfVar10[2] - pfVar8[2]) * 0.0 +
            (*pfVar10 - *pfVar8) * fVar3 + fVar4 * (pfVar10[1] - pfVar8[1])) / fVar7);
  if (fVar3 < 0.0) {
    *param_3 = 0.0;
    *param_4 = 0.0;
    return;
  }
  pfVar8 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar8 = (float *)(param_1 + 4);
  }
  pfVar10 = (float *)FUN_0056e010(auStack_c,0xffffffff);
  fVar4 = fVar5 * *(float *)(param_1 + 0x44) +
          *(float *)(param_1 + 0x4c) * 0.0 + fVar6 * *(float *)(param_1 + 0x48);
  fVar1 = ((pfVar10[2] - pfVar8[2]) * 0.0 +
           (*pfVar10 - *pfVar8) * fVar5 + fVar6 * (pfVar10[1] - pfVar8[1]) +
          (fVar5 * fVar1 + fVar6 * fVar2 + 0.0) * fVar3) - fVar4 * fVar3;
  if (0.0 < fVar1) {
    fVar1 = fVar1 * 0.1;
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
    *param_3 = fVar1;
    *param_4 = 0.0;
    return;
  }
  if (fVar4 <= 0.0) {
    fVar1 = fVar1 * 0.1;
    if (fVar1 < -1.0) {
      fVar1 = -1.0;
    }
    *param_3 = fVar1;
    *param_4 = 0.0;
  }
  else {
    fVar1 = fVar1 * -0.1;
    *param_3 = 0.0;
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
    *param_4 = fVar1;
    if (0.95 < fVar1) {
      *param_5 = 1;
      return;
    }
  }
  return;
}

