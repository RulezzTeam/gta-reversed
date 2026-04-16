/*
 * Decompiled function
 * Entry address: 0x56dbd0
 * Signature: undefined FUN_0056dbd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: uint | uint
 */

int FUN_0056dbd0(int param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iStack_30;
  uint uStack_2c;
  int iStack_28;
  int iStack_20;
  
  iVar11 = *(int *)(param_1 + 0x14);
  uVar12 = 0;
  fVar1 = *(float *)(iVar11 + 0x18);
  iStack_20 = 0;
  if (iVar11 == 0) {
    pfVar10 = (float *)(param_1 + 4);
  }
  else {
    pfVar10 = (float *)(iVar11 + 0x30);
  }
  fVar5 = *(float *)(iVar11 + 0x10) * 0.5 * 3.0 + *pfVar10;
  fVar4 = *(float *)(iVar11 + 0x14) * 0.5 * 3.0 + pfVar10[1];
  fVar2 = pfVar10[2];
  fVar6 = (fVar5 - 3.0) * 0.02 + 60.0;
  FUN_008219f0((double)fVar6);
  iVar11 = FUN_00821b40();
  if (iVar11 < 1) {
    uStack_2c = 0;
  }
  else {
    FUN_008219f0((double)fVar6);
    uStack_2c = FUN_00821b40();
  }
  fVar6 = (fVar4 - 3.0) * 0.02 + 60.0;
  FUN_008219f0((double)fVar6);
  iVar11 = FUN_00821b40();
  if (0 < iVar11) {
    FUN_008219f0((double)fVar6);
    uVar12 = FUN_00821b40();
  }
  fVar6 = (fVar5 + 3.0) * 0.02 + 60.0;
  FUN_008219f0((double)fVar6);
  iVar11 = FUN_00821b40();
  if (iVar11 < 0x77) {
    FUN_008219f0((double)fVar6);
    iStack_30 = FUN_00821b40();
  }
  else {
    iStack_30 = 0x77;
  }
  fVar6 = (fVar4 + 3.0) * 0.02 + 60.0;
  FUN_008219f0((double)fVar6);
  iVar11 = FUN_00821b40();
  if (iVar11 < 0x77) {
    FUN_008219f0((double)fVar6);
    iStack_28 = FUN_00821b40();
  }
  else {
    iStack_28 = 0x77;
  }
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  if (iStack_28 < (int)uVar12) {
    return 0;
  }
  do {
    if ((int)uStack_2c <= iStack_30) {
      uVar13 = uStack_2c;
      do {
        piVar3 = (int *)(&DAT_00b992c0)[((uVar13 & 0xf) + (uVar12 & 0xf) * 0x10) * 3];
        while (piVar3 != (int *)0x0) {
          iVar11 = *piVar3;
          piVar3 = (int *)piVar3[1];
          if (*(int *)(iVar11 + 0x14) == 0) {
            pfVar10 = (float *)(iVar11 + 4);
          }
          else {
            pfVar10 = (float *)(*(int *)(iVar11 + 0x14) + 0x30);
          }
          fVar6 = *pfVar10 - fVar5;
          fVar7 = pfVar10[1] - fVar4;
          fVar8 = pfVar10[2] - (fVar1 * 0.5 * 3.0 + fVar2);
          if ((((*(uint *)(iVar11 + 0x140) & 0x2000) != 0) &&
              (*(short *)(iVar11 + 0x2c) != DAT_00b7cd78)) &&
             (fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8 < 4.5)) {
            pfVar10 = *(float **)(param_1 + 0x14);
            fVar9 = fVar6 * pfVar10[4] + fVar7 * pfVar10[5] + fVar8 * pfVar10[6];
            if (fVar6 * pfVar10[4] + fVar7 * pfVar10[5] + fVar8 * pfVar10[6] < 0.0) {
              fVar9 = 10.0 - fVar9;
            }
            if (fVar9 + ABS(fVar6 * *pfVar10 + fVar7 * pfVar10[1] + fVar8 * pfVar10[2]) * 3.0 <
                1000.0) {
              iStack_20 = iVar11;
            }
          }
        }
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 <= iStack_30);
    }
    uVar12 = uVar12 + 1;
  } while ((int)uVar12 <= iStack_28);
  return iStack_20;
}

