/*
 * Decompiled function
 * Entry address: 0x6faec0
 * Signature: undefined FUN_006faec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0070ce30 @ 0x70ce30 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0070d490 @ 0x70d490 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: FUN_0070f440 @ 0x70f440 | (global)
 * CALLEE: FUN_0070cf20 @ 0x70cf20 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc3e000 | DAT_00c3e000 | read | type:— | value:../../data/globals/DAT_00c3e000/code.c | xrefs:../../data/globals/DAT_00c3e000/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006faec0(void)

{
  float *pfVar1;
  float fVar2;
  byte bVar3;
  short sVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  char cVar8;
  float *pfVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  float *pfVar14;
  int *piVar15;
  undefined1 *puVar16;
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  undefined1 uStack_aa;
  undefined1 uStack_a9;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined1 uStack_90;
  undefined1 uStack_8f;
  undefined1 uStack_8e;
  undefined1 uStack_8d;
  float *pfStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  int iStack_7c;
  float fStack_78;
  float fStack_74;
  int iStack_70;
  int iStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  int iStack_5c;
  int iStack_58;
  float fStack_50;
  float fStack_4c;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [44];
  
  iStack_5c = *(int *)(*(int *)(DAT_00c1703c + 0x60) + 0xc);
  iStack_58 = *(int *)(*(int *)(DAT_00c1703c + 0x60) + 0x10);
  iStack_6c = iStack_5c / 2;
  iStack_7c = iStack_58 / 2;
  (**(code **)(DAT_00c97b24 + 0x20))(8,0);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  (**(code **)(DAT_00c97b24 + 0x20))(10,2);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
  (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  bVar7 = true;
  iStack_70 = 0x40;
  piVar15 = &DAT_00c3e090;
  pfVar14 = pfStack_8c;
  do {
    if ((piVar15[-0xb] != 0) &&
       (((char)piVar15[-2] != '\0' || (*(char *)((int)piVar15 + -9) != '\0')))) {
      iVar13 = *piVar15;
      if (iVar13 == 0) {
        fStack_9c = (float)piVar15[-0xe];
        fStack_98 = (float)piVar15[-0xd];
        fStack_94 = (float)piVar15[-0xc];
      }
      else {
        if (((*(byte *)(iVar13 + 0x36) & 7) == 2) && (*(int *)(iVar13 + 0x594) == 9)) {
          iVar13 = iVar13 + 0x5cc;
          puVar16 = auStack_44;
        }
        else {
          if (*(int *)(iVar13 + 0x14) == 0) {
            FUN_0054f560();
            FUN_0054f1b0(*(undefined4 *)(iVar13 + 0x14));
          }
          iVar13 = *(int *)(iVar13 + 0x14);
          puVar16 = auStack_38;
        }
        pfVar9 = (float *)FUN_0059c890(puVar16,iVar13,piVar15 + -0xe);
        fStack_9c = *pfVar9;
        fStack_98 = pfVar9[1];
        fStack_94 = pfVar9[2];
      }
      cVar8 = FUN_0070ce30(&fStack_9c,&fStack_a8,&fStack_78,&fStack_74,1,1);
      if (cVar8 == '\0') {
        *(byte *)(piVar15 + -1) = *(byte *)(piVar15 + -1) | 2;
      }
      else {
        bVar3 = *(byte *)(piVar15 + -1);
        *(byte *)(piVar15 + -1) = bVar3 & 0xfd;
        if ((((fStack_a8 < 0.0) || (fStack_a4 < 0.0)) || ((float)iStack_5c < fStack_a8)) ||
           ((float)iStack_58 < fStack_a4)) {
          *(byte *)(piVar15 + -1) = bVar3 & 0xfd | 2;
        }
        if (((char)piVar15[-2] != '\0') && (fStack_a0 < (float)piVar15[-7])) {
          fVar5 = 1.0 / fStack_a0;
          uVar10 = FUN_00821b40();
          if ((*(byte *)(piVar15 + -1) & 1) == 0) {
            if (!bVar7) {
              (**(code **)(DAT_00c97b24 + 0x20))(6,1);
              bVar7 = true;
            }
          }
          else if (((*(byte *)(piVar15 + -1) & 1) == 1) && (bVar7)) {
            (**(code **)(DAT_00c97b24 + 0x20))(6,0);
            bVar7 = false;
          }
          if (piVar15[-10] != 0) {
            fVar6 = fStack_a0;
            if (40.0 <= fStack_a0) {
              fVar6 = 40.0;
            }
            fVar6 = fVar6 * DAT_00c81300;
            if (piVar15[-0xb] == 1) {
              fStack_a0 = *(float *)(DAT_00c1703c + 0x84) * 0.95;
            }
            (**(code **)(DAT_00c97b24 + 0x20))(6,1);
            (**(code **)(DAT_00c97b24 + 0x20))(1,*(undefined4 *)piVar15[-10]);
            fStack_84 = fStack_98;
            fStack_88 = fStack_9c;
            fStack_80 = fStack_94;
            if (DAT_00b6f03c == 0) {
              pfVar9 = (float *)&DAT_00b6f02c;
            }
            else {
              pfVar9 = (float *)(DAT_00b6f03c + 0x30);
            }
            fStack_60 = fStack_94 - pfVar9[2];
            fStack_64 = fStack_98 - pfVar9[1];
            fStack_68 = fStack_9c - *pfVar9;
            FUN_0059c910();
            fVar2 = (float)piVar15[-6];
            fStack_50 = fStack_64 * fVar2;
            fStack_4c = fStack_60 * fVar2;
            fStack_88 = fStack_88 - fStack_68 * fVar2;
            fStack_84 = fStack_84 - fStack_50;
            fStack_80 = fStack_80 - fStack_4c;
            cVar8 = FUN_0070ce30(&fStack_88,&fStack_a8,&fStack_78,&fStack_74,1,1);
            if (cVar8 != '\0') {
              uVar11 = FUN_00821b40(uVar10,fVar5 * 20.0,0,0xff);
              uVar11 = FUN_00821b40(uVar11);
              uVar11 = FUN_00821b40(uVar11);
              FUN_0070d490(fStack_a8,fStack_a4,fStack_a0,fStack_78 * (float)piVar15[-9],
                           (fVar6 * 0.025 + 1.0) * (float)piVar15[-9] * fStack_74,uVar11);
            }
          }
          cVar8 = *(char *)((int)piVar15 + -6);
          if (cVar8 != '\0') {
            if (cVar8 == '\x01') {
              pfVar14 = (float *)&DAT_008d4b68;
            }
            else if (cVar8 == '\x02') {
              pfVar14 = (float *)&DAT_008d4d88;
            }
            (**(code **)(DAT_00c97b24 + 0x20))(6,0);
            _rand();
            (**(code **)(DAT_00c97b24 + 0x20))(1,*DAT_00c3e000);
            sVar4 = *(short *)(pfVar14 + 4);
            while (sVar4 != 0) {
              uStack_90 = FUN_00821b40();
              uStack_8f = FUN_00821b40();
              uStack_8e = FUN_00821b40();
              uStack_8d = 0xff;
              if (DAT_00b6f03c == 0) {
                puVar12 = &DAT_00b6f02c;
              }
              else {
                puVar12 = (undefined4 *)(DAT_00b6f03c + 0x30);
              }
              cVar8 = FUN_0056ba00(&fStack_9c,puVar12,auStack_2c,auStack_48,0,1,1,0,0,0,0,1);
              if (cVar8 == '\0') {
                FUN_0070f440((fStack_a8 - (float)iStack_6c) * *pfVar14 + (float)iStack_6c,
                             (fStack_a4 - (float)iStack_7c) * *pfVar14 + (float)iStack_7c,
                             pfVar14[1] * 4.0,pfVar14[1] * 4.0,&uStack_90,0xff,0xff);
              }
              sVar4 = *(short *)(pfVar14 + 9);
              pfVar14 = pfVar14 + 5;
            }
            (**(code **)(DAT_00c97b24 + 0x20))(6,1);
            if ((((*(char *)((int)piVar15 + -6) == '\x02') && (_DAT_00c812d0 != 0.0)) &&
                (DAT_00b72914 == 0)) && (pfVar14 = (float *)&DAT_008d4d88, DAT_008d4d98 != 0)) {
              fVar5 = (float)iStack_7c;
              fVar6 = (float)iStack_6c;
              pfVar9 = pfVar14;
              do {
                pfStack_8c = (float *)((int)*(short *)(pfVar9 + 2) * (uint)*(byte *)(piVar15 + -3));
                uStack_ac = FUN_00821b40();
                uStack_ab = 0;
                uStack_aa = 0;
                uStack_a9 = 0xff;
                FUN_0070f440((fStack_a8 - fVar6) * (*pfVar9 + 0.05) + fVar6,
                             (fStack_a4 - fVar5) * (*pfVar9 + 0.05) + fVar5,pfVar9[1],pfVar9[1],
                             &uStack_ac,(int)*(short *)((int)pfVar9 + 0xe) * (int)(short)uVar10 >> 8
                             ,0xff);
                pfStack_8c = (float *)((uint)*(byte *)((int)piVar15 + -10) *
                                      (int)*(short *)(pfVar9 + 3));
                uStack_ac = 0;
                uStack_ab = 0;
                uStack_aa = FUN_00821b40();
                uStack_a9 = 0xff;
                FUN_0070f440((fStack_a8 - fVar6) * (*pfVar9 - 0.05) + fVar6,
                             (fStack_a4 - fVar5) * (*pfVar9 - 0.05) + fVar5,pfVar9[1],pfVar9[1],
                             &uStack_ac,(int)*(short *)((int)pfVar9 + 0xe) * (int)(short)uVar10 >> 8
                             ,0xff);
                pfVar14 = pfVar9 + 5;
                pfVar1 = pfVar9 + 9;
                pfVar9 = pfVar14;
              } while (*(short *)pfVar1 != 0);
            }
          }
        }
      }
    }
    piVar15 = piVar15 + 0xf;
    iStack_70 = iStack_70 + -1;
  } while (iStack_70 != 0);
  FUN_0070cf20();
  return;
}

