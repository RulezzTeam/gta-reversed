/*
 * Decompiled function
 * Entry address: 0x5179e0
 * Signature: undefined FUN_005179e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050eae0 @ 0x50eae0 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float10 | float10
 */

float10 FUN_005179e0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 *in_ECX;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float fStack_34;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar10 = (float)DAT_00b7cb84;
  if (DAT_00b7cb84 < 0) {
    fVar10 = fVar10 + 4.2949673e+09;
  }
  FUN_0050eae0(*in_ECX,&fStack_c);
  if ((int)in_ECX[0x14] <= (int)in_ECX[0x15]) {
    fStack_c = (float)in_ECX[6];
    fStack_8 = (float)in_ECX[7];
    fStack_4 = (float)in_ECX[8];
  }
  iVar4 = in_ECX[0x26];
  fVar5 = (float)in_ECX[1] - *(float *)(iVar4 + 0x19c);
  fVar6 = (float)in_ECX[2] - *(float *)(iVar4 + 0x1a0);
  fVar1 = (float)in_ECX[3];
  fVar2 = *(float *)(iVar4 + 0x1a4);
  fVar7 = fStack_c - *(float *)(iVar4 + 0x19c);
  fVar8 = fStack_8 - *(float *)(iVar4 + 0x1a0);
  fVar9 = fStack_4 - *(float *)(iVar4 + 0x1a4);
  fVar11 = (float10)FUN_0053cc70(fVar5,fVar6);
  fVar3 = (float)(fVar11 + (float10)3.1415927);
  fVar11 = (float10)FUN_0053cc70(SQRT(fVar6 * fVar6 + fVar5 * fVar5),fVar1 - fVar2);
  fVar1 = (float)fVar11;
  fVar11 = (float10)FUN_0053cc70(fVar7,fVar8);
  fVar12 = (float10)FUN_0053cc70(SQRT(fVar7 * fVar7 + fVar8 * fVar8),fVar9);
  if (fVar12 - (float10)fVar1 <= (float10)3.1415927) {
    if (fVar12 - (float10)fVar1 < (float10)-3.1415927) {
      fVar12 = fVar12 + (float10)6.2831855;
    }
  }
  else {
    fVar12 = fVar12 - (float10)6.2831855;
  }
  fVar11 = (float10)(float)(fVar11 + (float10)3.1415927);
  if (fVar11 - (float10)fVar3 <= (float10)3.1415927) {
    if (fVar11 - (float10)fVar3 < (float10)-3.1415927) {
      fVar11 = fVar11 + (float10)6.2831855;
    }
  }
  else {
    fVar11 = fVar11 - (float10)6.2831855;
  }
  fStack_34 = (fVar10 - (float)in_ECX[0xd]) / (float)in_ECX[5];
  if (1.0 < fStack_34) {
    fStack_34 = 1.0;
  }
  fVar13 = (float10)fsin(((float10)270.0 - (float10)fStack_34 * (float10)180.0) *
                         (float10)0.017453292);
  fVar13 = (fVar13 + (float10)1.0) * (float10)0.5;
  *param_1 = (float)((fVar12 - (float10)fVar1) * fVar13 + (float10)fVar1);
  *param_2 = (float)((fVar11 - (float10)fVar3) * fVar13 + (float10)fVar3);
  return (float10)fStack_34;
}

