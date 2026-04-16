/*
 * Decompiled function
 * Entry address: 0x59a840
 * Signature: undefined FUN_0059a840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: float[4] | float[4
 * TYPE: float10 | float10
 */

void FUN_0059a840(float *param_1,float *param_2,float *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float *in_ECX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  float afStack_24 [4];
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  afStack_24[0] = *in_ECX;
  afStack_24[2] = in_ECX[2];
  fStack_14 = in_ECX[5];
  afStack_24[1] = in_ECX[1];
  fStack_c = in_ECX[8];
  afStack_24[3] = in_ECX[4];
  fStack_4 = in_ECX[10];
  fStack_10 = in_ECX[6];
  uVar7 = (uint)(byte)(&DAT_00866d9c)[param_4 >> 3 & 3];
  uVar6 = param_4 >> 2 & 1;
  uVar4 = (uint)(byte)(&DAT_00866d95)[uVar7 - uVar6];
  fStack_8 = in_ECX[9];
  uVar5 = (uint)(byte)(&DAT_00866d94)[uVar6 + uVar7];
  if ((param_4 >> 1 & 1) == 1) {
    iVar1 = uVar7 * 3 + uVar4;
    iVar2 = uVar7 * 3 + uVar5;
    fVar8 = SQRT((float10)afStack_24[iVar1] * (float10)afStack_24[iVar1] +
                 (float10)afStack_24[iVar2] * (float10)afStack_24[iVar2]);
    if ((float10)1.9073486e-06 < fVar8) {
      fVar9 = (float10)fpatan((float10)afStack_24[iVar2],(float10)afStack_24[iVar1]);
      *param_1 = (float)fVar9;
      fVar9 = (float10)fpatan(fVar8,(float10)afStack_24[uVar7 * 4]);
      *param_2 = (float)fVar9;
      fVar9 = (float10)fpatan((float10)afStack_24[uVar7 + uVar5 * 3],
                              -(float10)afStack_24[uVar7 + uVar4 * 3]);
      *param_3 = (float)fVar9;
      goto LAB_0059aa0e;
    }
    fVar9 = (float10)fpatan(-(float10)afStack_24[uVar4 + uVar5 * 3],(float10)afStack_24[uVar5 * 4]);
    *param_1 = (float)fVar9;
    fVar9 = (float10)afStack_24[uVar7 * 4];
  }
  else {
    iVar1 = uVar5 * 3 + uVar7;
    fVar9 = (float10)afStack_24[uVar7 * 4];
    fVar9 = SQRT(fVar9 * fVar9 + (float10)afStack_24[iVar1] * (float10)afStack_24[iVar1]);
    if ((float10)1.9073486e-06 < fVar9) {
      fVar8 = (float10)fpatan((float10)afStack_24[uVar5 + uVar4 * 3],(float10)afStack_24[uVar4 * 4])
      ;
      *param_1 = (float)fVar8;
      fVar9 = (float10)fpatan(-(float10)afStack_24[uVar4 * 3 + uVar7],fVar9);
      *param_2 = (float)fVar9;
      fVar9 = (float10)fpatan((float10)afStack_24[iVar1],(float10)afStack_24[uVar7 * 4]);
      *param_3 = (float)fVar9;
      goto LAB_0059aa0e;
    }
    fVar8 = (float10)fpatan(-(float10)afStack_24[uVar5 * 3 + uVar4],(float10)afStack_24[uVar5 * 4]);
    *param_1 = (float)fVar8;
    fVar8 = -(float10)afStack_24[uVar7 + uVar4 * 3];
  }
  fVar9 = (float10)fpatan(fVar8,fVar9);
  *param_2 = (float)fVar9;
  *param_3 = 0.0;
LAB_0059aa0e:
  if (uVar6 == 1) {
    *param_1 = -*param_1;
    *param_2 = -*param_2;
    *param_3 = -*param_3;
  }
  if ((param_4 & 1) == 1) {
    fVar3 = *param_1;
    *param_1 = *param_3;
    *param_3 = fVar3;
  }
  return;
}

