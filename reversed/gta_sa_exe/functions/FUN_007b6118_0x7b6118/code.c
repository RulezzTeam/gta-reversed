/*
 * Decompiled function
 * Entry address: 0x7b6118
 * Signature: undefined FUN_007b6118(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xa3, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: float[263] | float[263
 * TYPE: uint | uint
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: undefined8 * | undefined8
 */

void FUN_007b6118(int param_1,int param_2,float *param_3,undefined8 *param_4,int param_5,int param_6
                 ,int *param_7,int *param_8,uint param_9,int param_10,float *param_11,int param_12)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  int iVar7;
  undefined1 (*pauVar8) [16];
  int *piVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  float *pfVar14;
  undefined4 *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float *pfStack_4b0;
  undefined4 *puStack_4ac;
  undefined4 *puStack_4a8;
  int iStack_4a4;
  float fStack_470;
  float fStack_46c;
  float fStack_468;
  float afStack_420 [263];
  
  puStack_4a8 = (undefined4 *)((int)param_3 + param_10);
  puStack_4ac = (undefined4 *)((int)param_4 + param_10);
  uVar12 = param_6 - param_10;
  if (param_2 == 0) {
    param_2 = param_1;
  }
  if (param_9 == 1) {
    if (param_5 != 0) {
      pfStack_4b0 = (float *)(param_4 + 1);
      iStack_4a4 = param_5;
      do {
        fVar2 = *param_3;
        fVar29 = 0.0;
        fVar31 = 0.0;
        fVar33 = 0.0;
        fVar3 = param_3[1];
        fVar4 = param_3[2];
        pfVar10 = (float *)*param_7;
        fVar19 = *pfVar10;
        fVar30 = pfVar10[1];
        fVar32 = pfVar10[2];
        fVar16 = *param_11;
        fVar18 = fVar29;
        fVar21 = fVar31;
        fVar23 = fVar33;
        while (-1 < (int)fVar16) {
          iVar7 = (int)*param_11 >> 1;
          fVar16 = *param_11 - (float)(iVar7 * 2);
          iVar7 = iVar7 * 0x40;
          pfVar10 = (float *)(param_1 + iVar7);
          auVar26._0_4_ = pfVar10[8] * fVar4 + pfVar10[0xc];
          auVar26._4_4_ = pfVar10[9] * fVar4 + pfVar10[0xd];
          auVar26._8_4_ = pfVar10[10] * fVar4 + pfVar10[0xe];
          auVar26._12_4_ = pfVar10[0xb] * fVar4 + pfVar10[0xf];
          fVar17 = *pfVar10 * fVar2 + pfVar10[4] * fVar3 + auVar26._0_4_;
          fVar20 = pfVar10[1] * fVar2 + pfVar10[5] * fVar3 + auVar26._4_4_;
          fVar22 = pfVar10[2] * fVar2 + pfVar10[6] * fVar3 + auVar26._8_4_;
          fVar24 = pfVar10[3] * fVar2 + pfVar10[7] * fVar3 + auVar26._12_4_;
          auVar6._4_4_ = fVar20;
          auVar6._0_4_ = fVar17;
          auVar6._8_4_ = fVar22;
          auVar6._12_4_ = fVar24;
          auVar27 = rcpps(auVar26,auVar6);
          fVar28 = auVar27._12_4_;
          fVar24 = (fVar28 + fVar28) - fVar28 * fVar24 * fVar28;
          fVar29 = fVar29 + fVar17 * fVar16 * fVar24;
          fVar31 = fVar31 + fVar20 * fVar16 * fVar24;
          fVar33 = fVar33 + fVar22 * fVar16 * fVar24;
          pfVar10 = (float *)(iVar7 + param_2);
          param_11 = param_11 + 1;
          fVar18 = fVar18 + (fVar19 * *pfVar10 + fVar30 * pfVar10[4] + fVar32 * pfVar10[8]) * fVar16
          ;
          fVar21 = fVar21 + (fVar19 * pfVar10[1] + fVar30 * pfVar10[5] + fVar32 * pfVar10[9]) *
                            fVar16;
          fVar23 = fVar23 + (fVar19 * pfVar10[2] + fVar30 * pfVar10[6] + fVar32 * pfVar10[10]) *
                            fVar16;
          fVar16 = *param_11;
        }
        if (param_12 == 0) {
          *param_4 = CONCAT44(fVar31,fVar29);
          *pfStack_4b0 = fVar33;
          puVar5 = (undefined8 *)*param_8;
          *puVar5 = CONCAT44(fVar21,fVar18);
          *(float *)(puVar5 + 1) = fVar23;
          puVar13 = puStack_4a8;
          puVar15 = puStack_4ac;
          for (uVar11 = uVar12 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *puVar15 = *puVar13;
            puVar13 = puVar13 + 1;
            puVar15 = puVar15 + 1;
          }
          for (uVar11 = uVar12 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(undefined1 *)puVar15 = *(undefined1 *)puVar13;
            puVar13 = (undefined4 *)((int)puVar13 + 1);
            puVar15 = (undefined4 *)((int)puVar15 + 1);
          }
        }
        else {
          puVar13 = puStack_4a8;
          puVar15 = puStack_4ac;
          for (uVar11 = uVar12 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *puVar15 = *puVar13;
            puVar13 = puVar13 + 1;
            puVar15 = puVar15 + 1;
          }
          for (uVar11 = uVar12 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(undefined1 *)puVar15 = *(undefined1 *)puVar13;
            puVar13 = (undefined4 *)((int)puVar13 + 1);
            puVar15 = (undefined4 *)((int)puVar15 + 1);
          }
          *param_4 = CONCAT44(fVar31,fVar29);
          *pfStack_4b0 = fVar33;
          puVar5 = (undefined8 *)*param_8;
          *puVar5 = CONCAT44(fVar21,fVar18);
          *(float *)(puVar5 + 1) = fVar23;
        }
        *param_8 = *param_8 + param_6;
        puStack_4ac = (undefined4 *)((int)puStack_4ac + param_6);
        puStack_4a8 = (undefined4 *)((int)puStack_4a8 + param_6);
        param_4 = (undefined8 *)((int)param_4 + param_6);
        pfStack_4b0 = (float *)((int)pfStack_4b0 + param_6);
        param_3 = (float *)((int)param_3 + param_6);
        *param_7 = *param_7 + param_6;
        param_11 = param_11 + 1;
        iStack_4a4 = iStack_4a4 + -1;
      } while (iStack_4a4 != 0);
    }
  }
  else if (param_5 != 0) {
    pfStack_4b0 = (float *)(param_4 + 1);
    fStack_470 = 0.0;
    fStack_46c = 0.0;
    fStack_468 = 0.0;
    iStack_4a4 = param_5;
    do {
      fVar2 = *param_3;
      fVar3 = param_3[1];
      fVar4 = param_3[2];
      if (param_9 != 0) {
        afStack_420[0] = 0.0;
        afStack_420[1] = 0.0;
        afStack_420[2] = 0.0;
        afStack_420[3] = 0.0;
        pfVar10 = afStack_420;
        pfVar14 = afStack_420 + 4;
        for (uVar11 = param_9 * 0x10 - 0xd >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pfVar14 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          pfVar14 = pfVar14 + 1;
        }
      }
      fVar19 = *param_11;
      fVar30 = fStack_470;
      fVar32 = fStack_46c;
      fVar16 = fStack_468;
      while (-1 < (int)fVar19) {
        iVar7 = (int)*param_11 >> 1;
        fVar19 = *param_11 - (float)(iVar7 * 2);
        iVar7 = iVar7 * 0x40;
        pfVar10 = (float *)(param_1 + iVar7);
        auVar25._0_4_ = pfVar10[8] * fVar4 + pfVar10[0xc];
        auVar25._4_4_ = pfVar10[9] * fVar4 + pfVar10[0xd];
        auVar25._8_4_ = pfVar10[10] * fVar4 + pfVar10[0xe];
        auVar25._12_4_ = pfVar10[0xb] * fVar4 + pfVar10[0xf];
        fVar29 = *pfVar10 * fVar2 + pfVar10[4] * fVar3 + auVar25._0_4_;
        fVar31 = pfVar10[1] * fVar2 + pfVar10[5] * fVar3 + auVar25._4_4_;
        fVar33 = pfVar10[2] * fVar2 + pfVar10[6] * fVar3 + auVar25._8_4_;
        fVar18 = pfVar10[3] * fVar2 + pfVar10[7] * fVar3 + auVar25._12_4_;
        auVar27._4_4_ = fVar31;
        auVar27._0_4_ = fVar29;
        auVar27._8_4_ = fVar33;
        auVar27._12_4_ = fVar18;
        auVar27 = rcpps(auVar25,auVar27);
        fVar21 = auVar27._12_4_;
        fVar18 = (fVar21 + fVar21) - fVar21 * fVar18 * fVar21;
        pauVar8 = (undefined1 (*) [16])(iVar7 + param_2);
        uVar11 = 0;
        fVar30 = fVar30 + fVar29 * fVar19 * fVar18;
        fVar32 = fVar32 + fVar31 * fVar19 * fVar18;
        fVar16 = fVar16 + fVar33 * fVar19 * fVar18;
        if (param_9 != 0) {
          fVar29 = *(float *)pauVar8[2];
          fVar31 = *(float *)(pauVar8[2] + 4);
          fVar33 = *(float *)(pauVar8[2] + 8);
          fVar18 = *(float *)(pauVar8[2] + 0xc);
          auVar27 = *pauVar8;
          fVar21 = *(float *)pauVar8[1];
          fVar23 = *(float *)(pauVar8[1] + 4);
          fVar17 = *(float *)(pauVar8[1] + 8);
          fVar20 = *(float *)(pauVar8[1] + 0xc);
          pfVar10 = afStack_420;
          do {
            pfVar14 = (float *)param_7[uVar11];
            fVar22 = pfVar14[2];
            fVar24 = pfVar14[1];
            fVar28 = *pfVar14;
            *pfVar10 = *pfVar10 +
                       (fVar28 * auVar27._0_4_ + fVar24 * fVar21 + fVar22 * fVar29) * fVar19;
            pfVar10[1] = pfVar10[1] +
                         (fVar28 * auVar27._4_4_ + fVar24 * fVar23 + fVar22 * fVar31) * fVar19;
            pfVar10[2] = pfVar10[2] +
                         (fVar28 * auVar27._8_4_ + fVar24 * fVar17 + fVar22 * fVar33) * fVar19;
            pfVar10[3] = pfVar10[3] +
                         (fVar28 * auVar27._12_4_ + fVar24 * fVar20 + fVar22 * fVar18) * fVar19;
            uVar11 = uVar11 + 1;
            pfVar10 = pfVar10 + 4;
          } while (uVar11 < param_9);
        }
        param_11 = param_11 + 1;
        fVar19 = *param_11;
      }
      if (param_12 == 0) {
        *param_4 = CONCAT44(fVar32,fVar30);
        *pfStack_4b0 = fVar16;
        if (param_9 != 0) {
          pauVar8 = (undefined1 (*) [16])afStack_420;
          piVar9 = param_8;
          uVar11 = param_9;
          do {
            puVar5 = (undefined8 *)*piVar9;
            auVar27 = *pauVar8;
            *puVar5 = auVar27._0_8_;
            *(int *)(puVar5 + 1) = auVar27._8_4_;
            *piVar9 = *piVar9 + param_6;
            piVar1 = (int *)((int)piVar9 + ((int)param_7 - (int)param_8));
            *piVar1 = *piVar1 + param_6;
            pauVar8 = pauVar8 + 1;
            piVar9 = piVar9 + 1;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        puVar13 = puStack_4a8;
        puVar15 = puStack_4ac;
        for (uVar11 = uVar12 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
          *puVar15 = *puVar13;
          puVar13 = puVar13 + 1;
          puVar15 = puVar15 + 1;
        }
        for (uVar11 = uVar12 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *(undefined1 *)puVar15 = *(undefined1 *)puVar13;
          puVar13 = (undefined4 *)((int)puVar13 + 1);
          puVar15 = (undefined4 *)((int)puVar15 + 1);
        }
      }
      else {
        puVar13 = puStack_4a8;
        puVar15 = puStack_4ac;
        for (uVar11 = uVar12 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
          *puVar15 = *puVar13;
          puVar13 = puVar13 + 1;
          puVar15 = puVar15 + 1;
        }
        for (uVar11 = uVar12 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *(undefined1 *)puVar15 = *(undefined1 *)puVar13;
          puVar13 = (undefined4 *)((int)puVar13 + 1);
          puVar15 = (undefined4 *)((int)puVar15 + 1);
        }
        *param_4 = CONCAT44(fVar32,fVar30);
        *pfStack_4b0 = fVar16;
        if (param_9 != 0) {
          pauVar8 = (undefined1 (*) [16])afStack_420;
          piVar9 = param_8;
          uVar11 = param_9;
          do {
            puVar5 = (undefined8 *)*piVar9;
            auVar27 = *pauVar8;
            *puVar5 = auVar27._0_8_;
            *(int *)(puVar5 + 1) = auVar27._8_4_;
            *piVar9 = *piVar9 + param_6;
            piVar1 = (int *)(((int)param_7 - (int)param_8) + (int)piVar9);
            *piVar1 = *piVar1 + param_6;
            pauVar8 = pauVar8 + 1;
            piVar9 = piVar9 + 1;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
      puStack_4ac = (undefined4 *)((int)puStack_4ac + param_6);
      puStack_4a8 = (undefined4 *)((int)puStack_4a8 + param_6);
      param_4 = (undefined8 *)((int)param_4 + param_6);
      pfStack_4b0 = (float *)((int)pfStack_4b0 + param_6);
      param_11 = param_11 + 1;
      param_3 = (float *)((int)param_3 + param_6);
      iStack_4a4 = iStack_4a4 + -1;
    } while (iStack_4a4 != 0);
  }
  return;
}

