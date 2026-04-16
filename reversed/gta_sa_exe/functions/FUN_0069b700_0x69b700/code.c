/*
 * Decompiled function
 * Entry address: 0x69b700
 * Signature: undefined FUN_0069b700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00823820 @ 0x823820 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 */

void FUN_0069b700(int *param_1)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iStack_84;
  int iStack_80;
  float fStack_7c;
  int aiStack_78 [30];
  
  piVar6 = param_1;
  piVar8 = &DAT_00c1a4d8;
  for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar8 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar8 = piVar8 + 1;
  }
  if (DAT_00c1a4d8 != 0) {
    puVar9 = &DAT_00c1a2c0;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar9 = 0xffffffff;
      puVar9 = puVar9 + 1;
    }
    FUN_00823820((double)*param_1 / (double)DAT_00c1a458);
    iVar3 = FUN_00821b40();
    if (iVar3 < 2) {
      iVar3 = 2;
    }
    if (0 < DAT_00c1a458) {
      piVar6 = aiStack_78;
      for (iVar4 = DAT_00c1a458; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar6 = iVar3;
        piVar6 = piVar6 + 1;
      }
    }
    iStack_84 = 0;
    iVar3 = iStack_80;
    iVar4 = DAT_00c1a458;
    if (0 < *param_1) {
      do {
        iVar10 = 0;
        fStack_7c = 999999.9;
        if (0 < *param_1) {
          do {
            if (((int)(&DAT_00c1a2c0)[iVar10] < 0) && (iVar5 = 0, 0 < iVar4)) {
              do {
                if (0 < aiStack_78[iVar5]) {
                  iVar4 = *(int *)((&DAT_00c1a45c)[iVar5] + 0x14);
                  pfVar7 = (float *)(iVar4 + 0x30);
                  if (iVar4 == 0) {
                    pfVar7 = (float *)((&DAT_00c1a45c)[iVar5] + 4);
                  }
                  iVar4 = *(int *)(param_1[iVar10 + 1] + 0x14);
                  if (iVar4 == 0) {
                    pfVar2 = (float *)(param_1[iVar10 + 1] + 4);
                  }
                  else {
                    pfVar2 = (float *)(iVar4 + 0x30);
                  }
                  fVar1 = SQRT((pfVar2[1] - pfVar7[1]) * (pfVar2[1] - pfVar7[1]) +
                               (*pfVar2 - *pfVar7) * (*pfVar2 - *pfVar7));
                  if (fVar1 < fStack_7c) {
                    iVar3 = iVar5;
                    iStack_80 = iVar10;
                    fStack_7c = fVar1;
                  }
                }
                iVar5 = iVar5 + 1;
                iVar4 = DAT_00c1a458;
              } while (iVar5 < DAT_00c1a458);
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < *param_1);
        }
        iVar10 = aiStack_78[iVar3];
        (&DAT_00c1a2c0)[iStack_80] = iVar3;
        iVar5 = *param_1;
        iStack_84 = iStack_84 + 1;
        aiStack_78[iVar3] = iVar10 + -1;
      } while (iStack_84 < iVar5);
    }
  }
  return;
}

