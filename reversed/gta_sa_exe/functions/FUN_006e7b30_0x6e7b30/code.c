/*
 * Decompiled function
 * Entry address: 0x6e7b30
 * Signature: undefined FUN_006e7b30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e5750 @ 0x6e5750 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: float10 | float10
 */

void FUN_006e7b30(void)

{
  short sVar1;
  float fVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  int iStack_14;
  int iStack_10;
  
  iVar6 = 0;
  iStack_10 = 0;
  do {
    iVar5 = 0;
    iStack_14 = 0;
    fVar10 = (float10)iStack_10 - (float10)3000.0;
    fVar11 = (float10)500.0 + fVar10;
    do {
      iVar9 = 0;
      fVar2 = (float)iStack_14 - 3000.0;
      if (0 < DAT_00c22888) {
        psVar7 = &DAT_00c21c90;
        do {
          if ((((fVar10 < (float10)(int)(short)(&DAT_00c22910)[psVar7[1] * 10]) &&
               ((float10)(int)(short)(&DAT_00c22910)[*psVar7 * 10] < fVar11)) &&
              (fVar2 < (float)(int)(short)(&DAT_00c22912)[psVar7[2] * 10])) &&
             ((float)(int)(short)(&DAT_00c22912)[*psVar7 * 10] < fVar2 + 500.0)) {
            fVar11 = (float10)FUN_006e5750(iVar6,iVar5,iVar9,1);
            fVar10 = extraout_ST1;
          }
          iVar9 = iVar9 + 1;
          psVar7 = psVar7 + 5;
        } while (iVar9 < DAT_00c22888);
      }
      iVar9 = DAT_00c22884;
      iVar8 = 0;
      if (0 < DAT_00c22884) {
        do {
          sVar1 = (&DAT_00c22912)[(short)(&DAT_00c22854)[iVar8 * 4] * 10];
          sVar3 = (&DAT_00c22912)[(short)(&DAT_00c22858)[iVar8 * 4] * 10];
          sVar4 = sVar1;
          if (sVar3 <= sVar1) {
            sVar4 = sVar3;
          }
          if (sVar3 < sVar1) {
            sVar3 = sVar1;
          }
          if (((fVar10 < (float10)(int)(short)(&DAT_00c22910)
                                              [(short)(&DAT_00c22856)[iVar8 * 4] * 10]) &&
              ((float10)(int)(short)(&DAT_00c22910)[(short)(&DAT_00c22854)[iVar8 * 4] * 10] < fVar11
              )) && ((fVar2 < (float)(int)sVar3 && ((float)(int)sVar4 < fVar2 + 500.0)))) {
            fVar11 = (float10)FUN_006e5750(iVar6,iVar5,iVar8,2);
            fVar10 = extraout_ST1_00;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar9);
      }
      iStack_14 = iStack_14 + 500;
      iVar5 = iVar5 + 1;
    } while (iStack_14 < 6000);
    iStack_10 = iStack_10 + 500;
    iVar6 = iVar6 + 1;
  } while (iStack_10 < 6000);
  return;
}

