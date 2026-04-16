/*
 * Decompiled function
 * Entry address: 0x59be30
 * Signature: undefined FUN_0059be30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: float[4] | float[4
 * TYPE: int | int
 */

void FUN_0059be30(float *param_1,float *param_2,float *param_3)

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
  float afStack_48 [4];
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  afStack_48[0] = param_3[2] * param_2[8] + *param_2 * *param_3 + param_2[4] * param_3[1];
  afStack_48[1] = param_2[5] * param_3[1] + param_2[1] * *param_3 + param_2[9] * param_3[2];
  afStack_48[2] = *param_3 * param_2[2] + param_2[10] * param_3[2] + param_2[6] * param_3[1];
  fStack_38 = param_3[4] * *param_2 + param_2[4] * param_3[5] + param_3[6] * param_2[8];
  fStack_34 = param_2[1] * param_3[4] + param_2[5] * param_3[5] + param_2[9] * param_3[6];
  fStack_30 = param_2[6] * param_3[5] + param_2[10] * param_3[6] + param_3[4] * param_2[2];
  fStack_28 = param_3[8] * *param_2 + param_3[10] * param_2[8] + param_2[4] * param_3[9];
  fStack_24 = param_3[8] * param_2[1] + param_2[5] * param_3[9] + param_2[9] * param_3[10];
  fStack_20 = param_2[6] * param_3[9] + param_2[10] * param_3[10] + param_3[8] * param_2[2];
  fStack_18 = param_3[0xc] * *param_2 + param_3[0xe] * param_2[8] + param_2[4] * param_3[0xd] +
              param_2[0xc];
  fStack_14 = param_3[0xc] * param_2[1] + param_3[0xd] * param_2[5] + param_3[0xe] * param_2[9] +
              param_2[0xd];
  fVar1 = param_3[0xc];
  fVar2 = param_2[2];
  fVar3 = param_2[6];
  fVar4 = param_3[0xd];
  fVar5 = param_2[10];
  fVar6 = param_3[0xe];
  fVar7 = param_2[0xe];
  param_1[0x10] = 0.0;
  fStack_10 = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2 + fVar7;
  pfVar9 = afStack_48;
  pfVar10 = param_1;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar10 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar10 = pfVar10 + 1;
  }
  param_1[0x11] = 0.0;
  return;
}

