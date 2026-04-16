/*
 * Decompiled function
 * Entry address: 0x769c1f
 * Signature: undefined FUN_00769c1f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __ftol @ 0x824f34 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

float10 FUN_00769c1f(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar16;
  float10 extraout_ST0_01;
  float10 fVar17;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  
  uVar11 = __ftol();
  uVar12 = __ftol();
  fVar16 = extraout_ST0_00 - (float10)(int)uVar12;
  uVar12 = uVar12 & 0xff;
  uVar15 = uVar12 + 1 & 0xff;
  fVar4 = (float)(fVar16 - (float10)1.0);
  fVar20 = extraout_ST1;
  uVar13 = __ftol();
  uVar14 = uVar13 & 0xff;
  fVar17 = extraout_ST0_01 - (float10)(int)uVar13;
  uVar13 = uVar14 + 1 & 0xff;
  fVar5 = (float)fVar17;
  fVar6 = (float)(fVar17 - (float10)1.0);
  fVar7 = (float)(((float10)3.0 - (fVar20 + fVar20)) * fVar20 * fVar20);
  fVar8 = (float)(((float10)3.0 - (extraout_ST1_00 + extraout_ST1_00)) * extraout_ST1_00 *
                 extraout_ST1_00);
  iVar1 = (*(int *)(&DAT_00875700 + (*(int *)(&DAT_00875700 + (uVar11 & 0xff) * 4) + uVar12) * 4) +
          uVar14) * 0xc;
  fVar18 = fVar20 * (float10)*(float *)(&DAT_00875f08 + iVar1) +
           extraout_ST1_00 * (float10)*(float *)(&DAT_00875f0c + iVar1) +
           fVar17 * (float10)*(float *)(&DAT_00875f10 + iVar1);
  iVar1 = (*(int *)(&DAT_00875700 +
                   (uVar12 + *(int *)(&DAT_00875700 + ((uVar11 & 0xff) + 1 & 0xff) * 4)) * 4) +
          uVar14) * 0xc;
  iVar2 = (*(int *)(&DAT_00875700 + (*(int *)(&DAT_00875700 + (uVar11 & 0xff) * 4) + uVar15) * 4) +
          uVar14) * 0xc;
  iVar3 = (uVar14 + *(int *)(&DAT_00875700 +
                            (*(int *)(&DAT_00875700 + ((uVar11 & 0xff) + 1 & 0xff) * 4) + uVar15) *
                            4)) * 0xc;
  fVar18 = ((fVar16 * (float10)*(float *)(&DAT_00875f08 + iVar1) +
            extraout_ST1_00 * (float10)*(float *)(&DAT_00875f0c + iVar1) +
            fVar17 * (float10)*(float *)(&DAT_00875f10 + iVar1)) - fVar18) * (float10)fVar7 + fVar18
  ;
  fVar19 = fVar20 * (float10)*(float *)(&DAT_00875f08 + iVar2) +
           (float10)fVar4 * (float10)*(float *)(&DAT_00875f0c + iVar2) +
           fVar17 * (float10)*(float *)(&DAT_00875f10 + iVar2);
  iVar1 = (*(int *)(&DAT_00875700 + (*(int *)(&DAT_00875700 + (uVar11 & 0xff) * 4) + uVar12) * 4) +
          uVar13) * 0xc;
  fVar9 = (float)(((((fVar16 * (float10)*(float *)(&DAT_00875f08 + iVar3) +
                     (float10)fVar4 * (float10)*(float *)(&DAT_00875f0c + iVar3) +
                     fVar17 * (float10)*(float *)(&DAT_00875f10 + iVar3)) - fVar19) * (float10)fVar7
                   + fVar19) - fVar18) * (float10)fVar8 + fVar18);
  fVar17 = fVar20 * (float10)*(float *)(&DAT_00875f08 + iVar1) +
           extraout_ST1_00 * (float10)*(float *)(&DAT_00875f0c + iVar1) +
           (float10)fVar6 * (float10)*(float *)(&DAT_00875f10 + iVar1);
  iVar1 = (*(int *)(&DAT_00875700 +
                   (uVar12 + *(int *)(&DAT_00875700 + ((uVar11 & 0xff) + 1 & 0xff) * 4)) * 4) +
          uVar13) * 0xc;
  iVar2 = (*(int *)(&DAT_00875700 + (*(int *)(&DAT_00875700 + (uVar11 & 0xff) * 4) + uVar15) * 4) +
          uVar13) * 0xc;
  iVar3 = (uVar13 + *(int *)(&DAT_00875700 +
                            (*(int *)(&DAT_00875700 + ((uVar11 & 0xff) + 1 & 0xff) * 4) + uVar15) *
                            4)) * 0xc;
  fVar10 = (float)(((fVar16 * (float10)*(float *)(&DAT_00875f08 + iVar1) +
                    extraout_ST1_00 * (float10)*(float *)(&DAT_00875f0c + iVar1) +
                    (float10)fVar6 * (float10)*(float *)(&DAT_00875f10 + iVar1)) - fVar17) *
                   (float10)fVar7 + fVar17);
  fVar20 = fVar20 * (float10)*(float *)(&DAT_00875f08 + iVar2) +
           (float10)fVar4 * (float10)*(float *)(&DAT_00875f0c + iVar2) +
           (float10)fVar6 * (float10)*(float *)(&DAT_00875f10 + iVar2);
  return (((float10)3.0 - ((float10)fVar5 + (float10)fVar5)) * (float10)fVar5 * (float10)fVar5 *
          (((((((float10)(float)((extraout_ST0 - (float10)(int)uVar11) - (float10)1.0) *
                (float10)*(float *)(&DAT_00875f08 + iVar3) +
               (float10)fVar4 * (float10)*(float *)(&DAT_00875f0c + iVar3) +
               (float10)fVar6 * (float10)*(float *)(&DAT_00875f10 + iVar3)) - fVar20) *
              (float10)fVar7 + fVar20) - (float10)fVar10) * (float10)fVar8 + (float10)fVar10) -
          (float10)fVar9) + (float10)fVar9) * (float10)1.5;
}

