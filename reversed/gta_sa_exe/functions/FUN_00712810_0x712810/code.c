/*
 * Decompiled function
 * Entry address: 0x712810
 * Signature: undefined FUN_00712810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059af40 @ 0x59af40 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0070ce30 @ 0x70ce30 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00722150 @ 0x722150 | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: short * | short
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: float10 | float10
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc6aa7c | DAT_00c6aa7c | read | type:— | value:../../data/globals/DAT_00c6aa7c/code.c | xrefs:../../data/globals/DAT_00c6aa7c/references.md
 */

void FUN_00712810(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  byte bVar5;
  short sVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  short *psVar10;
  uint uVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  byte bStack_be;
  byte bStack_bd;
  float fStack_b4;
  undefined4 uStack_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  float fStack_9c;
  int iStack_98;
  float fStack_94;
  uint uStack_90;
  float fStack_8c;
  float fStack_88;
  uint uStack_84;
  undefined1 auStack_80 [4];
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  undefined1 auStack_4c [8];
  float fStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848bf8;
  pvStack_c = ExceptionList;
  if (DAT_00c6a8a4 != 0) {
    DAT_00c4b954 = 0;
    DAT_00c4b950 = 0;
    iStack_98 = 0;
    pfVar15 = (float *)&DAT_00c6a8b8;
    bVar5 = bStack_be;
    ExceptionList = &pvStack_c;
    do {
      iVar13 = iStack_98;
      if (*(char *)((int)pfVar15 + 0x37) != '\0') {
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_4 = 0;
        FUN_0059af40(pfVar15[-2],pfVar15[-1],*pfVar15);
        if ((*(char *)(pfVar15 + 0xc) == '\x01') || (*(char *)(pfVar15 + 0xc) == '\x02')) {
          fVar1 = pfVar15[9];
          uVar11 = (uint)(DAT_00b7cb84 + iVar13) % (uint)fVar1;
          fVar16 = (float10)(int)uVar11;
          if ((int)uVar11 < 0) {
            fVar16 = fVar16 + (float10)4.2949673e+09;
          }
          fVar17 = (float10)(int)fVar1;
          if ((int)fVar1 < 0) {
            fVar17 = fVar17 + (float10)4.2949673e+09;
          }
          fVar16 = (float10)fsin(((float10)6.28 / fVar17) * fVar16);
          fStack_44 = (float)(fVar16 * (float10)0.1 + (float10)fStack_44);
        }
        cVar4 = FUN_0070ce30(auStack_4c,auStack_30,auStack_34,auStack_80,0,1);
        iVar14 = DAT_00c4b950;
        if (cVar4 != '\0') {
          fStack_94 = pfVar15[7];
          fStack_54 = pfVar15[10];
          fVar16 = (float10)fcos((float10)fStack_94);
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_74 = 0;
          uStack_64 = 0;
          fStack_7c = (float)(fVar16 * (float10)pfVar15[10]);
          fVar17 = (float10)fsin((float10)fStack_94);
          fStack_78 = (float)-(fVar17 * (float10)pfVar15[10]);
          fStack_6c = (float)(fVar17 * (float10)pfVar15[10]);
          fStack_68 = (float)(fVar16 * (float10)pfVar15[10]);
          if ((*(char *)(pfVar15 + 0xc) == '\x01') || (*(char *)(pfVar15 + 0xc) == '\x02')) {
            psVar12 = &DAT_008d52f8;
            psVar10 = &DAT_00c4b994 + DAT_00c4b954;
            do {
              sVar6 = *psVar12 + (short)iVar14;
              psVar10[-0x1e] = sVar6;
              psVar12 = psVar12 + 2;
              *psVar10 = sVar6 + 8;
              psVar10 = psVar10 + 1;
            } while ((int)psVar12 < 0x8d5370);
            fVar1 = pfVar15[9];
            fVar16 = (float10)(int)pfVar15[9];
            if ((int)fVar1 < 0) {
              fVar16 = fVar16 + (float10)4.2949673e+09;
            }
            uVar11 = ((uint)fVar1 / 6 + iVar13 + DAT_00b7cb84) % (uint)fVar1;
            fVar17 = (float10)(int)uVar11;
            if ((int)uVar11 < 0) {
              fVar17 = fVar17 + (float10)4.2949673e+09;
            }
            uVar11 = (uint)(iVar13 + DAT_00b7cb84) % (uint)fVar1;
            fVar17 = (float10)fsin(fVar17 * ((float10)6.28 / fVar16));
            fVar18 = (float10)(int)uVar11;
            if ((int)uVar11 < 0) {
              fVar18 = fVar18 + (float10)4.2949673e+09;
            }
            fVar16 = (float10)fsin(fVar18 * ((float10)6.28 / fVar16));
            if (1.0 <= pfVar15[10]) {
              fVar1 = pfVar15[10];
            }
            else {
              fVar1 = 1.0;
            }
            if (1.0 <= pfVar15[10]) {
              fVar18 = (float10)pfVar15[10];
            }
            else {
              fVar18 = (float10)1.0;
            }
            fVar19 = (float10)fcos((float10)((float)-fVar17 / fVar1));
            fStack_9c = (float)(fVar19 * (float10)0.5);
            fVar17 = (float10)fsin((float10)((float)-fVar17 / fVar1));
            fVar19 = (float10)fcos(-fVar16 / fVar18);
            fStack_8c = (float)(fVar19 * (float10)0.5);
            fVar16 = (float10)fsin(-fVar16 / fVar18);
            fStack_88 = (float)(fVar16 * (float10)0.5);
            if (DAT_00b6f03c == 0) {
              pfVar7 = (float *)&DAT_00b6f02c;
            }
            else {
              pfVar7 = (float *)(DAT_00b6f03c + 0x30);
            }
            iVar13 = 0xff;
            if (pfVar15[0xb] * 0.7 <
                SQRT((*pfVar15 - pfVar7[2]) * (*pfVar15 - pfVar7[2]) +
                     (pfVar15[-1] - pfVar7[1]) * (pfVar15[-1] - pfVar7[1]) +
                     (pfVar15[-2] - *pfVar7) * (pfVar15[-2] - *pfVar7))) {
              iVar13 = FUN_00821b40();
            }
            iVar14 = 0;
            do {
              switch(iVar14) {
              case 0:
              case 1:
              case 7:
                fStack_b4 = 0.0;
                fStack_ac = 0.0;
                goto LAB_00712b93;
              case 2:
              case 3:
                fStack_b4 = fStack_9c;
                fStack_ac = (float)(fVar17 * (float10)0.5);
LAB_00712b93:
                bStack_bd = *(byte *)((int)pfVar15 + 0x32);
                bStack_be = *(byte *)((int)pfVar15 + 0x33);
                bVar5 = *(byte *)((int)pfVar15 + 0x31);
                break;
              case 4:
              case 5:
                bVar5 = *(byte *)(pfVar15 + 0xd);
                fStack_b4 = fStack_8c + fStack_9c;
                bStack_bd = *(byte *)((int)pfVar15 + 0x35);
                bStack_be = *(byte *)((int)pfVar15 + 0x36);
                fStack_ac = fStack_88 + (float)(fVar17 * (float10)0.5);
                break;
              case 6:
                bVar5 = *(byte *)((int)pfVar15 + 0x31);
                bStack_bd = *(byte *)((int)pfVar15 + 0x32);
                bStack_be = *(byte *)((int)pfVar15 + 0x33);
                fStack_b4 = 0.1;
                fStack_ac = 0.0;
              }
              uStack_b0 = (&DAT_008d52d8)[iVar14];
              puVar8 = (undefined4 *)FUN_0059c890(auStack_18,&fStack_7c,&fStack_b4);
              uStack_a4 = puVar8[1];
              fStack_b4 = -fStack_b4;
              uStack_a8 = *puVar8;
              uStack_a0 = puVar8[2];
              uStack_84 = (uint)bVar5;
              uStack_90 = (uint)bStack_bd;
              iVar9 = DAT_00c4b950 + iVar14;
              (&DAT_00c4d970)[iVar9 * 9] =
                   ((uStack_84 | iVar13 << 8) << 8 | uStack_90) << 8 | (uint)bStack_be;
              (&DAT_00c4d958)[iVar9 * 9] = uStack_a8;
              (&DAT_00c4d95c)[iVar9 * 9] = uStack_a4;
              uVar2 = (&DAT_008d52b8)[iVar14];
              (&DAT_00c4d960)[iVar9 * 9] = uStack_a0;
              uVar3 = (&DAT_008d5298)[iVar14];
              (&DAT_00c4d974)[iVar9 * 9] = uVar2;
              (&DAT_00c4d978)[iVar9 * 9] = uVar3;
              puVar8 = (undefined4 *)FUN_0059c890(auStack_24,&fStack_7c,&fStack_b4);
              uStack_a8 = *puVar8;
              uStack_a4 = puVar8[1];
              uStack_a0 = puVar8[2];
              bVar5 = FUN_00821b40();
              bStack_bd = FUN_00821b40();
              bStack_be = FUN_00821b40();
              iVar9 = DAT_00c4b950 + iVar14;
              (&DAT_00c4da90)[iVar9 * 9] =
                   (((uint)bVar5 | iVar13 << 8) << 8 | (uint)bStack_bd) << 8 | (uint)bStack_be;
              (&DAT_00c4da78)[iVar9 * 9] = uStack_a8;
              (&DAT_00c4da7c)[iVar9 * 9] = uStack_a4;
              uVar2 = (&DAT_008d52b8)[iVar14];
              (&DAT_00c4da80)[iVar9 * 9] = uStack_a0;
              uVar3 = (&DAT_008d5298)[iVar14];
              iVar14 = iVar14 + 1;
              (&DAT_00c4da94)[iVar9 * 9] = uVar2;
              (&DAT_00c4da98)[iVar9 * 9] = uVar3;
            } while (iVar14 < 8);
            DAT_00c4b954 = DAT_00c4b954 + 0x3c;
            DAT_00c4b950 = DAT_00c4b950 + 0x10;
            iVar13 = iStack_98;
          }
        }
        uStack_4 = 0xffffffff;
        FUN_0059acd0();
      }
      pfVar15 = pfVar15 + 0x11;
      iStack_98 = iVar13 + 100;
    } while ((int)pfVar15 < 0xc6aa50);
    if (DAT_00c4b954 != 0) {
      (**(code **)(DAT_00c97b24 + 0x20))(10,5);
      (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
      (**(code **)(DAT_00c97b24 + 0x20))(2,3);
      (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
      (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
      (**(code **)(DAT_00c97b24 + 0x20))(1,*DAT_00c6aa7c);
      FUN_00722150();
    }
  }
  ExceptionList = pvStack_c;
  return;
}

