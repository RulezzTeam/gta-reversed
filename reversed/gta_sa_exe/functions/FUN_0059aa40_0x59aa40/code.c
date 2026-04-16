/*
 * Decompiled function
 * Entry address: 0x59aa40
 * Signature: undefined FUN_0059aa40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float | float
 * TYPE: float[4] | float[4
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

void FUN_0059aa40(float param_1,float param_2,float param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  float *in_ECX;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float afStack_24 [4];
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar1 = param_3;
  uVar11 = (uint)(byte)(&DAT_00866d9c)[param_4 >> 3 & 3];
  uVar13 = param_4 >> 2 & 1;
  uVar12 = (uint)(byte)(&DAT_00866d94)[uVar13 + uVar11];
  uVar10 = (uint)(byte)(&DAT_00866d95)[uVar11 - uVar13];
  if ((param_4 & 1) == 1) {
    param_3 = param_1;
    param_1 = fVar1;
  }
  fVar14 = (float10)param_1;
  if (uVar13 == 1) {
    fVar14 = -fVar14;
    fVar15 = -(float10)param_2;
    param_3 = -param_3;
  }
  else {
    fVar15 = (float10)param_2;
  }
  fVar16 = (float10)fcos(fVar14);
  fVar1 = (float)fVar16;
  fVar16 = (float10)fcos(fVar15);
  fVar2 = (float)fVar16;
  fVar16 = (float10)fcos((float10)param_3);
  fVar3 = (float)fVar16;
  fVar14 = (float10)fsin(fVar14);
  fVar4 = (float)fVar14;
  fVar14 = (float10)fsin(fVar15);
  fVar5 = (float)fVar14;
  fVar14 = (float10)fsin((float10)param_3);
  fVar8 = fVar3 * fVar1;
  fVar6 = (float)((float10)fVar1 * fVar14);
  fVar9 = fVar4 * fVar3;
  fVar7 = (float)((float10)fVar4 * fVar14);
  if ((param_4 >> 1 & 1) == 1) {
    afStack_24[uVar11 * 4] = fVar2;
    afStack_24[uVar11 * 3 + uVar12] = fVar5 * fVar4;
    afStack_24[uVar11 * 3 + uVar10] = fVar5 * fVar1;
    afStack_24[uVar12 * 3 + uVar11] = (float)(fVar14 * (float10)fVar5);
    afStack_24[uVar12 * 4] = fVar8 - fVar7 * fVar2;
    afStack_24[uVar12 * 3 + uVar10] = -(fVar6 * fVar2) - fVar9;
    afStack_24[uVar11 + uVar10 * 3] = -(fVar5 * fVar3);
    afStack_24[uVar10 * 3 + uVar12] = fVar9 * fVar2 + fVar6;
    fVar7 = fVar8 * fVar2 - fVar7;
  }
  else {
    afStack_24[uVar11 * 4] = fVar3 * fVar2;
    afStack_24[uVar11 * 3 + uVar12] = fVar9 * fVar5 - fVar6;
    afStack_24[uVar11 * 3 + uVar10] = fVar8 * fVar5 + fVar7;
    afStack_24[uVar12 * 3 + uVar11] = (float)(fVar14 * (float10)fVar2);
    afStack_24[uVar12 * 4] = fVar7 * fVar5 + fVar8;
    afStack_24[uVar12 * 3 + uVar10] = fVar6 * fVar5 - fVar9;
    afStack_24[uVar11 + uVar10 * 3] = -fVar5;
    afStack_24[uVar10 * 3 + uVar12] = fVar4 * fVar2;
    fVar7 = fVar2 * fVar1;
  }
  afStack_24[uVar10 * 4] = fVar7;
  *in_ECX = afStack_24[0];
  in_ECX[1] = afStack_24[1];
  in_ECX[2] = afStack_24[2];
  in_ECX[4] = afStack_24[3];
  in_ECX[5] = fStack_14;
  in_ECX[6] = fStack_10;
  in_ECX[8] = fStack_c;
  in_ECX[9] = fStack_8;
  in_ECX[10] = fStack_4;
  return;
}

