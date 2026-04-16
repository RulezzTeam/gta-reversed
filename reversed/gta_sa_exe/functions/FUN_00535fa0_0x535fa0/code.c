/*
 * Decompiled function
 * Entry address: 0x535fa0
 * Signature: undefined FUN_00535fa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006fc7a0 @ 0x6fc7a0 | (global)
 * CALLEE: FUN_00811c30 @ 0x811c30 | (global)
 * CALLEE: FUN_0074c790 @ 0x74c790 | (global)
 * CALLEE: FUN_005d7200 @ 0x5d7200 | (global)
 * CALLEE: FUN_005d72c0 @ 0x5d72c0 | (global)
 * CALLEE: FUN_00534e90 @ 0x534e90 | (global)
 * CALLEE: FUN_00455e20 @ 0x455e20 | (global)
 * CALLEE: thunk_FUN_01569bf0 @ 0x446f90 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * CALLEE: FUN_00454e80 @ 0x454e80 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00707390 @ 0x707390 | (global)
 * CALLEE: FUN_007000e0 @ 0x7000e0 | (global)
 * CALLEE: FUN_006fc180 @ 0x6fc180 | (global)
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: FUN_0046a760 @ 0x46a760 | (global)
 * CALLEE: FUN_00533240 @ 0x533240 | (global)
 * CALLEE: FUN_00455720 @ 0x455720 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_00721dc0 @ 0x721dc0 | (global)
 * CALLEE: FUN_006e8580 @ 0x6e8580 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_00532db0 @ 0x532db0 | (global)
 * CALLEE: FUN_004560e0 @ 0x4560e0 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_0040a0bf @ 0x40a0bf | (global)
 * CALLEE: FUN_00533170 @ 0x533170 | (global)
 * TYPE: short | short
 * TYPE: int * | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00535fa0(void)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  byte bVar4;
  char cVar5;
  undefined1 uVar6;
  ushort uVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int in_ECX;
  undefined4 *puVar13;
  float *pfVar14;
  float *pfVar15;
  undefined4 *puVar16;
  float10 fVar17;
  float *pfStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float *pfStack_7c;
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  piVar3 = (int *)(&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
  fVar8 = (float)(**(code **)(*piVar3 + 4))();
  fStack_8c = fVar8;
  if (*(char *)((int)piVar3 + 0xd) != '\0') {
    FUN_006fc7a0();
  }
  if ((*(ushort *)((int)piVar3 + 0x12) & 1) == 0) {
    *(ushort *)((int)piVar3 + 0x12) = *(ushort *)((int)piVar3 + 0x12) | 1;
    if ((((fVar8 != 0.0) && (iVar10 = *(int *)((int)fVar8 + 0x1c), iVar10 != 0)) &&
        (iVar9 = FUN_00811c30(iVar10), iVar9 != 0)) && (*(int *)(iVar10 + 0x18) != 0)) {
      FUN_0074c790(*(int *)(iVar10 + 0x18),FUN_00532d70,0);
    }
    if (*(byte *)(piVar3 + 3) < 0xef) {
      *(byte *)(piVar3 + 3) = *(byte *)(piVar3 + 3) + 0x10;
    }
    else {
      *(undefined1 *)(piVar3 + 3) = 0xff;
    }
    if (fVar8 == 0.0) {
      cVar5 = (**(code **)(*piVar3 + 0x10))();
      if (cVar5 == '\x05') {
        FUN_005d72c0(piVar3[7],0);
      }
    }
    else {
      FUN_005d7200(*(undefined4 *)((int)fVar8 + 0x1c),0);
    }
  }
  if ((*(uint *)(in_ECX + 0x1c) & 0x200000) != 0) {
    if (((fVar8 != 0.0) &&
        ((uVar7 = *(ushort *)((int)fVar8 + 0x12) & 0x7800, uVar7 == 0x800 || (uVar7 == 0x1000)))) &&
       (((*(byte *)(in_ECX + 0x36) & 7) != 4 || ((*(byte *)(in_ECX + 0x140) & 0x40) == 0)))) {
      if (DAT_00b6f03c == 0) {
        pfStack_9c = (float *)&DAT_00b6f02c;
      }
      else {
        pfStack_9c = (float *)(DAT_00b6f03c + 0x30);
      }
      iVar10 = *(int *)(in_ECX + 0x14);
      pfStack_7c = (float *)(iVar10 + 0x30);
      if (iVar10 == 0) {
        pfStack_7c = (float *)(in_ECX + 4);
      }
      pfVar14 = (float *)(DAT_00b6f03c + 0x30);
      if (DAT_00b6f03c == 0) {
        pfVar14 = (float *)&DAT_00b6f02c;
      }
      pfVar15 = (float *)(iVar10 + 0x30);
      if (iVar10 == 0) {
        pfVar15 = (float *)(in_ECX + 4);
      }
      puVar16 = (undefined4 *)(DAT_00b6f03c + 0x30);
      if (DAT_00b6f03c == 0) {
        puVar16 = &DAT_00b6f02c;
      }
      iVar9 = iVar10 + 0x30;
      if (iVar10 == 0) {
        iVar9 = in_ECX + 4;
      }
      if (DAT_00b6f03c == 0) {
        puVar13 = &DAT_00b6f02c;
      }
      else {
        puVar13 = (undefined4 *)(DAT_00b6f03c + 0x30);
      }
      if (iVar10 == 0) {
        iVar10 = in_ECX + 4;
      }
      else {
        iVar10 = iVar10 + 0x30;
      }
      fVar8 = SQRT((*pfStack_9c - *pfStack_7c) * (*pfVar14 - *pfVar15) +
                   ((float)puVar16[1] - *(float *)(iVar9 + 4)) *
                   ((float)puVar13[1] - *(float *)(iVar10 + 4)));
      if (fVar8 <= _DAT_008d0a20) {
        _DAT_008d0a20 = fVar8;
      }
      FUN_00534e90();
      fVar8 = fStack_8c;
    }
    bVar4 = *(byte *)(in_ECX + 0x36) & 7;
    if (bVar4 != 1) {
      if (bVar4 == 4) {
        uVar11 = (uint)*(short *)(in_ECX + 0x22);
        if (uVar11 == DAT_008cd598) {
          FUN_00455e20();
          thunk_FUN_01569bf0();
          if (*(int *)(in_ECX + 0x18) != 0) {
            FUN_007f0910(*(undefined4 *)(*(int *)(in_ECX + 0x18) + 4));
          }
        }
        else {
          if (uVar11 == DAT_008cd59c) {
            FUN_00454e80();
          }
          else if (((uVar11 == DAT_008cd5a0) || (uVar11 == DAT_008cd5a4)) ||
                  (uVar11 == DAT_008cd5ac)) {
            if ((*(byte *)(in_ECX + 0x140) & 1) == 0) goto LAB_00536977;
            FUN_004560e0();
          }
          else {
            if (*(short *)(in_ECX + 0x22) == 0x159) {
              if (DAT_00a43088 != '\x01') {
                if (*(int *)(in_ECX + 0x14) == 0) {
                  puVar16 = (undefined4 *)(in_ECX + 4);
                }
                else {
                  puVar16 = (undefined4 *)(*(int *)(in_ECX + 0x14) + 0x30);
                }
                uStack_88 = *puVar16;
                uStack_84 = puVar16[1];
                uStack_80 = puVar16[2];
                uVar11 = _rand();
                fStack_8c = (float)(uVar11 & 0xf);
                fVar8 = (float)(int)fStack_8c * 0.0625;
                uVar12 = FUN_00821b40(0x41a00000,0,0x3f800000,0,0);
                uVar12 = FUN_00821b40(uVar12);
                uVar12 = FUN_00821b40(uVar12);
                FUN_00707390(2,DAT_00c403f4,&uStack_88,0x41000000,0,0,0xc1000000,0xff,uVar12);
                uStack_98 = 0;
                uStack_94 = 0;
                uStack_90 = 0;
                FUN_007000e0(0,uStack_88,uStack_84,uStack_80,0,0,0,0x41000000,fVar8,fVar8 * 0.8,
                             fVar8 * 0.6,0,1,0);
                uVar12 = FUN_00821b40(0xff,&uStack_88,fVar8 * 6.0,0x43960000,DAT_00c3e000,0,1,0,0,0,
                                      0,0x3fc00000,0,0x41700000,0,0);
                uVar12 = FUN_00821b40(uVar12);
                FUN_00821b40(uVar12);
                FUN_006fc180();
              }
              goto LAB_00536977;
            }
            if (uVar11 == DAT_008cd75c) {
              if (*(int *)(in_ECX + 0x14) == 0) {
                puVar16 = (undefined4 *)(in_ECX + 4);
              }
              else {
                puVar16 = (undefined4 *)(*(int *)(in_ECX + 0x14) + 0x30);
              }
              uStack_88 = *puVar16;
              uStack_84 = puVar16[1];
              uStack_80 = puVar16[2];
              uVar12 = 0x3f000000;
              uVar11 = _rand();
              fStack_8c = (float)(uVar11 & 0xf);
              fVar17 = (float10)FUN_00420800((float)(int)fStack_8c * 0.0625,uVar12);
              fVar8 = (float)fVar17;
              uVar12 = FUN_00821b40();
              FUN_00707390(2,DAT_00c403f4,&uStack_88,0x41000000,0,0,0xc1000000,0xff,uVar12,uVar12,
                           uVar12,0x41a00000,0,0x3f800000,0,0);
              uStack_98 = 0;
              uStack_94 = 0;
              uStack_90 = 0;
              FUN_007000e0(0,uStack_88,uStack_84,uStack_80,0,0,0,0x42000000,fVar8,fVar8,fVar8,0,1,0)
              ;
              FUN_00821b40();
              FUN_006fc180();
              goto LAB_00536977;
            }
            cVar5 = FUN_0046a760();
            if (cVar5 != '\0') {
              FUN_00533240();
              goto LAB_00536977;
            }
            if ((*(byte *)(in_ECX + 0x140) & 1) == 0) {
              sVar2 = *(short *)(in_ECX + 0x22);
              if (sVar2 == 0x156) {
                iVar9 = *(int *)(in_ECX + 0x14);
                iVar10 = iVar9 + 0x30;
                if (iVar9 == 0) {
                  iVar10 = in_ECX + 4;
                }
                uVar12 = FUN_0040fec0(auStack_30,&DAT_00b6f99c,0x3d8f5c29);
                iVar10 = FUN_0040fe60(auStack_60,iVar10,uVar12);
                uStack_90 = *(undefined4 *)(iVar10 + 8);
                if (iVar9 == 0) {
                  iVar9 = in_ECX + 4;
                }
                else {
                  iVar9 = iVar9 + 0x30;
                }
                uVar12 = FUN_0040fec0(auStack_78,&DAT_00b6f99c,0x3d8f5c29);
                FUN_0040fe30(auStack_48,iVar9,uVar12);
                if (0.03 < SQRT(*(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
                                *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44))) {
                  FUN_00721dc0();
                }
              }
              else if (sVar2 == 0x158) {
                iVar9 = *(int *)(in_ECX + 0x14);
                iVar10 = iVar9 + 0x30;
                if (iVar9 == 0) {
                  iVar10 = in_ECX + 4;
                }
                uVar12 = FUN_0040fec0(auStack_18,&DAT_00b6f99c,0x3d8f5c29);
                puVar16 = (undefined4 *)FUN_0040fe60(auStack_6c,iVar10,uVar12);
                uStack_98 = *puVar16;
                uStack_94 = puVar16[1];
                uStack_90 = puVar16[2];
                iVar10 = iVar9 + 0x30;
                if (iVar9 == 0) {
                  iVar10 = in_ECX + 4;
                }
                uVar12 = FUN_0040fec0(auStack_54,&DAT_00b6f99c,0x3d8f5c29);
                iVar10 = FUN_0040fe30(auStack_3c,iVar10,uVar12);
                uStack_80 = *(undefined4 *)(iVar10 + 8);
                if (0.03 < SQRT(*(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
                                *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44))) {
                  iVar10 = iVar9 + 0x30;
                  if (iVar9 == 0) {
                    iVar10 = in_ECX + 4;
                    iVar1 = in_ECX + 4;
                    puVar16 = (undefined4 *)(in_ECX + 4);
                  }
                  else {
                    iVar1 = iVar9 + 0x30;
                    puVar16 = (undefined4 *)(iVar9 + 0x30);
                  }
                  cVar5 = FUN_006e8580(*puVar16,*(undefined4 *)(iVar1 + 4),
                                       *(undefined4 *)(iVar10 + 8),&fStack_8c,0,0);
                  if (cVar5 != '\0') {
                    if (*(int *)(in_ECX + 0x14) == 0) {
                      iVar10 = in_ECX + 4;
                    }
                    else {
                      iVar10 = *(int *)(in_ECX + 0x14) + 0x30;
                    }
                    if (*(float *)(iVar10 + 8) < fStack_8c != (*(float *)(iVar10 + 8) == fStack_8c))
                    goto LAB_00536977;
                  }
                  FUN_00721dc0();
                }
              }
              else {
                uVar11 = (uint)sVar2;
                if (uVar11 == DAT_008cd638) {
                  iVar9 = *(int *)(in_ECX + 0x14);
                  iVar10 = iVar9 + 0x30;
                  if (iVar9 == 0) {
                    iVar10 = in_ECX + 4;
                  }
                  if (DAT_00b6f03c == 0) {
                    puVar16 = &DAT_00b6f02c;
                  }
                  else {
                    puVar16 = (undefined4 *)(DAT_00b6f03c + 0x30);
                  }
                  FUN_0040fe60(auStack_24,puVar16,iVar10);
                  fVar17 = (float10)FUN_004082c0();
                  if (fVar17 < (float10)50.0) {
                    puVar16 = (undefined4 *)(iVar9 + 0x30);
                    if (iVar9 == 0) {
                      puVar16 = (undefined4 *)(in_ECX + 4);
                    }
                    uStack_98 = *puVar16;
                    uStack_94 = puVar16[1];
                    uStack_90 = puVar16[2];
                    uVar6 = (undefined1)(undefined2)DAT_00b7c4e8;
                    FUN_00707390(1,DAT_00c403e4,&uStack_98,0x3ecccccd,0,0,0xbecccccd,
                                 CONCAT22((short)((uint)uStack_90 >> 0x10),(undefined2)DAT_00b7c4e8)
                                 ,uVar6,uVar6,uVar6,0x41a00000,0,0x3f800000,0,0);
                  }
                }
                else if ((((uVar11 == DAT_008cd6e0) || (uVar11 == DAT_008cd71c)) ||
                         (uVar11 == DAT_008cd700)) ||
                        ((uVar11 == DAT_008cd740 || (uVar11 == DAT_008cd6fc)))) {
                  iVar9 = *(int *)(in_ECX + 0x14);
                  iVar10 = iVar9 + 0x30;
                  if (iVar9 == 0) {
                    iVar10 = in_ECX + 4;
                  }
                  if (DAT_00b6f03c == 0) {
                    puVar16 = &DAT_00b6f02c;
                  }
                  else {
                    puVar16 = (undefined4 *)(DAT_00b6f03c + 0x30);
                  }
                  FUN_0040fe60(auStack_c,puVar16,iVar10);
                  fVar17 = (float10)FUN_004082c0();
                  if (fVar17 < (float10)110.0) {
                    puVar16 = (undefined4 *)(iVar9 + 0x30);
                    if (iVar9 == 0) {
                      puVar16 = (undefined4 *)(in_ECX + 4);
                    }
                    uStack_98 = *puVar16;
                    uStack_94 = puVar16[1];
                    uStack_90 = puVar16[2];
                    FUN_00707390(1,DAT_00c403e4,&uStack_98,0x40000000,0,0,0xc0000000,0x80,0x80,0x80,
                                 0x80,0x42480000,0,0x3f800000,0,0);
                  }
                }
                else if (uVar11 == DAT_008cd718) {
                  FUN_00532db0();
                }
              }
              goto LAB_00536977;
            }
            FUN_00455720();
          }
          thunk_FUN_01569bf0();
          FUN_00532b00();
        }
      }
      else if (bVar4 != 5) {
        return;
      }
LAB_00536977:
      FUN_0040a0bf();
      return;
    }
    if ((fVar8 != 0.0) && ((*(ushort *)((int)fVar8 + 0x12) & 0x7800) == 0x4800)) {
      FUN_00533170();
    }
  }
  return;
}

