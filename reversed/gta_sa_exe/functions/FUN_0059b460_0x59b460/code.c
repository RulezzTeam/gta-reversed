/*
 * Decompiled function
 * Entry address: 0x59b460
 * Signature: undefined FUN_0059b460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 */

void FUN_0059b460(float param_1,float param_2,float param_3)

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
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float *in_ECX;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  
  fVar21 = (float10)fcos((float10)param_1);
  fVar22 = (float10)fsin((float10)param_1);
  fVar1 = (float)fVar22;
  fVar22 = (float10)fcos((float10)param_2);
  fVar23 = (float10)fsin((float10)param_2);
  fVar24 = (float10)fcos((float10)param_3);
  fVar25 = (float10)fsin((float10)param_3);
  fVar2 = (float)fVar25;
  fVar3 = (float)(fVar24 * fVar22 - fVar25 * (float10)fVar1 * fVar23);
  fVar4 = (float)((float10)fVar2 * fVar22 + (float10)(float)(fVar24 * (float10)fVar1) * fVar23);
  fVar5 = (float)-(fVar23 * fVar21);
  fVar6 = (float)-((float10)fVar2 * fVar21);
  fVar7 = (float)(fVar24 * fVar21);
  fVar8 = (float)(fVar25 * (float10)fVar1 * fVar22 + fVar24 * fVar23);
  fVar2 = (float)((float10)fVar2 * fVar23 - (float10)(float)(fVar24 * (float10)fVar1) * fVar22);
  fVar22 = fVar22 * fVar21;
  fVar9 = in_ECX[2];
  fVar10 = in_ECX[2];
  fVar11 = *in_ECX;
  fVar12 = in_ECX[4];
  fVar13 = in_ECX[4];
  fVar14 = in_ECX[5];
  fVar15 = in_ECX[8];
  fVar16 = in_ECX[8];
  fVar17 = in_ECX[9];
  fVar18 = in_ECX[0xc];
  fVar19 = in_ECX[0xc];
  fVar20 = in_ECX[0xd];
  in_ECX[2] = (float)((float10)fVar5 * (float10)*in_ECX +
                     (float10)fVar1 * (float10)in_ECX[1] + fVar22 * (float10)in_ECX[2]);
  in_ECX[4] = fVar6 * in_ECX[5] + fVar8 * in_ECX[6] + fVar3 * in_ECX[4];
  in_ECX[5] = fVar7 * in_ECX[5] + fVar2 * in_ECX[6] + fVar4 * fVar12;
  in_ECX[6] = (float)((float10)fVar1 * (float10)fVar14 +
                     fVar22 * (float10)in_ECX[6] + (float10)fVar5 * (float10)fVar13);
  in_ECX[8] = fVar6 * in_ECX[9] + fVar8 * in_ECX[10] + fVar3 * in_ECX[8];
  *in_ECX = fVar3 * *in_ECX + fVar6 * in_ECX[1] + fVar8 * fVar9;
  in_ECX[9] = fVar7 * in_ECX[9] + fVar2 * in_ECX[10] + fVar4 * fVar15;
  in_ECX[1] = fVar4 * fVar11 + fVar7 * in_ECX[1] + fVar2 * fVar10;
  in_ECX[10] = (float)((float10)fVar1 * (float10)fVar17 +
                      fVar22 * (float10)in_ECX[10] + (float10)fVar5 * (float10)fVar16);
  in_ECX[0xc] = fVar6 * in_ECX[0xd] + fVar8 * in_ECX[0xe] + fVar3 * in_ECX[0xc];
  in_ECX[0xd] = fVar7 * in_ECX[0xd] + fVar2 * in_ECX[0xe] + fVar4 * fVar18;
  in_ECX[0xe] = (float)((float10)fVar1 * (float10)fVar20 +
                       fVar22 * (float10)in_ECX[0xe] + (float10)fVar5 * (float10)fVar19);
  return;
}

