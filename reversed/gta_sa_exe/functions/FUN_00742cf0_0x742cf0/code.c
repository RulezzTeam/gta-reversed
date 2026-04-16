/*
 * Decompiled function
 * Entry address: 0x742cf0
 * Signature: undefined FUN_00742cf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0070ce30 @ 0x70ce30 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0070d490 @ 0x70d490 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_00404330 @ 0x404330 | (global)
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: FUN_00609cd0 @ 0x609cd0 | (global)
 * CALLEE: FUN_0070d320 @ 0x70d320 | (global)
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0073e240 @ 0x73e240 | (global)
 * CALLEE: FUN_0056ef90 @ 0x56ef90 | (global)
 * TYPE: float * | float
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined * | undefined
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined1[10] | undefined1[10
 * TYPE: float10 | float10
 * TYPE: float[4] | float[4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8a810 | DAT_00c8a810 | read | type:— | value:../../data/globals/DAT_00c8a810/code.c | xrefs:../../data/globals/DAT_00c8a810/references.md
 * GLOBAL: 0xc8a814 | DAT_00c8a814 | read | type:— | value:../../data/globals/DAT_00c8a814/code.c | xrefs:../../data/globals/DAT_00c8a814/references.md
 * GLOBAL: 0xc8a818 | DAT_00c8a818 | read | type:— | value:../../data/globals/DAT_00c8a818/code.c | xrefs:../../data/globals/DAT_00c8a818/references.md
 */

