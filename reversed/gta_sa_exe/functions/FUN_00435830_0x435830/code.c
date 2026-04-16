/*
 * Decompiled function
 * Entry address: 0x435830
 * Signature: undefined FUN_00435830(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01567ad0 @ 0x422590 | (global)
 * CALLEE: FUN_004515d0 @ 0x4515d0 | (global)
 * CALLEE: thunk_FUN_01562000 @ 0x41b950 | (global)
 * CALLEE: thunk_FUN_01565640 @ 0x420920 | (global)
 * CALLEE: FUN_00433280 @ 0x433280 | (global)
 * CALLEE: thunk_FUN_0156e7e0 @ 0x420980 | (global)
 * CALLEE: FUN_00403d60 @ 0x403d60 | (global)
 * CALLEE: thunk_FUN_0156a180 @ 0x451350 | (global)
 * CALLEE: FUN_00428040 @ 0x428040 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_00422760 @ 0x422760 | (global)
 * CALLEE: FUN_00422620 @ 0x422620 | (global)
 * CALLEE: FUN_004325c0 @ 0x4325c0 | (global)
 * CALLEE: FUN_0049d420 @ 0x49d420 | (global)
 * CALLEE: ? @ 0x41c050 | (global)
 * TYPE: short[8] | short[8
 * TYPE: undefined4[2] | undefined4[2
 * TYPE: float | float
 * TYPE: char[8] | char[8
 * TYPE: undefined4 * | undefined4
 * TYPE: float10 | float10
 * TYPE: short * | short
 * TYPE: int | int
 * TYPE: ushort * | ushort
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 * | undefined1
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00435830(int param_1,float *param_2,float *param_3,float *param_4,undefined1 *param_5)

{
  short *psVar1;
  float fVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  char cVar12;
  float *pfVar13;
  int iVar14;
  undefined4 *puVar15;
  short *psVar16;
  int iVar17;
  short sVar18;
  ushort *puVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  float fStack_5c;
  undefined4 *puStack_58;
  float fStack_54;
  undefined4 *puStack_50;
  float fStack_4c;
  float fStack_48;
  char acStack_44 [8];
  undefined1 auStack_3c [12];
  short asStack_30 [8];
  undefined4 auStack_20 [2];
  undefined4 auStack_18 [6];
  
  cVar12 = thunk_FUN_01567ad0(param_1);
  if (cVar12 == '\0') {
    iVar17 = *(int *)(param_1 + 0x14);
    puStack_60 = *(undefined4 **)(iVar17 + 0x14);
    fStack_5c = (*(float *)(param_1 + 0x44) * *(float *)(iVar17 + 0x10) +
                *(float *)(param_1 + 0x48) * *(float *)(iVar17 + 0x14) +
                *(float *)(param_1 + 0x4c) * *(float *)(iVar17 + 0x18)) * 60.0;
    fVar2 = *(float *)(iVar17 + 0x10);
    fVar9 = SQRT(fVar2 * fVar2 + (float)puStack_60 * (float)puStack_60);
    if (fVar9 == 0.0) {
      puStack_50 = (undefined4 *)0x3f800000;
    }
    else {
      fVar9 = 1.0 / fVar9;
      puStack_50 = (undefined4 *)(fVar9 * fVar2);
      puStack_60 = (undefined4 *)(fVar9 * (float)puStack_60);
    }
    uVar4 = *(ushort *)(param_1 + 0x3a4);
    if ((*(int *)(&DAT_0096f854 + (uint)(uVar4 >> 10) * 4) != 0) &&
       (uVar5 = *(ushort *)(param_1 + 0x3a6), *(int *)(&DAT_0096f854 + (uint)(uVar5 >> 10) * 4) != 0
       )) {
      fVar2 = (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar4 >> 10) * 4) +
                                    (uVar4 & 0x3ff) * 0xe) * 0.125;
      puStack_58 = (undefined4 *)
                   ((float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar4 >> 10) * 4) + 2 +
                                          (uVar4 & 0x3ff) * 0xe) * 0.125);
      fStack_4c = (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar5 >> 10) * 4) +
                                        (uVar5 & 0x3ff) * 0xe) * 0.125;
      pfVar13 = (float *)(iVar17 + 0x30);
      if (iVar17 == 0) {
        pfVar13 = (float *)(param_1 + 4);
      }
      fVar9 = *pfVar13 - fVar2;
      iVar14 = iVar17 + 0x30;
      if (iVar17 == 0) {
        iVar14 = param_1 + 4;
      }
      fVar10 = *(float *)(iVar14 + 4) - (float)puStack_58;
      puStack_64 = (undefined4 *)SQRT(fVar9 * fVar9 + fVar10 * fVar10);
      fVar2 = fStack_4c - fVar2;
      fVar11 = (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar5 >> 10) * 4) + 2 +
                                     (uVar5 & 0x3ff) * 0xe) * 0.125 - (float)puStack_58;
      fStack_48 = SQRT(fVar2 * fVar2 + fVar11 * fVar11);
      fStack_54 = fVar2 * fVar9 + fVar11 * fVar10;
      if ((((float)puStack_64 < 8.0) ||
          (((0.0 < fStack_54 && ((float)puStack_64 < 12.0)) ||
           (0.7 < fStack_54 / (fStack_48 * (float)puStack_64))))) || (uVar5 == uVar4)) {
        psVar16 = (short *)(param_1 + 0x418);
        if (*(short *)(param_1 + 0x418) < 4) {
          puVar15 = (undefined4 *)(iVar17 + 0x30);
          if (iVar17 == 0) {
            puVar15 = (undefined4 *)(param_1 + 4);
          }
          FUN_004515d0(0,*puVar15,puVar15[1],puVar15[2],*(undefined4 *)(param_1 + 0x394),
                       *(undefined4 *)(param_1 + 0x3ec),*(undefined4 *)(param_1 + 0x3f0),
                       *(undefined4 *)(param_1 + 0x3f4),param_1 + 0x3f8,psVar16,8,0,0x497423fe,0,
                       0x497423fe,*(byte *)(param_1 + 0x3db) >> 6 & 1,DAT_008a5f44,
                       CONCAT31((int3)((uint)iVar17 >> 8),*(short *)(param_1 + 0x22) == 0x21b),0);
          if (((0 < *psVar16) && (thunk_FUN_01562000(), 0 < *psVar16)) &&
             (cVar12 = thunk_FUN_01565640(param_1 + 0x3f8), cVar12 != '\0')) {
            thunk_FUN_01562000();
          }
          if (*psVar16 < 1) {
            *(undefined1 *)(param_1 + 0x3ba) = 9;
            FUN_00433280(param_1,0,*(undefined4 *)(param_1 + 0x3ec),*(undefined4 *)(param_1 + 0x3f0)
                         ,param_2,param_3,param_4,param_5);
            return;
          }
        }
        pfVar13 = (float *)(param_1 + 0x390);
        psVar16 = (short *)(param_1 + 0x394);
        *(undefined4 *)(param_1 + 0x398) = *(undefined4 *)(param_1 + 0x390);
        *pfVar13 = *(float *)(param_1 + 0x394);
        *(undefined4 *)psVar16 = *(undefined4 *)(param_1 + 0x3f8);
        thunk_FUN_01562000();
        uVar6 = *(undefined2 *)(param_1 + 0x3a4);
        *(undefined2 *)(param_1 + 0x3a4) = *(undefined2 *)(param_1 + 0x3a6);
        *(undefined1 *)(param_1 + 0x3b4) = *(undefined1 *)(param_1 + 0x3b5);
        *(undefined1 *)(param_1 + 0x3b7) = *(undefined1 *)(param_1 + 0x3b8);
        *(undefined2 *)(param_1 + 0x3a8) = uVar6;
        *(undefined1 *)(param_1 + 0x3b5) = *(undefined1 *)(param_1 + 0x3b6);
        iVar17 = 0;
        while ((psVar1 = (short *)(*(int *)(&DAT_0096fa94 + (uint)*(ushort *)pfVar13 * 4) +
                                  (*(short *)(*(int *)(&DAT_0096f854 + ((uint)*pfVar13 & 0xffff) * 4
                                                      ) + 0x10 + ((uint)*pfVar13 >> 0x10) * 0x1c) +
                                  iVar17) * 4), *psVar1 != *psVar16 ||
               (psVar1[1] != *(short *)(param_1 + 0x396)))) {
          iVar17 = iVar17 + 1;
        }
        fStack_48 = *pfVar13;
        *(undefined2 *)(param_1 + 0x3a6) =
             *(undefined2 *)
              (*(int *)(&DAT_0096fdf4 + (uint)*(ushort *)pfVar13 * 4) +
              (*(short *)(*(int *)(&DAT_0096f854 + ((uint)fStack_48 & 0xffff) * 4) + 0x10 +
                         ((uint)fStack_48 >> 0x10) * 0x1c) + iVar17) * 2);
        cVar12 = thunk_FUN_0156e7e0(psVar16);
        *(byte *)(param_1 + 0x3b6) = (-(cVar12 != '\0') & 0xfeU) + 1;
      }
      FUN_00403d60(asStack_30,2,8,&DAT_004241b0);
      FUN_00403d60(auStack_20,4,8,&DAT_004241a0);
      asStack_30[0] = *(short *)(param_1 + 0x3a4);
      asStack_30[1] = *(undefined2 *)(param_1 + 0x3a6);
      puStack_58 = (undefined4 *)(param_1 + 0x3f8);
      acStack_44[0] = *(char *)(param_1 + 0x3b5);
      auStack_20[0] = *(undefined4 *)(param_1 + 0x390);
      acStack_44[1] = *(undefined1 *)(param_1 + 0x3b6);
      auStack_20[1] = *(undefined4 *)(param_1 + 0x394);
      iVar17 = 0;
      puVar15 = auStack_18;
      do {
        if ((iVar17 < *(short *)(param_1 + 0x418)) && (uVar7 = *puStack_58, (short)uVar7 != -1)) {
          *puVar15 = uVar7;
          psVar16 = (short *)thunk_FUN_0156a180(&puStack_64,puVar15[-1],uVar7);
          asStack_30[iVar17 + 2] = *psVar16;
          cVar12 = thunk_FUN_0156e7e0(puVar15);
          acStack_44[iVar17 + 2] = (-(cVar12 != '\0') & 0xfeU) + 1;
        }
        else {
          asStack_30[iVar17 + 2] = -1;
          *(undefined2 *)puVar15 = 0xffff;
        }
        fVar2 = fStack_5c;
        iVar17 = iVar17 + 1;
        puStack_58 = puStack_58 + 1;
        puVar15 = puVar15 + 1;
      } while (iVar17 < 4);
      iVar17 = 6;
      asStack_30[6] = -1;
      asStack_30[7] = -1;
      do {
        *(undefined2 *)(auStack_20 + iVar17) = 0xffff;
        iVar17 = iVar17 + 1;
      } while (iVar17 < 8);
      fStack_54 = 1.0;
      fStack_48 = (float)CONCAT22(fStack_48._2_2_,0xffff);
      iVar17 = 0;
      psVar16 = asStack_30 + 2;
      do {
        cVar12 = FUN_00428040(param_1,psVar16[-2],psVar16[-1],*psVar16,psVar16[1],acStack_44[iVar17]
                              ,acStack_44[iVar17 + 1],acStack_44[iVar17 + 2],acStack_44[iVar17 + 3],
                              fVar2,&puStack_64,&fStack_54,&puStack_58,&fStack_4c,auStack_3c);
        if (cVar12 != '\0') {
          sVar18 = asStack_30[iVar17];
          goto LAB_00435e26;
        }
        iVar17 = iVar17 + 1;
        psVar16 = psVar16 + 1;
      } while (iVar17 < 4);
      sVar18 = fStack_48._0_2_;
LAB_00435e26:
      fVar20 = (float10)FUN_0053cc70(puStack_50,puStack_60);
      puStack_58 = (undefined4 *)(float)fVar20;
      if (sVar18 == -1) {
        iVar17 = 5;
        puVar19 = (ushort *)(asStack_30 + 5);
        puStack_64 = puStack_58;
        do {
          uVar4 = *puVar19;
          if (uVar4 != 0xffff) {
            fStack_48 = (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar4 >> 10) * 4) +
                                              (uVar4 & 0x3ff) * 0xe);
            FUN_00422760(param_1,*puVar19,acStack_44[iVar17],&puStack_64,
                         (float)(int)fStack_48 * 0.125,
                         (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar4 >> 10) * 4) + 2
                                               + (uVar4 & 0x3ff) * 0xe) * 0.125);
          }
          iVar17 = iVar17 + -1;
          puVar19 = puVar19 + -1;
        } while (1 < iVar17);
        uVar4 = *(ushort *)(param_1 + 0x3a6);
        fStack_48 = (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar4 >> 10) * 4) +
                                          (uVar4 & 0x3ff) * 0xe);
        FUN_00422760(param_1,*(undefined2 *)(param_1 + 0x3a6),*(undefined1 *)(param_1 + 0x3b6),
                     &puStack_64,(float)(int)fStack_48 * 0.125,
                     (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar4 >> 10) * 4) + 2 +
                                           (uVar4 & 0x3ff) * 0xe) * 0.125);
        fVar21 = (float10)FUN_00422620(param_1,*(undefined2 *)(param_1 + 0x3a4));
        uVar4 = *(ushort *)(param_1 + 0x3a4);
        uVar5 = *(ushort *)(param_1 + 0x3a6);
        fVar22 = (float10)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar5 >> 10) * 4) + 2 +
                                         (uVar5 & 0x3ff) * 0xe) * (float10)0.125 *
                 ((float10)1.0 - fVar21) +
                 (float10)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar4 >> 10) * 4) + 2 +
                                         (uVar4 & 0x3ff) * 0xe) * (float10)0.125 * fVar21;
        fStack_48 = (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar5 >> 10) * 4) +
                                          (uVar5 & 0x3ff) * 0xe);
        fVar20 = (float10)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar4 >> 10) * 4) +
                                         (uVar4 & 0x3ff) * 0xe) * (float10)0.125 * fVar21;
        fVar21 = (float10)(int)fStack_48 * (float10)0.125 * ((float10)1.0 - fVar21);
      }
      else {
        if (*(short *)(param_1 + 0x3a4) != sVar18) {
          uVar4 = *(ushort *)(param_1 + 0x3a6);
          fStack_48 = (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar4 >> 10) * 4) +
                                            (uVar4 & 0x3ff) * 0xe);
          FUN_00422760(param_1,*(undefined2 *)(param_1 + 0x3a6),*(undefined1 *)(param_1 + 0x3b6),
                       &puStack_64,(float)(int)fStack_48 * 0.125,
                       (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar4 >> 10) * 4) + 2 +
                                             (uVar4 & 0x3ff) * 0xe) * 0.125);
        }
        fVar20 = (float10)FUN_00422620(param_1,*(undefined2 *)(param_1 + 0x3a4));
        uVar4 = *(ushort *)(param_1 + 0x3a6);
        uVar5 = *(ushort *)(param_1 + 0x3a4);
        fVar21 = (fVar20 + (float10)_FUN_00858ca0) * (float10)0.33333334;
        fVar22 = (float10)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar5 >> 10) * 4) + 2 +
                                         (uVar5 & 0x3ff) * 0xe) * (float10)0.125 * fVar21 +
                 (float10)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar4 >> 10) * 4) + 2 +
                                         (uVar4 & 0x3ff) * 0xe) * (float10)0.125 *
                 ((float10)1.0 - fVar21);
        fStack_48 = (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar5 >> 10) * 4) +
                                          (uVar5 & 0x3ff) * 0xe);
        fVar20 = (float10)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar4 >> 10) * 4) +
                                         (uVar4 & 0x3ff) * 0xe) * (float10)0.125 *
                 ((float10)1.0 - fVar21);
        fVar21 = (float10)(int)fStack_48 * (float10)0.125 * fVar21;
      }
      FUN_00422760(param_1,*(undefined2 *)(param_1 + 0x3a4),*(undefined1 *)(param_1 + 0x3b5),
                   &puStack_64,(float)(fVar21 + fVar20),(float)fVar22);
      fVar20 = (float10)FUN_004325c0(param_1,0,puStack_64,puStack_58,0x40000000);
      fVar20 = fVar20 - (float10)(float)puStack_58;
      if (fVar20 < (float10)-3.1415927) {
        do {
          fVar20 = fVar20 + (float10)6.2831855;
        } while (fVar20 < (float10)-3.1415927);
      }
      if ((float10)3.1415927 < fVar20) {
        do {
          fVar20 = fVar20 - (float10)6.2831855;
        } while ((float10)3.1415927 < fVar20);
      }
      puStack_60 = (undefined4 *)(float)fVar20;
      fVar2 = SQRT(*(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c) +
                   *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
                   *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44));
      if (fVar2 <= 0.7) {
        puStack_64 = (undefined4 *)(0.9 - fVar2);
        if (0.7 < (float)puStack_64) {
          puStack_64 = (undefined4 *)0x3f333333;
        }
      }
      else {
        puStack_64 = (undefined4 *)0x3e4ccccd;
      }
      puStack_50 = (undefined4 *)-(float)puStack_64;
      bVar8 = fVar20 < (float10)(float)puStack_50;
      if (bVar8) {
        fVar20 = (float10)(float)puStack_50;
        puStack_60 = puStack_50;
      }
      fVar21 = (float10)(float)puStack_64;
      if (fVar21 < fVar20) {
        puStack_60 = puStack_64;
      }
      fStack_48 = 1.0;
      cVar12 = FUN_0049d420(param_1);
      if (cVar12 != '\0') {
        func_0x0041c050(param_1);
        fStack_48 = 0.0;
      }
      if (fStack_54 <= fStack_48) {
        fStack_48 = fStack_54;
      }
      bVar3 = *(byte *)(param_1 + 0x3d0);
      *param_4 = 0.0;
      fStack_48 = fStack_48 * (float)bVar3;
      fVar2 = fStack_48 - fStack_5c;
      if ((0.05 <= fStack_48) || (0.03 <= fVar2)) {
        if (fVar2 <= 0.0) {
          *param_3 = 0.0;
          if (*(int *)(param_1 + 0x594) == 10) {
            fVar2 = fVar2 * -0.06666667;
            if (1.0 < fVar2) {
              fVar2 = 1.0;
            }
          }
          else {
            fVar2 = fVar2 * -0.05;
            if (0.5 < fVar2) {
              fVar2 = 0.5;
            }
          }
          *param_4 = fVar2;
        }
        else if ((fVar21 >= fVar20 && !bVar8) || (fStack_5c <= 7.0)) {
          if (_FUN_00858ca0 <= fStack_5c) {
            fVar9 = fVar2 * 0.125;
            if (1.0 < fVar9) {
              fVar9 = 1.0;
            }
            *param_3 = fVar9;
          }
          else {
            fVar9 = fVar2 * 0.25;
            if (1.0 < fVar9) {
              fVar9 = 1.0;
            }
            *param_3 = fVar9;
          }
          if (((*(int *)(param_1 + 0x594) == 10) && (3.0 < fVar2)) &&
             (*(float *)(param_1 + 0x818) < 0.0 != (*(float *)(param_1 + 0x818) == 0.0))) {
            *(undefined4 *)(param_1 + 0x818) = 0x41700000;
          }
        }
        else {
          *param_3 = 0.0;
        }
      }
      else {
        *param_4 = 1.0;
        *param_3 = 0.0;
      }
      *param_2 = (float)puStack_60;
      *param_5 = 0;
      return;
    }
    *param_4 = 1.0;
    *param_3 = 0.0;
    *param_2 = 0.0;
    *param_5 = 0;
  }
  return;
}

