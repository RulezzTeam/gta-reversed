/*
 * Decompiled function
 * Entry address: 0x74c200
 * Signature: undefined FUN_0074c200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00808f60 @ 0x808f60 | (global)
 * CALLEE: FUN_007edb30 @ 0x7edb30 | (global)
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: float10 | float10
 */

int * FUN_0074c200(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  float fStack_2c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fStack_2c = 0.0;
  iVar8 = *(int *)(*param_1 + 0x14);
  FUN_00808f60(&fStack_18,param_1[5],iVar8);
  pfVar7 = (float *)param_1[5];
  fVar1 = (fStack_18 + fStack_c) * 0.5;
  fVar2 = (fStack_14 + fStack_8) * 0.5;
  fVar3 = (fStack_10 + fStack_4) * 0.5;
  if (iVar8 != 0) {
    do {
      fVar4 = *pfVar7 - fVar1;
      fVar6 = pfVar7[1] - fVar2;
      fVar5 = pfVar7[2] - fVar3;
      fVar4 = fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6;
      if (fStack_2c < fVar4) {
        fStack_2c = fVar4;
      }
      pfVar7 = pfVar7 + 3;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    if (0.0 < fStack_2c) {
      fVar9 = (float10)FUN_007edb30(fStack_2c);
      fStack_2c = (float)fVar9;
    }
  }
  *param_2 = fVar1;
  param_2[1] = fVar2;
  param_2[2] = fVar3;
  param_2[3] = fStack_2c * 1.001;
  return param_1;
}