/* WARNING: Removing unreachable block (ram,0x0074399c) */
/* WARNING: Removing unreachable block (ram,0x00742f76) */
/* WARNING: Removing unreachable block (ram,0x00743b98) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00742cf0(void)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  float *pfVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  float *pfVar11;
  float *pfVar12;
  undefined *puVar13;
  int iVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  unkbyte10 Var22;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  int *piStack_4c;
  float fStack_48;
  int iStack_44;
  float fStack_40;
  float fStack_3c;
  float afStack_38 [4];
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (DAT_00b6f065 == '\0') {
    iStack_44 = 0;
    piStack_4c = &DAT_00b7cd98;
    pfVar11 = (float *)&DAT_00c8a8a0;
    pfVar12 = (float *)&DAT_00c8a848;
    do {
      if ((pfVar12[-3] != 0.0) && ((uint)pfVar12[-3] < (uint)DAT_00b7cb84)) {
        *(undefined1 *)(pfVar12 + -4) = 0;
        pfVar12[-3] = 0.0;
        *pfVar11 = 0.0;
      }
      if (pfVar12[-3] != -NAN) {
        *pfVar11 = 0.0;
      }
      if (*piStack_4c == 0) {
        *(undefined1 *)(pfVar12 + -4) = 0;
      }
      if (*(char *)(pfVar12 + -4) != '\0') {
        if (*(char *)(pfVar12 + 6) == '\x01') {
          fStack_24 = pfVar12[-2];
          fStack_20 = pfVar12[-1];
          fStack_1c = *pfVar12;
          cVar6 = FUN_0070ce30(&fStack_24,afStack_38 + 2,&fStack_54,&fStack_58,1,1);
          if (cVar6 != '\0') {
            fVar2 = 20.0 / fStack_58;
            if (1.0 < fVar2) {
              fStack_54 = fStack_54 * fVar2;
              fStack_58 = fVar2 * fStack_58;
            }
            (**(code **)(DAT_00c97b24 + 0x20))(8,0);
            (**(code **)(DAT_00c97b24 + 0x20))(6,0);
            (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
            (**(code **)(DAT_00c97b24 + 0x20))(10,5);
            (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
            (**(code **)(DAT_00c97b24 + 0x20))(1,*DAT_00c8a810);
            afStack_38[0] = 0.95;
            afStack_38[1] = 1.05;
            iVar14 = 0;
            do {
              fVar2 = fStack_58;
              if (20.0 < fStack_58) {
                fVar2 = 20.0;
              }
              fVar4 = fStack_54;
              if (28.0 < fStack_54) {
                fVar4 = 28.0;
              }
              FUN_0070d490(afStack_38[2],afStack_38[3],fStack_28,fVar4 * afStack_38[iVar14] * 1.8,
                           fVar2 * afStack_38[iVar14] * 1.8,0,0,0,0xff,0x3c23d70a,0,0xff);
              iVar14 = iVar14 + 1;
            } while (iVar14 < 2);
            fVar2 = fStack_58;
            if (20.0 < fStack_58) {
              fVar2 = 20.0;
            }
            fVar4 = fStack_54;
            if (28.0 < fStack_54) {
              fVar4 = 28.0;
            }
            FUN_0070d490(afStack_38[2],afStack_38[3],fStack_28,fVar4 * 1.8,fVar2 * 1.8,
                         *(undefined1 *)(pfVar12 + 1),*(undefined1 *)((int)pfVar12 + 5),
                         *(undefined1 *)((int)pfVar12 + 6),0xff,0x3c23d70a,0,
                         *(undefined1 *)((int)pfVar12 + 7));
            (**(code **)(DAT_00c97b24 + 0x20))(1,*DAT_00c8a814);
            fVar15 = (float10)((uint)DAT_00b7cb84 & 0x3ff) * (float10)0.0061359233;
            fVar2 = (float)fVar15;
            fVar16 = (float10)pfVar12[4] - (float10)20.0 * fVar15;
            pfVar12[4] = (float)fVar16;
            if (fVar16 < (float10)0.0) {
              pfVar12[4] = 0.0;
            }
            if (pfVar12[4] == 0.0) {
              pfVar12[5] = 1.0;
            }
            else {
              pfVar12[5] = 0.0;
            }
            fVar16 = (float10)fsin(fVar15);
            _DAT_00c8a89c = (float)(fVar16 * (float10)pfVar12[4]);
            fVar15 = (float10)fcos(fVar15);
            _DAT_00c8a898 = (float)(fVar15 * (float10)pfVar12[4]);
            iVar14 = 0;
            fStack_3c = fVar2;
            do {
              fVar4 = fStack_58;
              if (20.0 < fStack_58) {
                fVar4 = 20.0;
              }
              fVar5 = fStack_54;
              if (28.0 < fStack_54) {
                fVar5 = 28.0;
              }
              FUN_0070d490(afStack_38[2] - _DAT_00c8a89c,afStack_38[3] - _DAT_00c8a898,fStack_28,
                           fVar5 * afStack_38[iVar14] * 0.8,fVar4 * afStack_38[iVar14] * 0.8,0,0,0,
                           0xff,0x3c23d70a,fVar2,0xff);
              iVar14 = iVar14 + 1;
            } while (iVar14 < 2);
            fVar4 = fStack_58;
            if (20.0 < fStack_58) {
              fVar4 = 20.0;
            }
            fVar5 = fStack_54;
            if (28.0 < fStack_54) {
              fVar5 = 28.0;
            }
            FUN_0070d490(afStack_38[2] - _DAT_00c8a89c,afStack_38[3] - _DAT_00c8a898,fStack_28,
                         fVar5 * 0.8,fVar4 * 0.8,*(undefined1 *)(pfVar12 + 1),
                         *(undefined1 *)((int)pfVar12 + 5),*(undefined1 *)((int)pfVar12 + 6),
                         *(undefined1 *)((int)pfVar12 + 7),0x3c23d70a,fVar2,0xff);
          }
          (**(code **)(DAT_00c97b24 + 0x20))(8,1);
          (**(code **)(DAT_00c97b24 + 0x20))(6,1);
        }
        else {
          (**(code **)(DAT_00c97b24 + 0x20))(8,0);
          (**(code **)(DAT_00c97b24 + 0x20))(6,0);
          (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
          (**(code **)(DAT_00c97b24 + 0x20))(1,0);
          pfVar1 = pfVar12 + -2;
          FUN_0070ce30(pfVar1,afStack_38 + 2,&fStack_54,&fStack_58,0,0);
          if (((((float)DAT_00c17044 < afStack_38[2]) || (afStack_38[2] < 0.0)) ||
              ((float)DAT_00c17048 < afStack_38[3])) || (afStack_38[3] < 0.0)) {
            cVar6 = thunk_FUN_0156cf30();
            if (cVar6 != '\0') {
              iVar14 = *(int *)(*piStack_4c + 0x14);
              Var22 = fpatan((float10)DAT_00b6f9c0 * ((float10)pfVar12[-1] - (float10)DAT_00b6f9d0)
                             + (float10)DAT_00b6f9c4 * ((float10)*pfVar12 - (float10)DAT_00b6f9d4) +
                               (float10)DAT_00b6f9bc * ((float10)*pfVar1 - (float10)DAT_00b6f9cc),
                             (float10)DAT_00b6f9a0 * ((float10)pfVar12[-1] - (float10)DAT_00b6f9d0)
                             + (float10)DAT_00b6f9a4 * ((float10)*pfVar12 - (float10)DAT_00b6f9d4) +
                               ((float10)*pfVar1 - (float10)DAT_00b6f9cc) * (float10)DAT_00b6f99c);
              fVar15 = (float10)fsin(Var22);
              fVar16 = (float10)fcos(Var22);
              if (iVar14 == 0) {
                pfVar7 = (float *)(*piStack_4c + 4);
              }
              else {
                pfVar7 = (float *)(iVar14 + 0x30);
              }
              Var22 = fpatan((float10)DAT_00b6f9c0 * ((float10)pfVar12[-1] - (float10)pfVar7[1]) +
                             (float10)DAT_00b6f9c4 * ((float10)*pfVar12 - (float10)pfVar7[2]) +
                             (float10)DAT_00b6f9bc * ((float10)*pfVar1 - (float10)*pfVar7),
                             (float10)DAT_00b6f9a0 * ((float10)pfVar12[-1] - (float10)pfVar7[1]) +
                             (float10)DAT_00b6f9a4 * ((float10)*pfVar12 - (float10)pfVar7[2]) +
                             ((float10)*pfVar1 - (float10)*pfVar7) * (float10)DAT_00b6f99c);
              fVar17 = (float10)fsin(Var22);
              fStack_48 = (float)fVar17;
              fVar17 = (float10)fcos(Var22);
              fStack_50 = (float)fVar17;
              fStack_18 = (float)(((float10)1.0 - fVar16) * (float10)DAT_00c17044 * (float10)0.5);
              fStack_14 = (1.0 - (float)fVar15) * (float)DAT_00c17048 * 0.5;
              fStack_40 = fStack_48 * 0.5 + fStack_50;
              fStack_10 = fStack_40 * _DAT_008d6140 + fStack_18;
              fStack_c = (_DAT_008d6140 * fStack_48 + fStack_14) - fStack_50 * _DAT_008d6140 * 0.5;
              fStack_8 = (fStack_50 * _DAT_008d6140 + fStack_18) - _DAT_008d6140 * fStack_48 * 0.5;
              fStack_3c = fStack_50 * 0.5 + fStack_48;
              fStack_4 = fStack_3c * _DAT_008d6140 + fStack_14;
              FUN_0070d320(fStack_18,fStack_14,fStack_10,fStack_c,fStack_8,fStack_4,0x40200000,0,0,0
                           ,0xff,0x3f800000,0xff);
              fStack_18 = fStack_50 * _DAT_008d6140 * 0.1 + fStack_18;
              fVar2 = _DAT_008d6140 * fStack_48;
              fStack_14 = fVar2 * 0.1 + fStack_14;
              fStack_10 = fStack_40 * _DAT_008d6140 * 0.8 + fStack_18;
              fStack_c = (fVar2 - fStack_50 * _DAT_008d6140 * 0.5) * 0.8 + fStack_14;
              fStack_8 = (fStack_50 * _DAT_008d6140 - fVar2 * 0.5) * 0.8 + fStack_18;
              fStack_4 = fStack_3c * _DAT_008d6140 * 0.8 + fStack_14;
              FUN_0070d320(fStack_18,fStack_14,fStack_10,fStack_c,fStack_8,fStack_4,0x40200000,
                           *(undefined1 *)(pfVar12 + 1),*(undefined1 *)((int)pfVar12 + 5),
                           *(undefined1 *)((int)pfVar12 + 6),0xff,0x3f800000,0xff);
            }
          }
          else {
            fVar15 = (float10)FUN_00404330(pfVar12[2],0x3f99999a,0x3e99999a);
            fVar15 = (float10)FUN_00420800((float)fVar15);
            pfVar12[2] = (float)fVar15;
            fStack_48 = (float)((float10)5.0 * fVar15);
            fStack_50 = (float)(fVar15 * (float10)25.0);
            if (fStack_28 < 2.5) {
              fStack_28 = 2.5;
            }
            fVar15 = (float10)FUN_00609cd0();
            if ((float10)0.0 < fVar15) {
              fStack_48 = (float)(fVar15 * (float10)_DAT_008d6148);
              fStack_50 = pfVar12[2] * 20.0 + fStack_48;
            }
            (**(code **)(DAT_00c97b24 + 0x20))(10,1);
            (**(code **)(DAT_00c97b24 + 0x20))(0xb,1);
            fStack_40 = 0.0;
            do {
              fVar5 = fStack_40;
              fVar15 = (float10)(int)fStack_40 * (float10)120.0;
              fVar16 = (float10)0.017453292 * fVar15 + (float10)pfVar12[3];
              fVar17 = (float10)fsin(fVar16);
              fVar16 = (float10)fcos(fVar16);
              fVar18 = (fVar15 + (float10)15.0) * (float10)0.017453292 + (float10)pfVar12[3];
              fVar19 = (float10)fStack_50 + (float10)*pfVar11;
              fVar20 = (float10)fsin(fVar18);
              fVar18 = (float10)fcos(fVar18);
              fVar15 = (fVar15 - (float10)15.0) * (float10)0.017453292 + (float10)pfVar12[3];
              fVar21 = (float10)fsin(fVar15);
              fVar15 = (float10)fcos(fVar15);
              fStack_18 = (float)-(fVar17 * ((float10)fStack_48 + (float10)*pfVar11)) +
                          afStack_38[2];
              fStack_14 = (float)(-(fVar16 * ((float10)fStack_48 + (float10)*pfVar11)) +
                                 (float10)afStack_38[3]);
              fStack_10 = (float)-(fVar20 * fVar19) + afStack_38[2];
              fStack_c = (float)-(fVar18 * fVar19) + afStack_38[3];
              fStack_8 = (float)-(fVar21 * fVar19) + afStack_38[2];
              fStack_4 = (float)-(fVar15 * fVar19) + afStack_38[3];
              FUN_0070d320(fStack_18,fStack_14,fStack_10,fStack_c,fStack_8,fStack_4,fStack_28,0,0,0,
                           0xff,0x3f800000,*(undefined1 *)((int)pfVar12 + 7));
              fVar2 = (fStack_8 + fStack_10 + fStack_18) * 0.33333334;
              fVar4 = (fStack_4 + fStack_c + fStack_14) * 0.33333334;
              fStack_18 = (fStack_18 - fVar2) * 0.75 + fVar2;
              fStack_14 = (fStack_14 - fVar4) * 0.75 + fVar4;
              fStack_10 = (fStack_10 - fVar2) * 0.75 + fVar2;
              fStack_c = (fStack_c - fVar4) * 0.75 + fVar4;
              fStack_8 = (fStack_8 - fVar2) * 0.75 + fVar2;
              fStack_4 = (fStack_4 - fVar4) * 0.75 + fVar4;
              (**(code **)(DAT_00c97b24 + 0x20))(10,5);
              (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
              (**(code **)(DAT_00c97b24 + 0x20))(0x14,1);
              FUN_0070d320(fStack_18,fStack_14,fStack_10,fStack_c,fStack_8,fStack_4,fStack_28,
                           *(undefined1 *)(pfVar12 + 1),*(undefined1 *)((int)pfVar12 + 5),
                           *(undefined1 *)((int)pfVar12 + 6),0xff,0x3f800000,
                           *(undefined1 *)((int)pfVar12 + 7));
              fStack_40 = (float)((int)fVar5 + 1);
            } while ((int)fStack_40 < 3);
            fVar2 = pfVar12[-3];
            if ((fVar2 == 0.0) || (fVar2 == -NAN)) {
              pfVar12[3] = pfVar12[3] + 0.05;
            }
            else {
              pfVar12[3] = pfVar12[3] + 0.75;
              *pfVar11 = *pfVar11 + _FUN_00858ca0;
              pfVar12[2] = pfVar12[2] * 0.9;
            }
            if (6.2831855 < pfVar12[3]) {
              pfVar12[3] = 0.0;
            }
            if (fVar2 == 0.0) {
              if ((&DAT_008d6144)[iStack_44] == '\0') {
                fVar2 = *pfVar11 - _FUN_00858ca0;
                *pfVar11 = fVar2;
                if (fVar2 < 0.0) {
                  (&DAT_008d6144)[iStack_44] = 1;
                }
              }
              else {
                fVar2 = pfVar12[2] + pfVar12[2] + *pfVar11;
                *pfVar11 = fVar2;
                if (pfVar12[2] * 20.0 < fVar2) {
                  (&DAT_008d6144)[iStack_44] = 0;
                }
              }
            }
          }
          (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
          (**(code **)(DAT_00c97b24 + 0x20))(8,1);
          (**(code **)(DAT_00c97b24 + 0x20))(6,1);
        }
      }
      iStack_44 = iStack_44 + 1;
      piStack_4c = piStack_4c + 100;
      pfVar12 = pfVar12 + 0xb;
      pfVar11 = pfVar11 + 1;
    } while ((int)pfVar12 < 0xc8a8a0);
    if ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 0x31) {
      (**(code **)(DAT_00c97b24 + 0x20))(8,0);
      (**(code **)(DAT_00c97b24 + 0x20))(6,0);
      (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
      (**(code **)(DAT_00c97b24 + 0x20))(10,5);
      (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
      (**(code **)(DAT_00c97b24 + 0x20))(1,*DAT_00c8a818);
      fStack_3c = (float)((uint)DAT_00b7cb84 & 0x3ff);
      FUN_0070d490((*(float *)(&DAT_00b6f2a4 + (uint)DAT_00b6f081 * 0x238) + 1.0) *
                   (float)DAT_00c17044 * 0.5,
                   (*(float *)(&DAT_00b6f2a8 + (uint)DAT_00b6f081 * 0x238) + 1.0) *
                   (float)DAT_00c17048 * 0.5,0x42c80000,0x41200000,0x41200000,0xff,0x80,0,0x80,
                   0x3c23d70a,(float)(int)fStack_3c * 0.0061359233,0xff);
      iVar14 = DAT_00b7cf28;
      if ((*(int *)(DAT_00b7cd98 + 0x58c) != 0) &&
         (*(int *)(*(int *)(DAT_00b7cd98 + 0x58c) + 0x460) != DAT_00b7cd98)) {
        iVar14 = DAT_00b7cd98;
      }
      iVar8 = 0;
      if (iVar14 != 0) {
        uVar3 = *(undefined4 *)(*(char *)(iVar14 + 0x718) * 0x1c + 0x5a0 + iVar14);
        uVar9 = FUN_005e6580();
        iVar8 = FUN_00743c60(uVar3,uVar9);
        if (*(int *)(iVar14 + 0x14) == 0) {
          puVar10 = (undefined4 *)(iVar14 + 4);
        }
        else {
          puVar10 = (undefined4 *)(*(int *)(iVar14 + 0x14) + 0x30);
        }
        iVar8 = FUN_0073e240(*(undefined4 *)(&DAT_00b6f2a4 + (uint)DAT_00b6f081 * 0x238),
                             *(undefined4 *)(&DAT_00b6f2a8 + (uint)DAT_00b6f081 * 0x238),
                             *(float *)(iVar8 + 8) + *(float *)(iVar8 + 8),*puVar10,puVar10[1],
                             puVar10[2],0,0);
      }
      if (iVar8 != DAT_00c8a894) {
        DAT_00c8a890 = DAT_00b7cb84;
        DAT_00c8a894 = iVar8;
      }
      if (iVar8 != 0) {
        if (*(int *)(iVar8 + 0x14) == 0) {
          iVar8 = iVar8 + 4;
        }
        else {
          iVar8 = *(int *)(iVar8 + 0x14) + 0x30;
        }
        cVar6 = FUN_0070ce30(iVar8,afStack_38 + 2,&fStack_54,&fStack_58,1,1);
        if (cVar6 != '\0') {
          fVar2 = 20.0 / fStack_58;
          if (1.0 < fVar2) {
            fStack_54 = fStack_54 * fVar2;
            fStack_58 = fVar2 * fStack_58;
          }
          iVar14 = (int)DAT_00b7cb84 - (int)DAT_00c8a890;
          fVar2 = 3.0 - (float)iVar14 * 0.001953125;
          if (fVar2 < 1.0) {
            fVar2 = 1.0;
          }
          iVar14 = ((int)(iVar14 + (iVar14 >> 0x1f & 3U)) >> 2) + 0x46;
          if (0xff < iVar14) {
            iVar14 = 0xff;
          }
          fStack_3c = (float)((uint)DAT_00b7cb84 & 0x3ff);
          FUN_0070d490(afStack_38[2],afStack_38[3],fStack_28,fVar2 * fStack_54,fStack_58 * fVar2,
                       iVar14,0,0,iVar14,0x3c23d70a,(float)(int)fStack_3c * 0.0061359233,0xff);
        }
      }
      (**(code **)(DAT_00c97b24 + 0x20))(8,1);
      (**(code **)(DAT_00c97b24 + 0x20))(6,1);
    }
    iVar14 = 0;
    puVar13 = &DAT_00b7cef0;
    do {
      FUN_0056ef90(iVar14);
      puVar13 = puVar13 + 400;
      iVar14 = iVar14 + 1;
    } while ((int)puVar13 < 0xb7d210);
  }
  return;
}

