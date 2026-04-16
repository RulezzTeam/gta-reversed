/*
 * Decompiled function
 * Entry address: 0x4f0000
 * Signature: undefined FUN_004f0000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d8820 @ 0x4d8820 | (global)
 * CALLEE: FUN_004d8e90 @ 0x4d8e90 | (global)
 * CALLEE: FUN_004d8eb0 @ 0x4d8eb0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004d88e0 @ 0x4d88e0 | (global)
 * CALLEE: FUN_004ef880 @ 0x4ef880 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_004eff50 @ 0x4eff50 | (global)
 * CALLEE: FUN_004efa10 @ 0x4efa10 | (global)
 * CALLEE: FUN_004d7e40 @ 0x4d7e40 | (global)
 * CALLEE: FUN_00561ad0 @ 0x561ad0 | (global)
 * CALLEE: FUN_004d86b0 @ 0x4d86b0 | (global)
 * CALLEE: thunk_FUN_00402182 @ 0x4d8870 | (global)
 * CALLEE: FUN_004d80b0 @ 0x4d80b0 | (global)
 * CALLEE: FUN_004d8920 @ 0x4d8920 | (global)
 * CALLEE: FUN_004d8960 @ 0x4d8960 | (global)
 * CALLEE: FUN_004d9870 @ 0x4d9870 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 * | undefined2
 * TYPE: ushort | ushort
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: float10 | float10
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f0000(void)

{
  undefined2 *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  undefined4 *puVar10;
  int iVar11;
  ushort *puVar12;
  short sVar13;
  short sVar14;
  ushort *in_ECX;
  short sVar15;
  short sVar16;
  int iVar17;
  float10 fVar18;
  float fVar19;
  int iStack_28;
  int iStack_20;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  sVar13 = 0;
  uStack_c = 0x3f800000;
  uStack_8 = 0;
  uStack_4 = 0;
  if (*in_ECX != 0) {
    iVar7 = 0;
    do {
      sVar13 = sVar13 + 1;
      *(undefined2 *)(*(int *)(in_ECX + 0x43fe) + iVar7 * 2) = 0xffff;
      iVar7 = (int)sVar13;
    } while (iVar7 < (int)(uint)*in_ECX);
  }
  uVar3 = DAT_00b7cb7c;
  if (((DAT_00b7cb49 == '\0') && (DAT_00b7cb48 == '\0')) &&
     (*(char *)((int)in_ECX + 0x8cb5) == '\0')) {
    *(undefined4 *)(in_ECX + 0x4658) = DAT_00b7cb84;
    *(undefined1 *)(in_ECX + 0x465a) = 0;
  }
  else {
    if ((char)in_ECX[0x465a] == '\0') {
      *(undefined4 *)(in_ECX + 0x465c) = *(undefined4 *)(in_ECX + 0x4658);
    }
    *(undefined4 *)(in_ECX + 0x4658) = uVar3;
    *(undefined1 *)(in_ECX + 0x465a) = 1;
  }
  FUN_004d8820(in_ECX[1],*(undefined4 *)(in_ECX + 0x43fc));
  FUN_004d8e90(in_ECX + 0x4400);
  FUN_004d8eb0(in_ECX + 0x452c);
  puVar12 = in_ECX + 0x2d;
  iVar7 = 300;
  do {
    if (((puVar12[1] != 0) && (puVar12[2] != 0)) &&
       (((*puVar12 & 0x20) != 0 && (*(byte *)puVar12 = (byte)*puVar12 & 0xdf, puVar12[4] == 0)))) {
      uVar5 = FUN_00821b40();
      puVar12[3] = uVar5;
    }
    puVar12 = puVar12 + 0x3a;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  iVar7 = 0;
  if (*in_ECX != 0) {
    iVar8 = 0;
    do {
      sVar13 = *(short *)(*(int *)(in_ECX + 0x43fa) + iVar8 * 2);
      if ((sVar13 != -1) &&
         (in_ECX[sVar13 * 0x3a + 0x30] = *(ushort *)(*(int *)(in_ECX + 0x43fc) + iVar8 * 2),
         in_ECX[*(short *)(*(int *)(in_ECX + 0x43fa) + iVar8 * 2) * 0x3a + 0x36] != 0)) {
        FUN_004d88e0(in_ECX[1],iVar7);
      }
      iVar7 = iVar7 + 1;
      iVar8 = (int)(short)iVar7;
    } while (iVar8 < (int)(uint)*in_ECX);
  }
  puVar9 = in_ECX + 0x4400;
  puVar12 = in_ECX + 0x30;
  iStack_20 = 300;
  do {
    if (((puVar12[-2] != 0) && (puVar12[-1] != 0)) && ((char)puVar12[-4] == '\0')) {
      if ((((DAT_00b7cb49 == '\0') && (DAT_00b7cb48 == '\0')) &&
          (*(char *)((int)in_ECX + 0x8cb5) == '\0')) || ((puVar12[-3] & 0x10) != 0)) {
        uVar5 = *puVar9;
        uVar2 = puVar9[300];
        puVar12[10] = uVar5;
        if (puVar12[1] == 0) {
          if (puVar12[6] == 0) goto LAB_004f02b4;
          *puVar12 = 0xffff;
        }
      }
      else {
        uVar5 = *puVar9;
        uVar2 = puVar9[300];
        puVar12[10] = uVar5;
        if (puVar12[1] == 0) {
          if (puVar12[6] == 0) {
LAB_004f02b4:
            uVar6 = FUN_00821b40();
            *puVar12 = uVar6;
            if ((short)uVar5 <= (short)uVar6) {
              if (uVar2 == 0xffff) {
                *puVar12 = 0xffff;
              }
              else {
                *puVar12 = (short)uVar6 % (short)uVar5 + uVar2;
              }
            }
          }
          else {
            *puVar12 = 0xffff;
          }
        }
      }
    }
    puVar9 = puVar9 + 1;
    puVar12 = puVar12 + 0x3a;
    iStack_20 = iStack_20 + -1;
    if (iStack_20 == 0) {
      sVar13 = 0;
      if (*in_ECX != 0) {
        iVar7 = 0;
        do {
          if (*(short *)(*(int *)(in_ECX + 0x43fc) + iVar7 * 2) == -1) {
            *(undefined2 *)(*(int *)(in_ECX + 0x43fa) + iVar7 * 2) = 0xffff;
          }
          sVar13 = sVar13 + 1;
          iVar7 = (int)sVar13;
        } while (iVar7 < (int)(uint)*in_ECX);
      }
      puVar12 = in_ECX + 6;
      iVar7 = 300;
      do {
        if (((puVar12[0x28] != 0) && ((char)puVar12[0x26] == '\0')) && (puVar12[0x2a] == 0xffff)) {
          if ((char)puVar12[0x27] < '\0') {
            iVar8 = *(int *)puVar12;
            if (iVar8 == 0) {
              puVar12[0x30] = 1;
            }
            else {
              if (*(int *)(iVar8 + 0x14) == 0) {
                puVar10 = (undefined4 *)(iVar8 + 4);
              }
              else {
                puVar10 = (undefined4 *)(*(int *)(iVar8 + 0x14) + 0x30);
              }
              FUN_004ef880(*puVar10,puVar10[1],puVar10[2]);
            }
          }
          if ((((puVar12[0x27] & 4) != 0) && (*(undefined4 **)(puVar12 + -2) != (undefined4 *)0x0))
             && ((**(code **)**(undefined4 **)(puVar12 + -2))(puVar12 + -4,0xffffffff),
                *(float *)(puVar12 + 0xc) == 0.0)) {
            *(undefined4 *)(puVar12 + 0x2e) = *(undefined4 *)(puVar12 + 10);
          }
          puVar12[0x28] = 0;
          if (*(int *)puVar12 != 0) {
            FUN_00571a00(puVar12);
            puVar12[0] = 0;
            puVar12[1] = 0;
          }
          puVar12[0x2b] = 0;
          puVar12[0x2a] = 0;
        }
        puVar12 = puVar12 + 0x3a;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      puVar12 = in_ECX + 0x30;
      iVar7 = 300;
      do {
        if (puVar12[-2] != 0) {
          FUN_004eff50(*puVar12);
        }
        puVar12 = puVar12 + 0x3a;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      puVar12 = in_ECX + 2;
      iVar7 = 300;
      do {
        if (puVar12[0x2c] != 0) {
          FUN_004efa10();
        }
        puVar12 = puVar12 + 0x3a;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      sVar15 = 0;
      sVar14 = 0;
      sVar13 = 0;
      if (*in_ECX != 0) {
        iVar7 = 0;
        do {
          sVar13 = *(short *)(*(int *)(in_ECX + 0x43fa) + iVar7 * 2);
          if ((sVar13 != -1) && ((in_ECX[sVar13 * 0x3a + 0x2d] & 2) != 0)) {
            *(short *)(*(int *)(in_ECX + 0x43fe) + sVar15 * 2) = sVar13;
            sVar15 = sVar15 + 1;
          }
          sVar14 = sVar14 + 1;
          iVar7 = (int)sVar14;
          sVar13 = sVar15;
        } while (iVar7 < (int)(uint)*in_ECX);
      }
      sVar14 = 0;
      puVar12 = in_ECX + 0x31;
      do {
        if (((puVar12[-3] != 0) && ((*puVar12 == 0 || ((puVar12[-4] & 2) == 0)))) &&
           ((char)puVar12[-5] == '\0')) {
          sVar15 = *in_ECX - 1;
          sVar16 = sVar15;
          if (sVar13 <= sVar15) {
            do {
              if (*(short *)(*(int *)(in_ECX + 0x43fe) + sVar16 * 2) != -1) break;
              sVar16 = sVar16 + -1;
            } while (sVar13 <= sVar16);
          }
          if (sVar13 <= sVar16) {
            do {
              iVar7 = (int)*(short *)(*(int *)(in_ECX + 0x43fe) + sVar16 * 2);
              if ((*(float *)(puVar12 + 1) < *(float *)(in_ECX + iVar7 * 0x3a + 0x32)) &&
                 (((byte)puVar12[-4] >> 3 & 1) <= ((byte)in_ECX[iVar7 * 0x3a + 0x2d] >> 3 & 1)))
              break;
              sVar16 = sVar16 + -1;
            } while (sVar13 <= sVar16);
          }
          iVar7 = (int)sVar16;
          if (iVar7 != *in_ECX - 1) {
            for (; iVar7 + 1 < (int)sVar15; sVar15 = sVar15 + -1) {
              puVar1 = (undefined2 *)(*(int *)(in_ECX + 0x43fe) + sVar15 * 2);
              *puVar1 = puVar1[-1];
            }
            *(short *)(*(int *)(in_ECX + 0x43fe) + 2 + iVar7 * 2) = sVar14;
          }
        }
        sVar14 = sVar14 + 1;
        puVar12 = puVar12 + 0x3a;
      } while (sVar14 < 300);
      iVar7 = 0;
      iStack_28 = 0;
      if (*in_ECX != 0) {
        do {
          sVar13 = *(short *)(*(int *)(in_ECX + 0x43fa) + iVar7 * 2);
          if (sVar13 != -1) {
            sVar14 = 0;
            if (*in_ECX != 0) {
              iVar8 = 0;
              do {
                if (sVar13 == *(short *)(*(int *)(in_ECX + 0x43fe) + iVar8 * 2)) break;
                sVar14 = sVar14 + 1;
                iVar8 = (int)sVar14;
              } while (iVar8 < (int)(uint)*in_ECX);
            }
            if ((int)sVar14 == (uint)*in_ECX) {
              in_ECX[sVar13 * 0x3a + 0x31] = 0;
              *(undefined2 *)(*(int *)(in_ECX + 0x43fa) + iVar7 * 2) = 0xffff;
              FUN_004d88e0(in_ECX[1],iStack_28);
            }
            else {
              *(undefined2 *)(*(int *)(in_ECX + 0x43fe) + sVar14 * 2) = 0xffff;
            }
          }
          iStack_28 = iStack_28 + 1;
          iVar7 = (int)(short)iStack_28;
        } while (iVar7 < (int)(uint)*in_ECX);
      }
      iVar8 = 0;
      iVar7 = 0;
      sVar13 = 0;
      if (*in_ECX != 0) {
        do {
          sVar14 = *(short *)(*(int *)(in_ECX + 0x43fe) + iVar8 * 2);
          if ((sVar14 != -1) && (iVar11 = (int)(short)iVar7, iVar11 < (int)(uint)*in_ECX)) {
            do {
              iVar17 = iVar7;
              if (*(short *)(*(int *)(in_ECX + 0x43fa) + iVar11 * 2) == -1) {
                *(short *)(*(int *)(in_ECX + 0x43fa) + (short)iVar17 * 2) = sVar14;
                iVar7 = 1;
                in_ECX[*(short *)(*(int *)(in_ECX + 0x43fe) + iVar8 * 2) * 0x3a + 0x31] = 1;
                puVar12 = in_ECX + *(short *)(*(int *)(in_ECX + 0x43fe) + iVar8 * 2) * 0x3a + 2;
                if ((puVar12[0x2b] & 1) == 0) {
                  fVar18 = (float10)FUN_004d7e40(*(undefined4 *)(puVar12 + 0x26),
                                                 *(undefined4 *)(puVar12 + 0x24),
                                                 *(undefined4 *)(puVar12 + 0x22),
                                                 *(undefined4 *)(puVar12 + 0x20),
                                                 *(undefined4 *)(puVar12 + 0x28));
                  fVar18 = fVar18 * (float10)*(float *)(puVar12 + 0x32);
                }
                else {
                  fVar18 = (float10)*(float *)(puVar12 + 0x32);
                }
                if ((((puVar12[0x2b] & 0x10) != 0) || (cVar4 = FUN_00561ad0(), cVar4 == '\0')) ||
                   (fVar19 = _DAT_008cba6c, (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 0x2e)) {
                  fVar19 = 1.0;
                }
                uVar5 = puVar12[0x2b];
                if (((uVar5 & 1) == 0) || ((uVar5 & 0x10) == 0)) {
                  iVar7 = 0;
                }
                FUN_004d86b0(in_ECX[1],iVar17,puVar12[1],*puVar12,puVar12[0x2e],
                             iVar7 << 9 | ((uVar5 & 0x1000) >> 0xc) << 8 | (uVar5 >> 0xb & 1) << 7 |
                             (uVar5 >> 10 & 1) << 6 | (uVar5 >> 9 & 1) * 2 | (uVar5 >> 8 & 1) * 4 |
                             ((uVar5 & 0xff) >> 6 & 1) << 4 | ((uVar5 & 0xff) >> 5 & 1) * 8 |
                             (uint)((uVar5 & 1) != 0),*(undefined4 *)(puVar12 + 0xe));
                thunk_FUN_00402182(in_ECX[1],iVar17,*(undefined4 *)(puVar12 + 0x30),0);
                if ((puVar12[0x2b] & 1) == 0) {
                  FUN_004d80b0(&uStack_c,puVar12 + 0x12);
                }
                else {
                  uStack_c = *(undefined4 *)(puVar12 + 0x12);
                  uStack_8 = *(undefined4 *)(puVar12 + 0x14);
                  uStack_4 = *(undefined4 *)(puVar12 + 0x16);
                }
                FUN_004d8920(in_ECX[1],iVar17,&uStack_c,0);
                FUN_004d8960(in_ECX[1],iVar17,fVar19 * (float)fVar18);
                break;
              }
              iVar11 = (int)(short)(iVar17 + 1);
              iVar7 = iVar17 + 1;
            } while (iVar11 < (int)(uint)*in_ECX);
            iVar7 = iVar17 + 1;
          }
          sVar13 = sVar13 + 1;
          iVar8 = (int)sVar13;
        } while (iVar8 < (int)(uint)*in_ECX);
      }
      iVar7 = 0;
      if (*in_ECX != 0) {
        iVar8 = 0;
        do {
          sVar13 = *(short *)(*(int *)(in_ECX + 0x43fa) + iVar8 * 2);
          if ((sVar13 != -1) && (iVar8 = (int)sVar13, in_ECX[iVar8 * 0x3a + 0x2e] != 0)) {
            if ((DAT_00b7cb49 == '\0') &&
               ((DAT_00b7cb48 == '\0' && (*(char *)((int)in_ECX + 0x8cb5) == '\0')))) {
              thunk_FUN_00402182(in_ECX[1],iVar7,*(undefined4 *)(in_ECX + iVar8 * 0x3a + 0x32),0);
              if ((in_ECX[iVar8 * 0x3a + 0x2d] & 1) == 0) {
                fVar18 = (float10)FUN_004d7e40(*(undefined4 *)(in_ECX + iVar8 * 0x3a + 0x28),
                                               *(undefined4 *)(in_ECX + iVar8 * 0x3a + 0x26),
                                               *(undefined4 *)(in_ECX + iVar8 * 0x3a + 0x24),
                                               *(undefined4 *)(in_ECX + iVar8 * 0x3a + 0x22),
                                               *(undefined4 *)(in_ECX + iVar8 * 0x3a + 0x2a));
                fVar18 = fVar18 * (float10)*(float *)(in_ECX + iVar8 * 0x3a + 0x34);
              }
              else {
                fVar18 = (float10)*(float *)(in_ECX + iVar8 * 0x3a + 0x34);
              }
              if ((((in_ECX[iVar8 * 0x3a + 0x2d] & 0x10) != 0) ||
                  (cVar4 = FUN_00561ad0(), cVar4 == '\0')) ||
                 (fVar19 = _DAT_008cba6c, (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 0x2e)) {
                fVar19 = 1.0;
              }
              fVar19 = fVar19 * (float)fVar18;
              uVar5 = in_ECX[1];
            }
            else if ((in_ECX[iVar8 * 0x3a + 0x2d] & 0x10) == 0) {
              thunk_FUN_00402182(in_ECX[1],iVar7,0xc2c80000,0);
              uVar5 = in_ECX[1];
              fVar19 = 0.0;
            }
            else {
              thunk_FUN_00402182(in_ECX[1],iVar7,*(undefined4 *)(in_ECX + iVar8 * 0x3a + 0x32),0);
              if ((in_ECX[iVar8 * 0x3a + 0x2d] & 1) == 0) {
                fVar18 = (float10)FUN_004d7e40(*(undefined4 *)(in_ECX + iVar8 * 0x3a + 0x28),
                                               *(undefined4 *)(in_ECX + iVar8 * 0x3a + 0x26),
                                               *(undefined4 *)(in_ECX + iVar8 * 0x3a + 0x24),
                                               *(undefined4 *)(in_ECX + iVar8 * 0x3a + 0x22),
                                               *(undefined4 *)(in_ECX + iVar8 * 0x3a + 0x2a));
                fVar18 = fVar18 * (float10)*(float *)(in_ECX + iVar8 * 0x3a + 0x34);
              }
              else {
                fVar18 = (float10)*(float *)(in_ECX + iVar8 * 0x3a + 0x34);
              }
              if ((((in_ECX[iVar8 * 0x3a + 0x2d] & 0x10) != 0) ||
                  (cVar4 = FUN_00561ad0(), cVar4 == '\0')) ||
                 (fVar19 = _DAT_008cba6c, (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 0x2e)) {
                fVar19 = 1.0;
              }
              fVar19 = fVar19 * (float)fVar18;
              uVar5 = in_ECX[1];
            }
            FUN_004d8960(uVar5,iVar7,fVar19);
            if ((in_ECX[iVar8 * 0x3a + 0x2d] & 1) == 0) {
              FUN_004d80b0(&uStack_c,in_ECX + iVar8 * 0x3a + 0x14);
            }
            else {
              uStack_c = *(undefined4 *)(in_ECX + iVar8 * 0x3a + 0x14);
              uStack_8 = *(undefined4 *)(in_ECX + iVar8 * 0x3a + 0x16);
              uStack_4 = *(undefined4 *)(in_ECX + iVar8 * 0x3a + 0x18);
            }
            FUN_004d8920(in_ECX[1],iVar7,&uStack_c,0);
          }
          iVar7 = iVar7 + 1;
          iVar8 = (int)(short)iVar7;
        } while (iVar8 < (int)(uint)*in_ECX);
      }
      FUN_004d9870();
      puVar12 = in_ECX + 0x2f;
      iVar7 = 300;
      do {
        if (puVar12[-1] != 0) {
          *puVar12 = 1;
          if (('\0' < (char)puVar12[-3]) &&
             ((((DAT_00b7cb49 == '\0' && (DAT_00b7cb48 == '\0')) &&
               (*(char *)((int)in_ECX + 0x8cb5) == '\0')) || ((puVar12[-2] & 0x10) != 0)))) {
            *(char *)(puVar12 + -3) = (char)puVar12[-3] + -1;
          }
        }
        puVar12 = puVar12 + 0x3a;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      return;
    }
  } while( true );
}

