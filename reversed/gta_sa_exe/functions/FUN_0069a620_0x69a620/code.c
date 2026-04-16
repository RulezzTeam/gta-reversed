/*
 * Decompiled function
 * Entry address: 0x69a620
 * Signature: undefined FUN_0069a620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: float10 | float10
 */

void FUN_0069a620(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  
  piVar4 = param_1;
  DAT_00c1a318 = 0;
  puVar8 = &DAT_00c1a43c;
  for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  fVar3 = *(float *)(param_2 + 0x558);
  iVar6 = *param_1;
  switch(iVar6) {
  case 1:
    fVar9 = (float10)1.25;
    break;
  case 2:
    fVar9 = (float10)1.5;
    break;
  case 3:
    fVar9 = (float10)1.75;
    break;
  case 4:
    fVar9 = (float10)2.125;
    break;
  default:
    fVar9 = (float10)2.5;
  }
  param_1 = (int *)0x0;
  iVar7 = DAT_00c1a318;
  if (0 < iVar6) {
    do {
      if (iVar6 < 2) {
        fVar10 = (float10)fVar3 + (float10)1.5707964;
      }
      else {
        fVar10 = (float10)3.1415927 / (float10)iVar6 +
                 (((float10)(int)param_1 / (float10)iVar6) * (float10)6.2831855 - (float10)fVar3);
      }
      fVar11 = (float10)fsin(fVar10);
      fVar10 = (float10)fcos(fVar10);
      if (*(int *)(param_2 + 0x14) == 0) {
        pfVar5 = (float *)(param_2 + 4);
      }
      else {
        pfVar5 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
      }
      fVar1 = pfVar5[1];
      fVar2 = pfVar5[2];
      if (iVar7 < 0x18) {
        (&DAT_00c1a31c)[iVar7 * 3] = (float)(fVar11 * fVar9) + *pfVar5;
        (&DAT_00c1a320)[iVar7 * 3] = (float)(fVar10 * fVar9 + (float10)fVar1);
        (&DAT_00c1a324)[iVar7 * 3] = fVar2;
        iVar7 = DAT_00c1a318 + 1;
        DAT_00c1a318 = iVar7;
      }
      iVar6 = *piVar4;
      param_1 = (int *)((int)param_1 + 1);
    } while ((int)param_1 < iVar6);
  }
  return;
}

