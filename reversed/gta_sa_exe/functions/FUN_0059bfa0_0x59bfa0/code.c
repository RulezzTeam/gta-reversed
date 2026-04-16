/*
 * Decompiled function
 * Entry address: 0x59bfa0
 * Signature: undefined FUN_0059bfa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: float[4] | float[4
 * TYPE: int | int
 */

void FUN_0059bfa0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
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
  
  afStack_48[0] = *param_2 + *param_3;
  afStack_48[1] = param_2[1] + param_3[1];
  afStack_48[2] = param_2[2] + param_3[2];
  fStack_38 = param_2[4] + param_3[4];
  fStack_34 = param_2[5] + param_3[5];
  fStack_30 = param_2[6] + param_3[6];
  fStack_28 = param_2[8] + param_3[8];
  fStack_24 = param_2[9] + param_3[9];
  fStack_20 = param_2[10] + param_3[10];
  fStack_18 = param_2[0xc] + param_3[0xc];
  fStack_14 = param_2[0xd] + param_3[0xd];
  fVar1 = param_2[0xe];
  fVar2 = param_3[0xe];
  param_1[0x10] = 0.0;
  fStack_10 = fVar1 + fVar2;
  pfVar4 = afStack_48;
  pfVar5 = param_1;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar5 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar5 = pfVar5 + 1;
  }
  param_1[0x11] = 0.0;
  return;
}

