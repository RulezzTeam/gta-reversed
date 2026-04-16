/*
 * Decompiled function
 * Entry address: 0x69b5b0
 * Signature: undefined FUN_0069b5b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0069b5b0(undefined4 *param_1,float param_2,float param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  float *pfVar10;
  float fStack_4;
  
  puVar9 = &DAT_00c1a4d8;
  for (iVar6 = 0x1f; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *param_1;
    param_1 = param_1 + 1;
    puVar9 = puVar9 + 1;
  }
  if (DAT_00c1a4d8 != 0) {
    puVar9 = &DAT_00c1a2c0;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = 0xffffffff;
      puVar9 = puVar9 + 1;
    }
    iVar6 = 0;
    if (0 < DAT_00c1a318) {
      pfVar10 = (float *)&DAT_00c1a31c;
      do {
        iVar7 = -1;
        iVar8 = 0;
        fStack_4 = 0.4;
        fVar3 = SQRT((*pfVar10 - param_2) * (*pfVar10 - param_2) +
                     (pfVar10[1] - param_3) * (pfVar10[1] - param_3));
        if (0 < DAT_00c1a4d8) {
          do {
            iVar1 = (&DAT_00c1a4dc)[iVar8];
            if ((int)(&DAT_00c1a2c0)[iVar8] < 0) {
              iVar2 = *(int *)(iVar1 + 0x14);
              pfVar5 = (float *)(iVar2 + 0x30);
              if (iVar2 == 0) {
                pfVar5 = (float *)(iVar1 + 4);
              }
              fVar4 = SQRT((*pfVar5 - param_2) * (*pfVar5 - param_2) +
                           (pfVar5[1] - param_3) * (pfVar5[1] - param_3));
              if (fVar3 <= fVar4 + 1.0) {
                pfVar5 = (float *)(iVar2 + 0x30);
                if (iVar2 == 0) {
                  pfVar5 = (float *)(iVar1 + 4);
                }
                fVar4 = 1.0 - ((SQRT((*pfVar5 - *pfVar10) * (*pfVar5 - *pfVar10) +
                                     (pfVar5[1] - pfVar10[1]) * (pfVar5[1] - pfVar10[1])) + fVar3) -
                              fVar4) / fVar4;
                if (fStack_4 < fVar4) {
                  iVar7 = iVar8;
                  fStack_4 = fVar4;
                }
              }
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < DAT_00c1a4d8);
          if (-1 < iVar7) {
            (&DAT_00c1a2c0)[iVar7] = iVar6;
          }
        }
        iVar6 = iVar6 + 1;
        pfVar10 = pfVar10 + 3;
      } while (iVar6 < DAT_00c1a318);
    }
  }
  return;
}

