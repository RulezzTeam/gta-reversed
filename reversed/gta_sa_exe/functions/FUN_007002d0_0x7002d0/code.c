/*
 * Decompiled function
 * Entry address: 0x7002d0
 * Signature: undefined FUN_007002d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_0040a196 @ 0x70cfb0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * CALLEE: FUN_0070ce30 @ 0x70ce30 | (global)
 * CALLEE: FUN_0070e780 @ 0x70e780 | (global)
 * CALLEE: FUN_006ffff0 @ 0x6ffff0 | (global)
 * CALLEE: FUN_0070cf20 @ 0x70cf20 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: float[2] | float[2
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc6aa78 | DAT_00c6aa78 | read | type:— | value:../../data/globals/DAT_00c6aa78/code.c | xrefs:../../data/globals/DAT_00c6aa78/references.md
 */

/* WARNING: Removing unreachable block (ram,0x00700ad6) */
/* WARNING: Removing unreachable block (ram,0x00700788) */

void FUN_007002d0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  undefined4 uVar11;
  float *pfVar12;
  byte bVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  float fStack_b0;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  int iStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float afStack_64 [2];
  float fStack_5c;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined1 auStack_3c [8];
  float fStack_34;
  undefined1 auStack_2c [8];
  float fStack_24;
  
  if (DAT_00b5f851 != '\0') {
    return;
  }
  iVar17 = 0;
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
  (**(code **)(DAT_00c97b24 + 0x20))(8,0);
  (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  (**(code **)(DAT_00c97b24 + 0x20))(10,2);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
  (**(code **)(DAT_00c97b24 + 0x20))(1,*DAT_00c6aa78);
  thunk_FUN_0040a196();
  iStack_84 = 0;
  if (0 < DAT_00c3f0d0) {
    do {
      if ((&DAT_00c3f10d)[iVar17] == '\x01') {
        fStack_b0 = 9.0;
        if (DAT_00c81300 != 0.0) goto LAB_0070039d;
      }
      else if ((&DAT_00c3f10d)[iVar17] == '\x02') {
        fStack_b0 = 3.0;
LAB_0070039d:
        cVar7 = (&DAT_00c3f10c)[iVar17];
        if (cVar7 == '\x01') {
          fStack_34 = *(float *)((int)&DAT_00c3f0f0 + iVar17) * 12.0;
          fStack_5c = fStack_34 + *(float *)((int)&DAT_00c3f0e4 + iVar17);
          sVar8 = FUN_00821b40();
          uVar14 = (int)sVar8 & 0x80000003;
          if ((int)uVar14 < 0) {
            uVar14 = (uVar14 - 1 | 0xfffffffc) + 1;
          }
          iVar10 = (int)sVar8 - uVar14;
          sVar8 = FUN_00821b40();
          if (iVar10 <= sVar8 + 4) {
            sVar9 = FUN_00821b40();
            uVar14 = (int)sVar9 & 0x80000003;
            if ((int)uVar14 < 0) {
              uVar14 = (uVar14 - 1 | 0xfffffffc) + 1;
            }
            iVar15 = (int)sVar9 - uVar14;
            sVar9 = FUN_00821b40();
            do {
              if (iVar15 <= sVar9 + 4) {
                iVar16 = iVar15;
                do {
                  bVar13 = (byte)(iVar16 >> 2) ^ (byte)(iVar10 >> 2);
                  if ((bVar13 & 1) != 0) {
                    fVar1 = (float)iVar10;
                    fVar2 = fVar1 - *(float *)((int)&DAT_00c3f0e0 + iVar17);
                    fVar3 = (float)iVar16;
                    fVar4 = fVar3 - *(float *)((int)&DAT_00c3f0e4 + iVar17);
                    fVar5 = fVar4 * *(float *)((int)&DAT_00c3f0f0 + iVar17) +
                            fVar2 * *(float *)((int)&DAT_00c3f0ec + iVar17);
                    if (((0.0 < fVar5) && (fVar5 < 12.0)) &&
                       ((fVar2 * fVar2 + fVar4 * fVar4) - fVar5 * fVar5 < 25.0)) {
                      fStack_78 = *(float *)((int)&DAT_00c3f0e8 + iVar17) + 10.0;
                      fStack_80 = fVar1;
                      fStack_7c = fVar3;
                      cVar7 = FUN_005674e0(&fStack_80,fStack_78 - 20.0,auStack_2c,auStack_3c,1,0,0,0
                                           ,1,0,0);
                      if (cVar7 != '\0') {
                        fStack_78 = fStack_24 + 1.3;
                        fVar2 = fVar1 - *(float *)((int)&DAT_00c3f0e0 + iVar17);
                        fVar4 = fVar3 - *(float *)((int)&DAT_00c3f0e4 + iVar17);
                        fVar5 = fStack_78 - *(float *)((int)&DAT_00c3f0e8 + iVar17);
                        fVar6 = fVar4 * *(float *)((int)&DAT_00c3f0f0 + iVar17) +
                                fVar2 * *(float *)((int)&DAT_00c3f0ec + iVar17) +
                                fVar5 * *(float *)((int)&DAT_00c3f0f4 + iVar17);
                        if (((0.0 < fVar6) && (fVar6 < 12.0)) &&
                           (((fVar2 * fVar2 + fVar4 * fVar4 + fVar5 * fVar5) - fVar6 * fVar6 < 25.0
                            && (fStack_48 = fVar1, fStack_44 = fVar3, fStack_40 = fStack_78,
                               cVar7 = FUN_0070ce30(&fStack_48,&uStack_90,&fStack_74,&fStack_6c,1,1)
                               , cVar7 != '\0')))) {
                          iVar18 = (int)((short)(bVar13 & 0xf) >> 1);
                          uVar11 = FUN_00821b40(1.0 / fStack_88,
                                                (float)(DAT_00b7cb84 & 0x1fff) * 0.0007666016,0xff);
                          uVar11 = FUN_00821b40(uVar11);
                          uVar11 = FUN_00821b40(uVar11);
                          uVar11 = FUN_00821b40(uVar11);
                          FUN_0070e780(uStack_90,uStack_8c,fStack_88,
                                       fStack_74 * *(float *)(&DAT_008d5068 + iVar18 * 4),
                                       fStack_6c * *(float *)(&DAT_008d5068 + iVar18 * 4),uVar11);
                        }
                      }
                    }
                  }
                  iVar16 = iVar16 + 4;
                } while (iVar16 <= sVar9 + 4);
              }
              iVar10 = iVar10 + 4;
            } while (iVar10 <= sVar8 + 4);
          }
        }
        else if ((((cVar7 == '\0') || (cVar7 == '\x04')) || (cVar7 == '\x03')) &&
                (cVar7 = FUN_006ffff0(*(undefined4 *)((int)&DAT_00c3f0e0 + iVar17),
                                      *(undefined4 *)((int)&DAT_00c3f0e4 + iVar17),
                                      *(undefined4 *)((int)&DAT_00c3f0e8 + iVar17),&fStack_70),
                cVar7 != '\0')) {
          sVar8 = FUN_00821b40();
          uVar14 = (int)sVar8 & 0x80000001;
          if ((int)uVar14 < 0) {
            uVar14 = (uVar14 - 1 | 0xfffffffe) + 1;
          }
          iVar10 = (int)sVar8 - uVar14;
          sVar8 = FUN_00821b40();
          if (iVar10 <= sVar8 + 2) {
            sVar9 = FUN_00821b40();
            uVar14 = (int)sVar9 & 0x80000001;
            if ((int)uVar14 < 0) {
              uVar14 = (uVar14 - 1 | 0xfffffffe) + 1;
            }
            iVar15 = (int)sVar9 - uVar14;
            sVar9 = FUN_00821b40();
            do {
              if (iVar15 <= sVar9 + 2) {
                iVar16 = iVar15;
                do {
                  bVar13 = (byte)(iVar16 / 2) ^ (byte)(iVar10 / 2);
                  if ((bVar13 & 1) != 0) {
                    fVar4 = (float)iVar16;
                    fVar1 = fVar4 - *(float *)((int)&DAT_00c3f0e4 + iVar17);
                    fVar3 = (float)iVar10;
                    fVar2 = fVar3 - *(float *)((int)&DAT_00c3f0e0 + iVar17);
                    if (SQRT(fVar1 * fVar1 + fVar2 * fVar2) < fStack_b0) {
                      if (DAT_00b6f03c == 0) {
                        pfVar12 = (float *)&DAT_00b6f02c;
                      }
                      else {
                        pfVar12 = (float *)(DAT_00b6f03c + 0x30);
                      }
                      if (SQRT((fVar3 - *pfVar12) * (fVar3 - *pfVar12) +
                               (fVar4 - pfVar12[1]) * (fVar4 - pfVar12[1])) < 15.0) {
                        fStack_4c = fStack_70 + 1.6;
                        fStack_54 = fVar3;
                        fStack_50 = fVar4;
                        cVar7 = FUN_0070ce30(&fStack_54,&uStack_90,&fStack_68,afStack_64,1,1);
                        if (cVar7 != '\0') {
                          iVar18 = (int)((short)(bVar13 & 0xf) >> 1);
                          uVar11 = FUN_00821b40(1.0 / fStack_88,
                                                (float)(iVar18 * 0x8fc + DAT_00b7cb84 & 0x7fff) *
                                                0.0001916504,0xff);
                          uVar11 = FUN_00821b40(uVar11);
                          uVar11 = FUN_00821b40(uVar11);
                          uVar11 = FUN_00821b40(uVar11);
                          FUN_0070e780(uStack_90,uStack_8c,fStack_88,
                                       fStack_68 * *(float *)(&DAT_008d5068 + iVar18 * 4),
                                       afStack_64[0] * *(float *)(&DAT_008d5068 + iVar18 * 4) * 0.7,
                                       uVar11);
                        }
                      }
                    }
                  }
                  iVar16 = iVar16 + 2;
                } while (iVar16 <= sVar9 + 2);
              }
              iVar10 = iVar10 + 2;
            } while (iVar10 <= sVar8 + 2);
          }
        }
      }
      iStack_84 = iStack_84 + 1;
      iVar17 = iVar17 + 0x30;
    } while (iStack_84 < DAT_00c3f0d0);
  }
  FUN_0070cf20();
  return;
}

