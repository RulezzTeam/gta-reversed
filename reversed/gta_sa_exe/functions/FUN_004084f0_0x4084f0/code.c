/*
 * Decompiled function
 * Entry address: 0x4084f0
 * Signature: undefined FUN_004084f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float * | float
 */

void FUN_004084f0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int *piVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uStack_14;
  int iStack_10;
  
  fVar7 = 80.0;
  if (DAT_00b72914 != 0) {
    fVar7 = 40.0;
  }
  fVar1 = *param_1;
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[1];
  FUN_008219f0((double)(*param_1 * 0.02 + 60.0));
  FUN_008219f0((double)(param_1[1] * 0.02 + 60.0));
  fVar1 = (fVar1 - fVar7) * 0.02 + 60.0;
  FUN_008219f0((double)fVar1);
  iVar8 = FUN_00821b40();
  if (iVar8 < 1) {
    uStack_14 = 0;
  }
  else {
    FUN_008219f0((double)fVar1);
    uStack_14 = FUN_00821b40();
  }
  fVar1 = (fVar3 - fVar7) * 0.02 + 60.0;
  FUN_008219f0((double)fVar1);
  iVar8 = FUN_00821b40();
  if (iVar8 < 1) {
    uVar9 = 0;
  }
  else {
    FUN_008219f0((double)fVar1);
    uVar9 = FUN_00821b40();
  }
  fVar1 = (fVar7 + fVar2) * 0.02 + 60.0;
  FUN_008219f0((double)fVar1);
  iVar8 = FUN_00821b40();
  if (iVar8 < 0x77) {
    FUN_008219f0((double)fVar1);
    param_1 = (float *)FUN_00821b40();
  }
  else {
    param_1 = (float *)0x77;
  }
  fVar7 = (fVar7 + fVar4) * 0.02 + 60.0;
  FUN_008219f0((double)fVar7);
  iVar8 = FUN_00821b40();
  if (iVar8 < 0x77) {
    FUN_008219f0((double)fVar7);
    iStack_10 = FUN_00821b40();
  }
  else {
    iStack_10 = 0x77;
  }
  for (; (int)uVar9 <= iStack_10; uVar9 = uVar9 + 1) {
    if ((int)uStack_14 <= (int)param_1) {
      uVar10 = ((int)uVar9 < 1) - 1 & uVar9;
      uVar13 = uStack_14;
      do {
        uVar12 = ((int)uVar13 < 1) - 1 & uVar13;
        if (0x76 < (int)uVar12) {
          uVar12 = 0x77;
        }
        uVar11 = uVar10;
        if (0x76 < (int)uVar10) {
          uVar11 = 0x77;
        }
        iVar8 = uVar11 * 0x78 + uVar12;
        piVar5 = (int *)(&DAT_00b7d0b8)[iVar8 * 2];
        while (piVar5 != (int *)0x0) {
          piVar6 = (int *)*piVar5;
          piVar5 = (int *)piVar5[1];
          if (((*(byte *)((int)piVar6 + 0x2f) == DAT_00b72914) ||
              (*(byte *)((int)piVar6 + 0x2f) == 0xd)) && (piVar6[6] == 0)) {
            (**(code **)(*piVar6 + 0x1c))();
          }
        }
        piVar5 = (int *)(&DAT_00b992c0)[((uVar13 & 0xf) + (uVar9 & 0xf) * 0x10) * 3];
        while (piVar5 != (int *)0x0) {
          piVar6 = (int *)*piVar5;
          piVar5 = (int *)piVar5[1];
          if (((*(byte *)((int)piVar6 + 0x2f) == DAT_00b72914) ||
              (*(byte *)((int)piVar6 + 0x2f) == 0xd)) && (piVar6[6] == 0)) {
            (**(code **)(*piVar6 + 0x1c))();
          }
        }
        piVar5 = (int *)(&DAT_00b7d0bc)[iVar8 * 2];
        while (piVar5 != (int *)0x0) {
          piVar6 = (int *)*piVar5;
          piVar5 = (int *)piVar5[1];
          if (((*(byte *)((int)piVar6 + 0x2f) == DAT_00b72914) ||
              (*(byte *)((int)piVar6 + 0x2f) == 0xd)) && (piVar6[6] == 0)) {
            (**(code **)(*piVar6 + 0x1c))();
          }
        }
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 <= (int)param_1);
    }
  }
  return;
}

