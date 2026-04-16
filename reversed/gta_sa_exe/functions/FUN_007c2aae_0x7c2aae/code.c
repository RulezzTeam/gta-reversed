/*
 * Decompiled function
 * Entry address: 0x7c2aae
 * Signature: undefined FUN_007c2aae(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x7d, 4) | (global)
 * CALLEE: ? @ (const, 0xa8, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined1[16] | undefined1[16
 */

void FUN_007c2aae(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar20;
  float fVar23;
  float fVar24;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar10 = ABS(fVar1);
  fVar14 = ABS(fVar2);
  fVar16 = ABS(fVar3);
  fVar18 = ABS(fVar4);
  auVar21._8_4_ = fVar16;
  auVar21._0_8_ = *(ulonglong *)param_1 & 0x7fffffff7fffffff;
  auVar21._12_4_ = fVar18;
  uVar6 = -(uint)(fVar10 <= 0.5);
  uVar7 = -(uint)(fVar14 <= 0.5);
  uVar8 = -(uint)(fVar16 <= 0.5);
  uVar9 = -(uint)(fVar18 <= 0.5);
  auVar22._4_4_ = uVar7;
  auVar22._0_4_ = uVar6;
  auVar22._8_4_ = uVar8;
  auVar22._12_4_ = uVar9;
  iVar5 = movmskps(param_1,auVar22);
  uVar26 = (uint)fVar1 & 0x80000000;
  uVar27 = (uint)fVar2 & 0x80000000;
  uVar28 = (uint)fVar3 & 0x80000000;
  uVar29 = (uint)fVar4 & 0x80000000;
  if (iVar5 == 0xf) {
    fVar10 = fVar10 * fVar10;
    fVar14 = fVar14 * fVar14;
    fVar16 = fVar16 * fVar16;
    fVar18 = fVar18 * fVar18;
    fVar11 = fVar10 * fVar10;
    fVar15 = fVar14 * fVar14;
    fVar17 = fVar16 * fVar16;
    fVar19 = fVar18 * fVar18;
    *param_2 = 1.5707964 -
               (fVar11 * (fVar11 * 0.023994016 + 0.07494697) + 1.0 +
               fVar10 * (fVar11 * (fVar11 * 0.042417344 + 0.045520633) + 0.16666782)) * fVar1;
    param_2[1] = 1.5707964 -
                 (fVar15 * (fVar15 * 0.023994016 + 0.07494697) + 1.0 +
                 fVar14 * (fVar15 * (fVar15 * 0.042417344 + 0.045520633) + 0.16666782)) * fVar2;
    param_2[2] = 1.5707964 -
                 (fVar17 * (fVar17 * 0.023994016 + 0.07494697) + 1.0 +
                 fVar16 * (fVar17 * (fVar17 * 0.042417344 + 0.045520633) + 0.16666782)) * fVar3;
    param_2[3] = 1.5707964 -
                 (fVar19 * (fVar19 * 0.023994016 + 0.07494697) + 1.0 +
                 fVar18 * (fVar19 * (fVar19 * 0.042417344 + 0.045520633) + 0.16666782)) * fVar4;
  }
  else if (iVar5 == 0) {
    auVar12._0_4_ = (1.0 - fVar10) * 0.5;
    auVar12._4_4_ = (1.0 - fVar14) * 0.5;
    auVar12._8_4_ = (1.0 - fVar16) * 0.5;
    auVar12._12_4_ = (1.0 - fVar18) * 0.5;
    auVar22 = sqrtps(auVar21,auVar12);
    fVar10 = auVar12._0_4_ * auVar12._0_4_;
    fVar14 = auVar12._4_4_ * auVar12._4_4_;
    fVar16 = auVar12._8_4_ * auVar12._8_4_;
    fVar18 = auVar12._12_4_ * auVar12._12_4_;
    *param_2 = (float)(-(uint)(fVar1 < 0.0) & 0x40490fdb) +
               (float)((uint)((fVar10 * (fVar10 * 0.023994016 + 0.07494697) + 1.0 +
                              auVar12._0_4_ *
                              (fVar10 * (fVar10 * 0.042417344 + 0.045520633) + 0.16666782)) *
                             (auVar22._0_4_ + auVar22._0_4_)) | uVar26);
    param_2[1] = (float)(-(uint)(fVar2 < 0.0) & 0x40490fdb) +
                 (float)((uint)((fVar14 * (fVar14 * 0.023994016 + 0.07494697) + 1.0 +
                                auVar12._4_4_ *
                                (fVar14 * (fVar14 * 0.042417344 + 0.045520633) + 0.16666782)) *
                               (auVar22._4_4_ + auVar22._4_4_)) | uVar27);
    param_2[2] = (float)(-(uint)(fVar3 < 0.0) & 0x40490fdb) +
                 (float)((uint)((fVar16 * (fVar16 * 0.023994016 + 0.07494697) + 1.0 +
                                auVar12._8_4_ *
                                (fVar16 * (fVar16 * 0.042417344 + 0.045520633) + 0.16666782)) *
                               (auVar22._8_4_ + auVar22._8_4_)) | uVar28);
    param_2[3] = (float)(-(uint)(fVar4 < 0.0) & 0x40490fdb) +
                 (float)((uint)((fVar18 * (fVar18 * 0.023994016 + 0.07494697) + 1.0 +
                                auVar12._12_4_ *
                                (fVar18 * (fVar18 * 0.042417344 + 0.045520633) + 0.16666782)) *
                               (auVar22._12_4_ + auVar22._12_4_)) | uVar29);
  }
  else {
    auVar13._0_4_ = (1.0 - fVar10) * 0.5;
    auVar13._4_4_ = (1.0 - fVar14) * 0.5;
    auVar13._8_4_ = (1.0 - fVar16) * 0.5;
    auVar13._12_4_ = (1.0 - fVar18) * 0.5;
    auVar22 = sqrtps(auVar13,auVar13);
    fVar11 = (float)(uVar6 & (uint)fVar10 | ~uVar6 & auVar22._0_4_);
    fVar15 = (float)(uVar7 & (uint)fVar14 | ~uVar7 & auVar22._4_4_);
    fVar17 = (float)(uVar8 & (uint)fVar16 | ~uVar8 & auVar22._8_4_);
    fVar19 = (float)(uVar9 & (uint)fVar18 | ~uVar9 & auVar22._12_4_);
    fVar20 = fVar11 * fVar11;
    fVar23 = fVar15 * fVar15;
    fVar24 = fVar17 * fVar17;
    fVar25 = fVar19 * fVar19;
    fVar10 = fVar20 * fVar20;
    fVar14 = fVar23 * fVar23;
    fVar16 = fVar24 * fVar24;
    fVar18 = fVar25 * fVar25;
    fVar11 = (fVar10 * (fVar10 * 0.023994016 + 0.07494697) + 1.0 +
             fVar20 * (fVar10 * (fVar10 * 0.042417344 + 0.045520633) + 0.16666782)) * fVar11;
    fVar15 = (fVar14 * (fVar14 * 0.023994016 + 0.07494697) + 1.0 +
             fVar23 * (fVar14 * (fVar14 * 0.042417344 + 0.045520633) + 0.16666782)) * fVar15;
    fVar17 = (fVar16 * (fVar16 * 0.023994016 + 0.07494697) + 1.0 +
             fVar24 * (fVar16 * (fVar16 * 0.042417344 + 0.045520633) + 0.16666782)) * fVar17;
    fVar19 = (fVar18 * (fVar18 * 0.023994016 + 0.07494697) + 1.0 +
             fVar25 * (fVar18 * (fVar18 * 0.042417344 + 0.045520633) + 0.16666782)) * fVar19;
    *param_2 = (float)(uVar6 & (uint)(1.5707964 - (float)((uint)fVar11 | uVar26)) |
                      ~uVar6 & (uint)((float)(-(uint)(fVar1 < 0.0) & 0x40490fdb) +
                                     (float)((uint)(fVar11 + fVar11) | uVar26)));
    param_2[1] = (float)(uVar7 & (uint)(1.5707964 - (float)((uint)fVar15 | uVar27)) |
                        ~uVar7 & (uint)((float)(-(uint)(fVar2 < 0.0) & 0x40490fdb) +
                                       (float)((uint)(fVar15 + fVar15) | uVar27)));
    param_2[2] = (float)(uVar8 & (uint)(1.5707964 - (float)((uint)fVar17 | uVar28)) |
                        ~uVar8 & (uint)((float)(-(uint)(fVar3 < 0.0) & 0x40490fdb) +
                                       (float)((uint)(fVar17 + fVar17) | uVar28)));
    param_2[3] = (float)(uVar9 & (uint)(1.5707964 - (float)((uint)fVar19 | uVar29)) |
                        ~uVar9 & (uint)((float)(-(uint)(fVar4 < 0.0) & 0x40490fdb) +
                                       (float)((uint)(fVar19 + fVar19) | uVar29)));
  }
  return;
}

