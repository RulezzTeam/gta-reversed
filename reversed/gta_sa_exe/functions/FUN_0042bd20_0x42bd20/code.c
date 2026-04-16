/*
 * Decompiled function
 * Entry address: 0x42bd20
 * Signature: undefined FUN_0042bd20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0044d890 @ 0x44d890 | (global)
 * CALLEE: FUN_0044d8c0 @ 0x44d8c0 | (global)
 * CALLEE: FUN_0044d8f0 @ 0x44d8f0 | (global)
 * CALLEE: FUN_0044d910 @ 0x44d910 | (global)
 * CALLEE: FUN_00417610 @ 0x417610 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: short | short
 * TYPE: byte | byte
 */

void FUN_0042bd20(int param_1,undefined4 *param_2,uint *param_3)

{
  float fVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  float fVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float10 fVar16;
  float10 fVar17;
  int iStack_98;
  uint uStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  int iStack_84;
  int iStack_80;
  float fStack_74;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  uint uStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_10;
  float fStack_4;
  
  uStack_8c = CONCAT22(uStack_8c._2_2_,0xffff);
  uStack_88 = CONCAT22(uStack_88._2_2_,0xffff);
  fStack_74 = 99999.9;
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar6 = (undefined4 *)(param_1 + 4);
  }
  else {
    puVar6 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  uStack_94 = FUN_0044d890(*puVar6);
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar7 = param_1 + 4;
  }
  else {
    iVar7 = *(int *)(param_1 + 0x14) + 0x30;
  }
  uStack_90 = FUN_0044d8c0(*(undefined4 *)(iVar7 + 4));
  pfVar10 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar10 = (float *)(param_1 + 4);
  }
  fVar16 = (float10)FUN_0044d8f0(uStack_94);
  fVar1 = *pfVar10;
  iVar7 = *(int *)(param_1 + 0x14) + 0x30;
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar7 = param_1 + 4;
  }
  fVar17 = (float10)FUN_0044d910(uStack_90);
  fVar17 = (float10)*(float *)(iVar7 + 4) - fVar17;
  uVar8 = uStack_94;
  if ((float)((float10)fVar1 - fVar16) < 200.0) {
    uVar8 = uStack_94 - 1;
  }
  uVar12 = uStack_90;
  if (fVar17 < (float10)200.0) {
    uVar12 = uStack_90 - 1;
  }
  if (550.0 < (float)((float10)fVar1 - fVar16)) {
    uStack_94 = uStack_94 + 1;
  }
  if ((float10)550.0 < fVar17) {
    uStack_90 = uStack_90 + 1;
  }
  uVar8 = ((int)uVar8 < 0) - 1 & uVar8;
  uVar12 = ((int)uVar12 < 0) - 1 & uVar12;
  if (7 < (int)uStack_94) {
    uStack_94 = 7;
  }
  if (7 < (int)uStack_90) {
    uStack_90 = 7;
  }
  uStack_4c = uVar12;
  if ((int)uStack_94 < (int)uVar8) {
    *param_2 = uStack_8c;
    *param_3 = uStack_88;
    return;
  }
  do {
    if ((int)uVar12 <= (int)uStack_90) {
      iStack_98 = uVar8 + uVar12 * 8;
      iVar7 = iStack_98 * 4;
      iVar9 = (uStack_90 - uVar12) + 1;
      do {
        if ((*(int *)(&DAT_0096f854 + iVar7) != 0) &&
           (iStack_80 = 0, 0 < *(int *)(&DAT_00970114 + iVar7))) {
          iVar11 = *(int *)(param_1 + 0x14);
          iStack_84 = 0;
          do {
            iVar15 = *(int *)(&DAT_0096f854 + iVar7) + iStack_84;
            pfVar10 = (float *)(iVar11 + 0x30);
            if (iVar11 == 0) {
              pfVar10 = (float *)(param_1 + 4);
            }
            fStack_10 = (float)(int)*(short *)(iVar15 + 0xc) * 0.125;
            fStack_24 = (float)(int)*(short *)(iVar15 + 8) * 0.125 - *pfVar10;
            fVar1 = (float)(int)*(short *)(iVar15 + 10) * 0.125 - pfVar10[1];
            if (SQRT(fStack_24 * fStack_24 +
                     fVar1 * fVar1 + (fStack_10 - pfVar10[2]) * (fStack_10 - pfVar10[2])) < 150.0) {
              bVar2 = *(byte *)(iVar15 + 0x18);
              iVar13 = 0;
              if ((bVar2 & 0xf) != 0) {
                do {
                  uVar12 = *(uint *)(*(int *)(&DAT_0096fa94 + iVar7) +
                                    (*(short *)(iVar15 + 0x10) + iVar13) * 4);
                  if (*(int *)(&DAT_0096f854 + (uVar12 & 0xffff) * 4) != 0) {
                    iVar14 = (uVar12 >> 0x10) * 0x1c +
                             *(int *)(&DAT_0096f854 + (uVar12 & 0xffff) * 4);
                    fStack_48 = (float)(int)*(short *)(iVar15 + 8) * 0.125;
                    fStack_44 = (float)(int)*(short *)(iVar15 + 10) * 0.125;
                    fStack_38 = (float)(int)*(short *)(iVar14 + 10) * 0.125;
                    fStack_3c = (float)(int)*(short *)(iVar14 + 8) * 0.125;
                    if (iVar11 == 0) {
                      puVar6 = (undefined4 *)(param_1 + 4);
                    }
                    else {
                      puVar6 = (undefined4 *)(iVar11 + 0x30);
                    }
                    uStack_58 = *puVar6;
                    fStack_40 = (float)(int)*(short *)(iVar15 + 0xc) * 0.125 * 3.0;
                    uStack_54 = puVar6[1];
                    fStack_34 = (float)(int)*(short *)(iVar14 + 0xc) * 0.125 * 3.0;
                    fStack_50 = (float)puVar6[2] * 3.0;
                    fVar16 = (float10)FUN_00417610(&fStack_48,&fStack_3c,&uStack_58);
                    sVar3 = *(short *)(iVar15 + 8);
                    sVar4 = *(short *)(iVar14 + 8);
                    fStack_4 = (float)(int)*(short *)(iVar15 + 0xc) * 0.125;
                    fStack_2c = (float)(int)*(short *)(iVar14 + 10) * 0.125;
                    fStack_28 = (float)(int)*(short *)(iVar14 + 0xc) * 0.125;
                    fVar1 = fStack_2c - (float)(int)*(short *)(iVar15 + 10) * 0.125;
                    fVar5 = fStack_28 - fStack_4;
                    FUN_0059c910();
                    iVar11 = *(int *)(param_1 + 0x14);
                    fVar1 = (1.0 - (((float)(int)sVar4 * 0.125 - (float)(int)sVar3 * 0.125) *
                                    *(float *)(iVar11 + 0x10) +
                                   fVar1 * *(float *)(iVar11 + 0x14) +
                                   fVar5 * *(float *)(iVar11 + 0x18))) * 5.0 + (float)fVar16;
                    if (fVar1 < fStack_74) {
                      uStack_8c = CONCAT22((undefined2)iStack_80,(short)iStack_98);
                      uStack_88 = uVar12;
                      fStack_74 = fVar1;
                    }
                  }
                  iVar13 = iVar13 + 1;
                } while (iVar13 < (int)(bVar2 & 0xf));
              }
            }
            iStack_80 = iStack_80 + 1;
            iStack_84 = iStack_84 + 0x1c;
            uVar12 = uStack_4c;
          } while (iStack_80 < *(int *)(&DAT_00970114 + iVar7));
        }
        iVar7 = iVar7 + 0x20;
        iStack_98 = iStack_98 + 8;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    uVar8 = uVar8 + 1;
  } while ((int)uVar8 <= (int)uStack_94);
  *param_2 = uStack_8c;
  *param_3 = uStack_88;
  return;
}

