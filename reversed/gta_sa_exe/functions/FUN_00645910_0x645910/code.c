/*
 * Decompiled function
 * Entry address: 0x645910
 * Signature: undefined FUN_00645910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00409aed @ 0x41b7c0 | (global)
 * CALLEE: FUN_005f3ac0 @ 0x5f3ac0 | (global)
 * CALLEE: FUN_005f3660 @ 0x5f3660 | (global)
 * CALLEE: FUN_005f3dd0 @ 0x5f3dd0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_00645910(int param_1)

{
  float *pfVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int in_ECX;
  int *piVar10;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float afStack_a4 [4];
  float afStack_94 [12];
  int iStack_64;
  int aiStack_60 [24];
  
  if (*(int *)(in_ECX + 0x4c) == 0) {
    puVar5 = (undefined4 *)thunk_FUN_00409aed(100);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = 0;
    }
    *(undefined4 **)(in_ECX + 0x4c) = puVar5;
  }
  **(undefined4 **)(in_ECX + 0x4c) = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar6 = param_1 + 4;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x14) + 0x30;
  }
  iVar6 = FUN_005f3ac0(iVar6,*(undefined4 *)(in_ECX + 0xc));
  pfVar1 = (float *)(in_ECX + 0x38);
  iVar7 = FUN_005f3ac0(pfVar1,*(undefined4 *)(in_ECX + 0xc));
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar8 = param_1 + 4;
  }
  else {
    iVar8 = *(int *)(param_1 + 0x14) + 0x30;
  }
  FUN_005f3660(*(undefined4 *)(iVar8 + 8),*(undefined4 *)(in_ECX + 0xc),afStack_94,afStack_a4);
  iVar8 = *(int *)(param_1 + 0x14);
  pfVar9 = (float *)(iVar8 + 0x30);
  if (iVar8 == 0) {
    pfVar9 = (float *)(param_1 + 4);
  }
  fVar4 = -(afStack_94[iVar6 * 3] * *pfVar9 +
            afStack_94[iVar6 * 3 + 1] * pfVar9[1] + afStack_94[iVar6 * 3 + 2] * pfVar9[2] +
           afStack_a4[iVar6]);
  pfVar9 = (float *)(iVar8 + 0x30);
  if (iVar8 == 0) {
    pfVar9 = (float *)(param_1 + 4);
  }
  fStack_b0 = fVar4 * afStack_94[iVar6 * 3] + *pfVar9;
  fStack_ac = fVar4 * afStack_94[iVar6 * 3 + 1] + pfVar9[1];
  fStack_a8 = fVar4 * afStack_94[iVar6 * 3 + 2] + pfVar9[2];
  iStack_64 = 0;
  fVar4 = -(*pfVar1 * afStack_94[iVar7 * 3] +
            *(float *)(in_ECX + 0x3c) * afStack_94[iVar7 * 3 + 1] +
            *(float *)(in_ECX + 0x40) * afStack_94[iVar7 * 3 + 2] + afStack_a4[iVar7]);
  fStack_bc = fVar4 * afStack_94[iVar7 * 3] + *pfVar1;
  fStack_b8 = fVar4 * afStack_94[iVar7 * 3 + 1] + *(float *)(in_ECX + 0x3c);
  fStack_b4 = fVar4 * afStack_94[iVar7 * 3 + 2] + *(float *)(in_ECX + 0x40);
  FUN_005f3dd0(param_1,&fStack_b0,*(undefined4 *)(in_ECX + 0xc),&fStack_bc,&iStack_64,0);
  piVar10 = *(int **)(in_ECX + 0x4c);
  if (*piVar10 < 8) {
    pfVar1 = (float *)(piVar10 + *piVar10 * 3 + 1);
    *pfVar1 = fStack_b0;
    pfVar1[1] = fStack_ac;
    pfVar1[2] = fStack_a8;
    *piVar10 = *piVar10 + 1;
  }
  iVar6 = 0;
  if (0 < iStack_64) {
    piVar10 = aiStack_60;
    do {
      piVar3 = *(int **)(in_ECX + 0x4c);
      if (*piVar3 < 8) {
        piVar2 = piVar3 + *piVar3 * 3 + 1;
        *piVar2 = *piVar10;
        piVar2[1] = piVar10[1];
        piVar2[2] = piVar10[2];
        *piVar3 = *piVar3 + 1;
      }
      iVar6 = iVar6 + 1;
      piVar10 = piVar10 + 3;
    } while (iVar6 < iStack_64);
  }
  piVar10 = *(int **)(in_ECX + 0x4c);
  if (*piVar10 < 8) {
    pfVar1 = (float *)(piVar10 + *piVar10 * 3 + 1);
    *pfVar1 = fStack_bc;
    pfVar1[1] = fStack_b8;
    pfVar1[2] = fStack_b4;
    *piVar10 = *piVar10 + 1;
  }
  return;
}

