/*
 * Decompiled function
 * Entry address: 0x73d720
 * Signature: undefined FUN_0073d720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00564a20 @ 0x564a20 | (global)
 * CALLEE: FUN_00417610 @ 0x417610 | (global)
 * CALLEE: FUN_006d3e00 @ 0x6d3e00 | (global)
 * CALLEE: ? @ (const, 0x67, 4) | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: float10 | float10
 */

void FUN_0073d720(int param_1,int param_2,float *param_3,float *param_4,char param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  int *piVar12;
  float10 fVar13;
  float10 fVar14;
  float fStack_b0;
  int iStack_ac;
  int iStack_a8;
  float fStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int aiStack_80 [32];
  
  iStack_ac = 0;
  iStack_98 = 0;
  fVar1 = SQRT((*param_4 - *param_3) * (*param_4 - *param_3) +
               (param_4[1] - param_3[1]) * (param_4[1] - param_3[1]) +
               (param_4[2] - param_3[2]) * (param_4[2] - param_3[2]));
  if (param_1 != 0) {
    FUN_00564a20(param_3,fVar1,1,&iStack_ac,0x10,aiStack_80,0,0,1,0,0);
    if (param_5 != '\0') {
      FUN_00564a20(param_3,fVar1,1,&iStack_98,0x10,aiStack_80 + (short)iStack_ac,0,1,0,0,0);
    }
    iStack_94 = iStack_ac + iStack_98;
    fStack_b0 = 10000.0;
    iStack_a8 = 0;
    if (0 < (short)iStack_94) {
      piVar12 = aiStack_80;
      do {
        iVar8 = *piVar12;
        if ((param_1 != iVar8) &&
           (((*(byte *)(iVar8 + 0x36) & 7) != 3 ||
            (((*(int *)(iVar8 + 0x530) != 0x36 && (*(int *)(iVar8 + 0x530) != 0x37)) &&
             (*(int *)(iVar8 + 0xfc) != param_2)))))) {
          if (*(int *)(iVar8 + 0x14) == 0) {
            iVar8 = iVar8 + 4;
          }
          else {
            iVar8 = *(int *)(iVar8 + 0x14) + 0x30;
          }
          fVar13 = (float10)FUN_00417610(param_3,param_4,iVar8);
          if ((*(int *)(param_2 + 0x594) == 4) || (*(int *)(param_2 + 0x594) == 3)) {
            iVar8 = *(int *)(param_2 + 0x14);
            if (iVar8 == 0) {
              pfVar10 = (float *)(param_2 + 4);
            }
            else {
              pfVar10 = (float *)(iVar8 + 0x30);
            }
            iVar11 = *piVar12;
            if (*(int *)(iVar11 + 0x14) == 0) {
              pfVar9 = (float *)(iVar11 + 4);
            }
            else {
              pfVar9 = (float *)(*(int *)(iVar11 + 0x14) + 0x30);
            }
            if (5.0 <= SQRT((*pfVar9 - *pfVar10) * (*pfVar9 - *pfVar10) +
                            (pfVar9[1] - pfVar10[1]) * (pfVar9[1] - pfVar10[1]) +
                            (pfVar9[2] - pfVar10[2]) * (pfVar9[2] - pfVar10[2]))) {
              if (iVar8 == 0) {
                pfVar10 = (float *)(param_2 + 4);
              }
              else {
                pfVar10 = (float *)(iVar8 + 0x30);
              }
              if (*(int *)(iVar11 + 0x14) == 0) {
                pfVar9 = (float *)(iVar11 + 4);
              }
              else {
                pfVar9 = (float *)(*(int *)(iVar11 + 0x14) + 0x30);
              }
              fVar14 = SQRT(((float10)*pfVar9 - (float10)*pfVar10) *
                            ((float10)*pfVar9 - (float10)*pfVar10) +
                            ((float10)pfVar9[1] - (float10)pfVar10[1]) *
                            ((float10)pfVar9[1] - (float10)pfVar10[1]) +
                            ((float10)pfVar9[2] - (float10)pfVar10[2]) *
                            ((float10)pfVar9[2] - (float10)pfVar10[2]));
            }
            else {
              fVar14 = (float10)5.0;
            }
            fVar13 = fVar13 / fVar14;
          }
          else {
            if (*(int *)(param_1 + 0x14) == 0) {
              pfVar10 = (float *)(param_1 + 4);
            }
            else {
              pfVar10 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
            }
            iVar11 = *piVar12;
            if (*(int *)(iVar11 + 0x14) == 0) {
              pfVar9 = (float *)(iVar11 + 4);
            }
            else {
              pfVar9 = (float *)(*(int *)(iVar11 + 0x14) + 0x30);
            }
            fVar13 = SQRT(((float10)*pfVar9 - (float10)*pfVar10) *
                          ((float10)*pfVar9 - (float10)*pfVar10) +
                          ((float10)pfVar9[1] - (float10)pfVar10[1]) *
                          ((float10)pfVar9[1] - (float10)pfVar10[1]) +
                          ((float10)pfVar9[2] - (float10)pfVar10[2]) *
                          ((float10)pfVar9[2] - (float10)pfVar10[2])) * (float10)0.15 + fVar13;
          }
          if (*(int *)(iVar11 + 0x14) == 0) {
            pfVar10 = (float *)(iVar11 + 4);
          }
          else {
            pfVar10 = (float *)(*(int *)(iVar11 + 0x14) + 0x30);
          }
          fStack_9c = param_4[2] - param_3[2];
          if ((0.0 < (*param_4 - *param_3) * (*pfVar10 - *param_3) +
                     (param_4[1] - param_3[1]) * (pfVar10[1] - param_3[1]) +
                     fStack_9c * (pfVar10[2] - param_3[2])) && (fVar13 < (float10)fStack_b0)) {
            fStack_b0 = (float)fVar13;
            iStack_90 = iStack_a8;
          }
        }
        iStack_a8 = iStack_a8 + 1;
        piVar12 = piVar12 + 1;
      } while ((short)iStack_a8 < (short)iStack_94);
    }
    fVar13 = (float10)FUN_006d3e00();
    if (fVar13 <= (float10)0.5) {
      fVar13 = (float10)2.5;
    }
    else {
      fVar13 = (float10)fptan(fVar13 * (float10)0.017453292);
    }
    if ((float10)fStack_b0 < fVar13) {
      iVar8 = aiStack_80[(short)iStack_90];
      if (*(int *)(iVar8 + 0x14) == 0) {
        pfVar10 = (float *)(iVar8 + 4);
      }
      else {
        pfVar10 = (float *)(*(int *)(iVar8 + 0x14) + 0x30);
      }
      if (*(int *)(iVar8 + 0x14) == 0) {
        pfVar9 = (float *)(iVar8 + 4);
      }
      else {
        pfVar9 = (float *)(*(int *)(iVar8 + 0x14) + 0x30);
      }
      fVar1 = pfVar9[1];
      fVar2 = param_3[1];
      fVar3 = pfVar9[2];
      fVar4 = param_3[2];
      fVar7 = SQRT((*param_3 - *param_4) * (*param_3 - *param_4) +
                   (param_3[1] - param_4[1]) * (param_3[1] - param_4[1]) +
                   (param_3[2] - param_4[2]) * (param_3[2] - param_4[2])) /
              SQRT((*param_3 - *pfVar10) * (*param_3 - *pfVar10) +
                   (param_3[1] - pfVar10[1]) * (param_3[1] - pfVar10[1]) +
                   (param_3[2] - pfVar10[2]) * (param_3[2] - pfVar10[2]));
      fVar5 = param_3[1];
      fVar6 = param_3[2];
      *param_4 = (*pfVar9 - *param_3) * fVar7 + *param_3;
      param_4[1] = (fVar1 - fVar2) * fVar7 + fVar5;
      param_4[2] = (fVar3 - fVar4) * fVar7 + fVar6;
    }
  }
  return;
}

