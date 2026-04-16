/*
 * Decompiled function
 * Entry address: 0x738b20
 * Signature: undefined FUN_00738b20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * CALLEE: FUN_005e4220 @ 0x5e4220 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00565800 @ 0x565800 | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005df200 @ 0x5df200 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_007388f0 @ 0x7388f0 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_0073e560 @ 0x73e560 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: thunk_FUN_004022fc @ 0x54d690 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00738b20(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  bool bVar11;
  float fVar12;
  int iVar13;
  char cVar14;
  int iVar15;
  undefined4 *puVar16;
  float *pfVar17;
  int iVar18;
  float *pfVar19;
  float *pfVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  float10 fVar24;
  float10 fVar25;
  int iStack_130;
  int iStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  int iStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  float fStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_64;
  float fStack_60;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_34;
  float fStack_28;
  float fStack_1c;
  float fStack_10;
  undefined1 auStack_c [12];
  
  if (DAT_00a43088 != '\x01') {
    iStack_c8 = 0;
    do {
      iVar13 = iStack_c8;
      iVar6 = (&DAT_00c89110)[iStack_c8];
      piVar2 = &DAT_00c891a8 + iStack_c8 * 9;
      if ((&DAT_00c891b8)[iStack_c8 * 0x24] != '\0') {
        if (((*(uint *)(iVar6 + 0x40) & 0x100) != 0) && ((&DAT_00c891c8)[iStack_c8 * 9] != 0)) {
          FUN_004aa3f0();
          (&DAT_00c891c8)[iVar13 * 9] = 0;
        }
        if ((((&DAT_00c891ac)[iVar13 * 9] != 0) &&
            ((*(byte *)((&DAT_00c891ac)[iVar13 * 9] + 0x36) & 7) == 3)) &&
           (cVar14 = FUN_005e4220(), cVar14 == '\0')) {
          (&DAT_00c891ac)[iVar13 * 9] = 0;
        }
        iVar15 = *piVar2;
        if (((iVar15 == 0x27) || (iVar15 == 0x10)) || (iVar15 == 0x11)) {
          if (((0.1 < *(float *)(iVar6 + 0x9c)) && (ABS(*(float *)(iVar6 + 0x44)) < 0.05)) &&
             ((ABS(*(float *)(iVar6 + 0x48)) < 0.05 && (ABS(*(float *)(iVar6 + 0x4c)) < 0.05)))) {
            *(undefined4 *)(iVar6 + 0x9c) = 0x3cf5c28f;
          }
          if (((*piVar2 == 0x11) && ((&DAT_00c891b4)[iVar13 * 9] - 0x445c < DAT_00b7cb84)) &&
             (iVar15 = FUN_00407180(0,100), iVar15 < 10)) {
            iVar18 = *(int *)(iVar6 + 0x14);
            iVar15 = iVar18 + 0x30;
            if (iVar18 == 0) {
              iVar15 = iVar6 + 4;
              iVar1 = iVar6 + 4;
              puVar16 = (undefined4 *)(iVar6 + 4);
            }
            else {
              iVar1 = iVar18 + 0x30;
              puVar16 = (undefined4 *)(iVar18 + 0x30);
            }
            FUN_00565800(*puVar16,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar15 + 8),0x40c00000,
                         (&DAT_00c891ac)[iVar13 * 9]);
          }
        }
        if ((*piVar2 == 0x13) || (*piVar2 == 0x14)) {
          FUN_004ab290(0x3e99999a,0x3e99999a,0x3e99999a,0x3e99999a,0x3f000000,0x3f800000,0x3da3d70a)
          ;
          fVar7 = DAT_00b7cb5c * *(float *)(iVar6 + 0x44);
          fVar8 = DAT_00b7cb5c * *(float *)(iVar6 + 0x48);
          fVar9 = DAT_00b7cb5c * *(float *)(iVar6 + 0x4c);
          iVar15 = FUN_00821b40();
          iStack_130 = 1;
          if (0 < iVar15) {
            iStack_130 = iVar15;
          }
          iStack_128 = 0;
          if (0 < iStack_130) {
            do {
              iVar15 = _rand();
              fStack_4c = (float)iVar15 * 3.051851e-05 * 0.25 + 0.25;
              fStack_48 = fStack_4c;
              fStack_44 = fStack_4c;
              iVar15 = _rand();
              fStack_34 = (float)iVar15 * 3.051851e-05 * 0.04 + 0.08;
              fVar10 = 1.0 - (float)iStack_128 / (float)iStack_130;
              fStack_64 = fVar7 * fVar10;
              fStack_60 = fVar8 * fVar10;
              if (*(int *)(iVar6 + 0x14) == 0) {
                pfVar17 = (float *)(iVar6 + 4);
              }
              else {
                pfVar17 = (float *)(*(int *)(iVar6 + 0x14) + 0x30);
              }
              fStack_50 = pfVar17[2] - fVar10 * fVar9;
              fStack_54 = pfVar17[1] - fStack_60;
              fStack_58 = *pfVar17 - fStack_64;
              iVar15 = _rand();
              fStack_ac = ((float)iVar15 * 3.051851e-05 + (float)iVar15 * 3.051851e-05) - 1.0;
              iVar15 = _rand();
              fStack_a8 = ((float)iVar15 * 3.051851e-05 + (float)iVar15 * 3.051851e-05) - 1.0;
              iVar15 = _rand();
              fStack_a4 = ((float)iVar15 * 3.051851e-05 + (float)iVar15 * 3.051851e-05) - 1.0;
              FUN_0059c910();
              uStack_a0 = *(undefined4 *)(iVar6 + 0x44);
              uStack_9c = *(undefined4 *)(iVar6 + 0x48);
              uStack_98 = *(undefined4 *)(iVar6 + 0x4c);
              FUN_0059c910();
              pfVar17 = (float *)FUN_0059c730(auStack_c,&uStack_a0,&fStack_ac);
              fStack_e0 = *pfVar17 * 1.5;
              fStack_dc = pfVar17[1] * 1.5;
              fStack_d8 = pfVar17[2] * 1.5;
              FUN_004aa440(&fStack_58,&fStack_e0,0,&fStack_4c,0xbf800000,0x3f99999a,0x3f19999a,0);
              iStack_128 = iStack_128 + 1;
            } while (iStack_128 < iStack_130);
          }
        }
        if (((uint)(&DAT_00c891b4)[iVar13 * 9] < DAT_00b7cb84) && ((&DAT_00c891b4)[iVar13 * 9] != 0)
           ) {
          if (*piVar2 == 0x27) {
            if (((*(byte *)((&DAT_00c891ac)[iVar13 * 9] + 0x36) & 7) == 3) &&
               (cVar14 = FUN_005df8f0(), cVar14 != '\0')) {
              iVar15 = (&DAT_00c891ac)[iVar13 * 9];
              iVar18 = FUN_005df200(0x28);
              if ((*(int *)(iVar18 * 0x1c + 0x5a0 + iVar15) != 0x28) ||
                 (iVar18 = FUN_005df200(0x28), *(int *)(iVar18 * 0x1c + 0x5ac + iVar15) == 0)) {
                (&DAT_00c891b4)[iVar13 * 9] = 0;
              }
            }
          }
          else {
LAB_007390b9:
            FUN_007388f0(piVar2,iVar6);
          }
        }
        else {
          iVar15 = *piVar2;
          if (iVar15 == 0x13) {
            iVar15 = *(int *)(iVar6 + 0x14);
            fVar7 = DAT_00b7cb5c * 0.008;
            fStack_90 = fVar7 * *(float *)(iVar15 + 0x14);
            fStack_8c = fVar7 * *(float *)(iVar15 + 0x18);
            *(float *)(iVar6 + 0x44) = fVar7 * *(float *)(iVar15 + 0x10) + *(float *)(iVar6 + 0x44);
            *(float *)(iVar6 + 0x48) = fStack_90 + *(float *)(iVar6 + 0x48);
            *(float *)(iVar6 + 0x4c) = fStack_8c + *(float *)(iVar6 + 0x4c);
            fVar7 = SQRT(*(float *)(iVar6 + 0x4c) * *(float *)(iVar6 + 0x4c) +
                         *(float *)(iVar6 + 0x48) * *(float *)(iVar6 + 0x48) +
                         *(float *)(iVar6 + 0x44) * *(float *)(iVar6 + 0x44));
            if (9.9 < fVar7) {
              fVar7 = 9.9 / fVar7;
              *(float *)(iVar6 + 0x44) = fVar7 * *(float *)(iVar6 + 0x44);
              *(float *)(iVar6 + 0x48) = fVar7 * *(float *)(iVar6 + 0x48);
              *(float *)(iVar6 + 0x4c) = fVar7 * *(float *)(iVar6 + 0x4c);
            }
LAB_007396bb:
            if ((*(uint *)(iVar6 + 0x40) >> 9 & 1) == 0) {
              DAT_00b7cd68 = (&DAT_00c891ac)[iVar13 * 9];
              *(uint *)(iVar6 + 0x1c) = *(uint *)(iVar6 + 0x1c) & 0xfffffffe;
              if (*(int *)(iVar6 + 0x14) == 0) {
                iVar15 = iVar6 + 4;
              }
              else {
                iVar15 = *(int *)(iVar6 + 0x14) + 0x30;
              }
              cVar14 = FUN_0056a490(&DAT_00c891bc + iVar13 * 9,iVar15,1,1,1,1,0,0,0);
              DAT_00b7cd68 = 0;
              *(uint *)(iVar6 + 0x1c) = *(uint *)(iVar6 + 0x1c) | 1;
              *(undefined4 *)(iVar6 + 0x128) = (&DAT_00c891ac)[iVar13 * 9];
              if (cVar14 != '\0') goto LAB_00739812;
            }
            if (((*(char *)(iVar6 + 0xb9) == '\0') || (iVar15 = *(int *)(iVar6 + 0xbc), iVar15 == 0)
                ) || ((iVar15 != (&DAT_00c891ac)[iVar13 * 9] && (*(short *)(iVar15 + 0x22) != 0x159)
                      ))) goto LAB_007390b9;
          }
          else if (iVar15 == 0x3a) {
            *(uint *)(iVar6 + 0x1c) = *(uint *)(iVar6 + 0x1c) & 0xfffffffe;
            DAT_00b7cd68 = (&DAT_00c891ac)[iVar13 * 9];
            if (*(int *)(iVar6 + 0x14) == 0) {
              iVar15 = iVar6 + 4;
            }
            else {
              iVar15 = *(int *)(iVar6 + 0x14) + 0x30;
            }
            cVar14 = FUN_0056a490(&DAT_00c891bc + iVar13 * 9,iVar15,1,1,1,1,0,0,0);
            *(uint *)(iVar6 + 0x1c) = *(uint *)(iVar6 + 0x1c) | 1;
            DAT_00b7cd68 = 0;
            if (cVar14 == '\0') {
              uStack_b8 = 0;
              *(undefined4 *)(iVar6 + 0x44) = 0;
              uStack_b4 = 0;
              *(undefined4 *)(iVar6 + 0x48) = 0;
              uStack_b0 = 0;
              *(undefined4 *)(iVar6 + 0x4c) = 0;
              uVar3 = (&DAT_00c891c4)[iVar13 * 9];
              uVar4 = (&DAT_00c891c0)[iVar13 * 9];
              uVar5 = (&DAT_00c891bc)[iVar13 * 9];
              if (*(int *)(iVar6 + 0x14) == 0) {
                *(undefined4 *)(iVar6 + 4) = uVar5;
                *(undefined4 *)(iVar6 + 8) = uVar4;
                *(undefined4 *)(iVar6 + 0xc) = uVar3;
              }
              else {
                *(undefined4 *)(*(int *)(iVar6 + 0x14) + 0x30) = uVar5;
                *(undefined4 *)(*(int *)(iVar6 + 0x14) + 0x34) = uVar4;
                *(undefined4 *)(*(int *)(iVar6 + 0x14) + 0x38) = uVar3;
              }
            }
          }
          else {
            if ((iVar15 == 0x12) || (iVar15 == 0x15)) {
              if (*(int *)(iVar6 + 0x14) == 0) {
                puVar16 = (undefined4 *)(iVar6 + 4);
              }
              else {
                puVar16 = (undefined4 *)(*(int *)(iVar6 + 0x14) + 0x30);
              }
              uStack_88 = *puVar16;
              uStack_84 = puVar16[1];
              uStack_80 = puVar16[2];
              DAT_00b7cd68 = (&DAT_00c891ac)[iVar13 * 9];
              *(uint *)(iVar6 + 0x1c) = *(uint *)(iVar6 + 0x1c) & 0xfffffffe;
              iVar15 = (&DAT_00c891ac)[iVar13 * 9];
              if (iVar15 == 0) {
LAB_007397c7:
                if (((*(uint *)(iVar6 + 0x40) & 0x200) != 0) ||
                   (cVar14 = FUN_0056a490(&DAT_00c891bc + iVar13 * 9,&uStack_88,1,1,1,1,0,0,0),
                   cVar14 == '\0')) {
                  FUN_007388f0(piVar2,iVar6);
                }
              }
              else {
                if (*(int *)(iVar15 + 0x14) == 0) {
                  pfVar17 = (float *)(iVar15 + 4);
                }
                else {
                  pfVar17 = (float *)(*(int *)(iVar15 + 0x14) + 0x30);
                }
                if (_FUN_00858ca0 <=
                    ((float)(&DAT_00c891c0)[iVar13 * 9] - pfVar17[1]) *
                    ((float)(&DAT_00c891c0)[iVar13 * 9] - pfVar17[1]) +
                    ((float)(&DAT_00c891c4)[iVar13 * 9] - pfVar17[2]) *
                    ((float)(&DAT_00c891c4)[iVar13 * 9] - pfVar17[2]) +
                    ((float)(&DAT_00c891bc)[iVar13 * 9] - *pfVar17) *
                    ((float)(&DAT_00c891bc)[iVar13 * 9] - *pfVar17)) goto LAB_007397c7;
              }
              DAT_00b7cd68 = 0;
              uVar21 = *(uint *)(iVar6 + 0x1c) | 1;
            }
            else {
              if (iVar15 == 0x14) {
                if ((&DAT_00c891b0)[iVar13 * 9] != 0) {
                  iVar15 = FUN_0056e0d0(0xffffffff,0);
                  if ((&DAT_00c891b0)[iVar13 * 9] == iVar15) {
                    FUN_00506ea0(0x65,0,0x3f800000);
                  }
                  iVar15 = *(int *)(iVar6 + 0x14);
                  fStack_c4 = *(float *)(iVar15 + 0x10);
                  fStack_c0 = *(float *)(iVar15 + 0x14);
                  fStack_bc = *(float *)(iVar15 + 0x18);
                  if (iVar15 == 0) {
                    pfVar17 = (float *)(iVar6 + 4);
                  }
                  else {
                    pfVar17 = (float *)(iVar15 + 0x30);
                  }
                  fStack_ec = fStack_c4 + *pfVar17;
                  fStack_e8 = pfVar17[1] + fStack_c0;
                  fStack_e4 = pfVar17[2] + fStack_bc;
                  fVar24 = (float10)FUN_0073e560((&DAT_00c891b0)[iVar13 * 9],&fStack_ec,&fStack_c4,
                                                 0x3f99999a,1,0);
                  fStack_f0 = 0.0;
                  iStack_128 = 0;
                  piVar22 = &DAT_00c891a8;
                  piVar23 = &DAT_00c89110;
                  do {
                    iVar15 = *piVar23;
                    if (((*piVar22 == 0x3a) && ((char)piVar22[4] != '\0')) &&
                       (fVar25 = (float10)FUN_0073e560(iVar15,&fStack_ec,&fStack_c4,0x3f99999a,1,0),
                       (float10)fStack_f0 <= fVar25)) {
                      fStack_f0 = (float)fVar25;
                      iStack_128 = iVar15;
                    }
                    piVar23 = piVar23 + 1;
                    piVar22 = piVar22 + 9;
                  } while ((int)piVar23 < 0xc89190);
                  if ((iStack_128 == 0) || (fStack_f0 <= (float)fVar24)) {
                    iStack_128 = (&DAT_00c891b0)[iVar13 * 9];
                  }
                  bVar11 = false;
                  if ((((*(byte *)(iStack_128 + 0x36) & 7) == 2) &&
                      ((iVar15 = FUN_0056e210(0xffffffff), (&DAT_00c891ac)[iVar13 * 9] == iVar15 ||
                       (iVar15 = FUN_0056e0d0(0xffffffff,0), (&DAT_00c891ac)[iVar13 * 9] == iVar15))
                      )) && (*(int *)(iStack_128 + 0x594) == 4)) {
                    bVar11 = true;
                  }
                  iVar15 = *(int *)(iVar6 + 0x14);
                  pfVar17 = (float *)(iVar6 + 0x44);
                  pfVar20 = (float *)(iVar15 + 0x30);
                  fStack_28 = *(float *)(iVar6 + 0x4c) * 100.0;
                  if (iVar15 == 0) {
                    pfVar20 = (float *)(iVar6 + 4);
                  }
                  fStack_d4 = *(float *)(iVar6 + 0x44) * 100.0 + *pfVar20;
                  fStack_d0 = *(float *)(iVar6 + 0x48) * 100.0 + pfVar20[1];
                  fStack_cc = fStack_28 + pfVar20[2];
                  if (bVar11) {
                    pfVar20 = (float *)(iVar15 + 0x30);
                    if (iVar15 == 0) {
                      pfVar20 = (float *)(iVar6 + 4);
                    }
                    fStack_d4 = *pfVar20;
                    fStack_d0 = pfVar20[1];
                    fStack_cc = pfVar20[2];
                  }
                  iVar18 = *(int *)(iStack_128 + 0x14);
                  pfVar20 = (float *)(iVar18 + 0x30);
                  if (iVar18 == 0) {
                    pfVar20 = (float *)(iStack_128 + 4);
                  }
                  pfVar19 = (float *)(iVar15 + 0x30);
                  if (iVar15 == 0) {
                    pfVar19 = (float *)(iVar6 + 4);
                  }
                  fVar7 = SQRT((pfVar19[1] - pfVar20[1]) * (pfVar19[1] - pfVar20[1]) +
                               (pfVar19[2] - pfVar20[2]) * (pfVar19[2] - pfVar20[2]) +
                               (*pfVar19 - *pfVar20) * (*pfVar19 - *pfVar20));
                  fVar8 = fVar7;
                  if (50.0 <= fVar7) {
                    fVar8 = 50.0;
                  }
                  if ((bVar11) && (fVar8 = fVar7, 1.5 <= fVar7)) {
                    fVar8 = 1.5;
                  }
                  fStack_70 = fVar8 * *(float *)(iStack_128 + 0x44);
                  pfVar20 = (float *)(iVar18 + 0x30);
                  fStack_6c = fVar8 * *(float *)(iStack_128 + 0x48);
                  if (iVar18 == 0) {
                    pfVar20 = (float *)(iStack_128 + 4);
                  }
                  fVar7 = *pfVar17;
                  fStack_1c = fVar8 * *(float *)(iStack_128 + 0x4c) + pfVar20[2];
                  fVar8 = *(float *)(iVar6 + 0x48);
                  fVar9 = *(float *)(iVar6 + 0x4c);
                  fStack_124 = (fStack_70 + *pfVar20) - fStack_d4;
                  fStack_120 = (fStack_6c + pfVar20[1]) - fStack_d0;
                  fStack_11c = fStack_1c - fStack_cc;
                  FUN_0059c910();
                  fVar10 = fStack_124 * fVar7 + fStack_120 * fVar8 + fStack_11c * fVar9;
                  if (fVar10 < 0.0) {
                    fStack_10 = fVar9 * fVar10;
                    fStack_124 = fStack_124 - fVar7 * fVar10;
                    fStack_120 = fStack_120 - fVar8 * fVar10;
                    fStack_11c = fStack_11c - fStack_10;
                  }
                  FUN_0059c910();
                  fStack_118 = 1.0;
                  iVar15 = FUN_0056e210(0xffffffff);
                  if (((&DAT_00c891ac)[iVar13 * 9] == iVar15) ||
                     (iVar15 = FUN_0056e0d0(0xffffffff,0), (&DAT_00c891ac)[iVar13 * 9] == iVar15)) {
                    fVar10 = 0.011699999;
                  }
                  else {
                    fVar10 = 0.009;
                  }
                  fVar12 = DAT_008d6108;
                  if (0.8 < SQRT(*(float *)(iStack_128 + 0x4c) * *(float *)(iStack_128 + 0x4c) +
                                 *(float *)(iStack_128 + 0x48) * *(float *)(iStack_128 + 0x48) +
                                 *(float *)(iStack_128 + 0x44) * *(float *)(iStack_128 + 0x44))) {
                    fVar10 = fVar10 * 1.2;
                  }
                  if (bVar11) {
                    fVar24 = (float10)FUN_00822130();
                    fStack_118 = (float)fVar24;
                    fVar10 = fVar12;
                  }
                  *pfVar17 = fStack_118 * *pfVar17;
                  *(float *)(iVar6 + 0x48) = fStack_118 * *(float *)(iVar6 + 0x48);
                  *(float *)(iVar6 + 0x4c) = fStack_118 * *(float *)(iVar6 + 0x4c);
                  fVar10 = fVar10 * DAT_00b7cb5c;
                  fStack_78 = fStack_120 * fVar10;
                  fStack_74 = fStack_11c * fVar10;
                  *pfVar17 = fStack_124 * fVar10 + *pfVar17;
                  *(float *)(iVar6 + 0x48) = fStack_78 + *(float *)(iVar6 + 0x48);
                  *(float *)(iVar6 + 0x4c) = fStack_74 + *(float *)(iVar6 + 0x4c);
                  fVar10 = SQRT(*(float *)(iVar6 + 0x4c) * *(float *)(iVar6 + 0x4c) +
                                *(float *)(iVar6 + 0x48) * *(float *)(iVar6 + 0x48) +
                                *pfVar17 * *pfVar17);
                  if (9.9 < fVar10) {
                    fVar10 = 9.9 / fVar10;
                    *pfVar17 = fVar10 * *pfVar17;
                    *(float *)(iVar6 + 0x48) = fVar10 * *(float *)(iVar6 + 0x48);
                    *(float *)(iVar6 + 0x4c) = fVar10 * *(float *)(iVar6 + 0x4c);
                  }
                  *(float *)(*(int *)(iVar6 + 0x14) + 0x10) = fVar7;
                  *(float *)(*(int *)(iVar6 + 0x14) + 0x14) = fVar8;
                  *(float *)(*(int *)(iVar6 + 0x14) + 0x18) = fVar9;
                }
                goto LAB_007396bb;
              }
              if ((((iVar15 != 0x27) || (*(float *)(iVar6 + 0xd8) <= 0.0)) ||
                  (*(int *)(iVar6 + 0xdc) == 0)) || (*(int *)(iVar6 + 0xfc) != 0))
              goto LAB_00739812;
              thunk_FUN_004022fc(*(int *)(iVar6 + 0xdc),0,0);
              uVar21 = *(uint *)(iVar6 + 0x1c) & 0xfffffffe;
            }
            *(uint *)(iVar6 + 0x1c) = uVar21;
          }
        }
LAB_00739812:
        if (*(int *)(iVar6 + 0x14) == 0) {
          puVar16 = (undefined4 *)(iVar6 + 4);
        }
        else {
          puVar16 = (undefined4 *)(*(int *)(iVar6 + 0x14) + 0x30);
        }
        (&DAT_00c891bc)[iVar13 * 9] = *puVar16;
        (&DAT_00c891c0)[iVar13 * 9] = puVar16[1];
        (&DAT_00c891c4)[iVar13 * 9] = puVar16[2];
      }
      iStack_c8 = iStack_c8 + 1;
    } while (iStack_c8 < 0x20);
  }
  return;
}

