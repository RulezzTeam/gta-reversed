/*
 * Decompiled function
 * Entry address: 0x71c2b0
 * Signature: undefined FUN_0071c2b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0055e790 @ 0x55e790 | (global)
 * CALLEE: FUN_00418580 @ 0x418580 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_00506ee0 @ 0x506ee0 | (global)
 * CALLEE: thunk_FUN_00403985 @ 0x71b620 | (global)
 * TYPE: float | float
 * TYPE: float[18] | float[18
 * TYPE: float[6] | float[6
 * TYPE: short * | short
 * TYPE: int | int
 * TYPE: ushort * | ushort
 * TYPE: char | char
 */

void FUN_0071c2b0(int param_1)

{
  ushort *puVar1;
  short *psVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  char cVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  short sVar16;
  ushort *puVar17;
  int iVar18;
  short sVar19;
  float fStack_bc;
  float fStack_b8;
  float afStack_9c [18];
  float afStack_54 [6];
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float afStack_30 [6];
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar13 = FUN_00535300();
  iVar15 = *(int *)(iVar13 + 0x2c);
  if ((iVar15 != 0) && (1 < *(short *)(iVar15 + 4))) {
    iVar18 = 0;
    fStack_bc = -NAN;
    if (0 < *(short *)(iVar15 + 4)) {
      puVar17 = (ushort *)0x0;
      do {
        cVar12 = FUN_0055e790(*(undefined1 *)(*(int *)(iVar15 + 0x18) + 6 + iVar18 * 8));
        if (cVar12 != '\0') {
          if (puVar17 != (ushort *)0x0) {
            puVar1 = (ushort *)(*(int *)(iVar15 + 0x18) + iVar18 * 8);
            if (puVar1 == (ushort *)0x0) {
              return;
            }
            FUN_00418580(iVar13);
            iVar13 = *(int *)(iVar15 + 0x1c);
            if (iVar13 == 0) {
              return;
            }
            iVar18 = iVar13 + fStack_bc._0_2_ * 10;
            fStack_18 = (float)(int)*(short *)(iVar13 + fStack_bc._0_2_ * 10) * 0.00024414063;
            fStack_14 = (float)(int)*(short *)(iVar18 + 2) * 0.00024414063;
            fStack_10 = (float)(int)*(short *)(iVar18 + 4) * 0.00024414063;
            pfVar14 = (float *)FUN_0059c790(afStack_54,*(undefined4 *)(param_1 + 0x14),&fStack_18);
            fStack_18 = *pfVar14;
            fStack_14 = pfVar14[1];
            fStack_10 = pfVar14[2];
            pfVar14 = (float *)FUN_0059c730(afStack_54,*(undefined4 *)(param_1 + 0x14),&fStack_18);
            fVar4 = *pfVar14;
            fVar5 = pfVar14[1];
            fVar6 = pfVar14[2];
            FUN_0059c910();
            pfVar14 = (float *)FUN_0059c730(afStack_54,&fStack_18,*(int *)(param_1 + 0x14) + 0x20);
            fVar7 = *pfVar14;
            fVar8 = pfVar14[1];
            fVar9 = pfVar14[2];
            FUN_0059c910();
            psVar2 = (short *)(*(int *)(iVar15 + 0x14) + (uint)*puVar17 * 6);
            afStack_9c[0] = (float)(int)*psVar2 * 0.0078125;
            afStack_9c[1] = (float)(int)psVar2[1] * 0.0078125;
            afStack_9c[2] = (float)(int)psVar2[2] * 0.0078125;
            psVar2 = (short *)(*(int *)(iVar15 + 0x14) + (uint)puVar17[1] * 6);
            afStack_9c[3] = (float)(int)*psVar2 * 0.0078125;
            afStack_9c[4] = (float)(int)psVar2[1] * 0.0078125;
            afStack_9c[5] = (float)(int)psVar2[2] * 0.0078125;
            psVar2 = (short *)(*(int *)(iVar15 + 0x14) + (uint)puVar17[2] * 6);
            afStack_9c[6] = (float)(int)*psVar2 * 0.0078125;
            afStack_9c[7] = (float)(int)psVar2[1] * 0.0078125;
            afStack_9c[8] = (float)(int)psVar2[2] * 0.0078125;
            psVar2 = (short *)(*(int *)(iVar15 + 0x14) + (uint)*puVar1 * 6);
            afStack_9c[9] = (float)(int)*psVar2 * 0.0078125;
            afStack_9c[10] = (float)(int)psVar2[1] * 0.0078125;
            afStack_9c[0xb] = (float)(int)psVar2[2] * 0.0078125;
            psVar2 = (short *)(*(int *)(iVar15 + 0x14) + (uint)puVar1[1] * 6);
            afStack_9c[0xc] = (float)(int)*psVar2 * 0.0078125;
            afStack_9c[0xd] = (float)(int)psVar2[1] * 0.0078125;
            afStack_9c[0xe] = (float)(int)psVar2[2] * 0.0078125;
            psVar2 = (short *)(*(int *)(iVar15 + 0x14) + (uint)puVar1[2] * 6);
            afStack_9c[0xf] = (float)(int)*psVar2 * 0.0078125;
            afStack_9c[0x10] = (float)(int)psVar2[1] * 0.0078125;
            afStack_9c[0x11] = (float)(int)psVar2[2] * 0.0078125;
            pfVar14 = (float *)FUN_0059c890(afStack_54,*(undefined4 *)(param_1 + 0x14),afStack_9c);
            afStack_9c[0] = *pfVar14;
            afStack_9c[1] = pfVar14[1];
            afStack_9c[2] = pfVar14[2];
            pfVar14 = (float *)FUN_0059c890(afStack_54,*(undefined4 *)(param_1 + 0x14),
                                            afStack_9c + 3);
            afStack_9c[3] = *pfVar14;
            afStack_9c[4] = pfVar14[1];
            afStack_9c[5] = pfVar14[2];
            pfVar14 = (float *)FUN_0059c890(afStack_54,*(undefined4 *)(param_1 + 0x14),
                                            afStack_9c + 6);
            afStack_9c[6] = *pfVar14;
            afStack_9c[7] = pfVar14[1];
            afStack_9c[8] = pfVar14[2];
            pfVar14 = (float *)FUN_0059c890(afStack_54,*(undefined4 *)(param_1 + 0x14),
                                            afStack_9c + 9);
            afStack_9c[9] = *pfVar14;
            afStack_9c[10] = pfVar14[1];
            afStack_9c[0xb] = pfVar14[2];
            pfVar14 = (float *)FUN_0059c890(afStack_54,*(undefined4 *)(param_1 + 0x14),
                                            afStack_9c + 0xc);
            afStack_9c[0xc] = *pfVar14;
            afStack_9c[0xd] = pfVar14[1];
            afStack_9c[0xe] = pfVar14[2];
            pfVar14 = (float *)FUN_0059c890(afStack_54,*(undefined4 *)(param_1 + 0x14),
                                            afStack_9c + 0xf);
            afStack_9c[0xf] = *pfVar14;
            afStack_9c[0x10] = pfVar14[1];
            afStack_9c[0x11] = pfVar14[2];
            fStack_b8 = fVar5 * afStack_9c[1] + fVar6 * afStack_9c[2] + fVar4 * afStack_9c[0];
            afStack_30[0] = fStack_b8;
            fVar3 = fVar8 * afStack_9c[1] + fVar9 * afStack_9c[2] + fVar7 * afStack_9c[0];
            afStack_54[0] = fVar3;
            afStack_30[1] = afStack_9c[4] * fVar5 + afStack_9c[5] * fVar6 + afStack_9c[3] * fVar4;
            afStack_54[1] = afStack_9c[4] * fVar8 + afStack_9c[5] * fVar9 + afStack_9c[3] * fVar7;
            sVar19 = 0;
            sVar16 = 1;
            afStack_30[2] = afStack_9c[7] * fVar5 + afStack_9c[8] * fVar6 + afStack_9c[6] * fVar4;
            afStack_54[2] = afStack_9c[7] * fVar8 + afStack_9c[8] * fVar9 + afStack_9c[6] * fVar7;
            afStack_30[3] = afStack_9c[10] * fVar5 + afStack_9c[0xb] * fVar6 + afStack_9c[9] * fVar4
            ;
            afStack_54[3] = afStack_9c[10] * fVar8 + afStack_9c[0xb] * fVar9 + afStack_9c[9] * fVar7
            ;
            afStack_30[4] =
                 afStack_9c[0xd] * fVar5 + afStack_9c[0xe] * fVar6 + afStack_9c[0xc] * fVar4;
            afStack_54[4] =
                 afStack_9c[0xd] * fVar8 + afStack_9c[0xe] * fVar9 + afStack_9c[0xc] * fVar7;
            afStack_30[5] =
                 afStack_9c[0x10] * fVar5 + afStack_9c[0x11] * fVar6 + afStack_9c[0xf] * fVar4;
            afStack_54[5] =
                 afStack_9c[0x10] * fVar8 + afStack_9c[0x11] * fVar9 + afStack_9c[0xf] * fVar7;
            fStack_bc = fVar3 + fStack_b8;
            iVar15 = 0;
            do {
              fVar10 = *(float *)((int)afStack_54 + iVar15 + 4) +
                       *(float *)((int)afStack_30 + iVar15 + 4);
              if (fVar10 < fStack_bc) {
                sVar19 = sVar16;
                fStack_bc = fVar10;
              }
              if (fStack_b8 < *(float *)((int)afStack_30 + iVar15 + 4)) {
                fStack_b8 = *(float *)((int)afStack_30 + iVar15 + 4);
              }
              if (fVar3 < *(float *)((int)afStack_54 + iVar15 + 4)) {
                fVar3 = *(float *)((int)afStack_54 + iVar15 + 4);
              }
              sVar16 = sVar16 + 1;
              iVar15 = iVar15 + 4;
            } while (sVar16 < 6);
            iVar15 = (int)sVar19;
            fStack_b8 = fStack_b8 - afStack_30[iVar15];
            fVar3 = fVar3 - afStack_54[iVar15];
            if (*(int *)(param_1 + 0x14) == 0) {
              iVar13 = param_1 + 4;
            }
            else {
              iVar13 = *(int *)(param_1 + 0x14) + 0x30;
            }
            FUN_00506ee0(0x7e,iVar13);
            fVar10 = fVar3 * 0.5;
            afStack_54[1] = fVar8 * fVar10;
            afStack_54[2] = fVar9 * fVar10;
            fVar11 = fStack_b8 * 0.5;
            afStack_30[1] = fVar5 * fVar11;
            afStack_30[2] = fVar6 * fVar11;
            fStack_38 = fVar5 * fVar11 + afStack_9c[iVar15 * 3 + 1];
            fStack_c = fVar4 * fVar11 + afStack_9c[iVar15 * 3] + fVar7 * fVar10;
            fStack_8 = fStack_38 + fVar8 * fVar10;
            fStack_4 = fVar6 * fVar11 + afStack_9c[iVar15 * 3 + 2] + fVar9 * fVar10;
            fStack_3c = fVar7 * fVar3;
            fStack_38 = fVar8 * fVar3;
            fStack_34 = fVar9 * fVar3;
            afStack_30[0] = fVar4 * fStack_b8;
            afStack_30[1] = fVar5 * fStack_b8;
            afStack_30[2] = fVar6 * fStack_b8;
            thunk_FUN_00403985(2,afStack_9c[iVar15 * 3],afStack_9c[iVar15 * 3 + 1],
                               afStack_9c[iVar15 * 3 + 2],fVar4 * fStack_b8,fVar5 * fStack_b8,
                               fVar6 * fStack_b8,fVar7 * fVar3,fVar8 * fVar3,fVar9 * fVar3,
                               *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),
                               *(undefined4 *)(param_1 + 0x4c),fStack_c,fStack_8,fStack_4,0x3dcccccd
                               ,0,0,2,1);
            return;
          }
          puVar17 = (ushort *)(*(int *)(iVar15 + 0x18) + iVar18 * 8);
          fStack_bc = (float)iVar18;
        }
        iVar18 = iVar18 + 1;
        if (*(short *)(iVar15 + 4) <= iVar18) {
          return;
        }
      } while( true );
    }
  }
  return;
}

