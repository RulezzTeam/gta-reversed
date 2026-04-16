/*
 * Decompiled function
 * Entry address: 0x40aa10
 * Signature: undefined FUN_0040aa10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00443d50 @ 0x443d50 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_015674c0 @ 0x407480 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * CALLEE: FUN_00611c30 @ 0x611c30 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00611c20 @ 0x611c20 | (global)
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: ushort * | ushort
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: bool | bool
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e4c60 | DAT_008e4c60 | read | type:— | value:../../data/globals/DAT_008e4c60/code.c | xrefs:../../data/globals/DAT_008e4c60/references.md
 * GLOBAL: 0xc0bc68 | DAT_00c0bc68 | read | type:— | value:../../data/globals/DAT_00c0bc68/code.c | xrefs:../../data/globals/DAT_00c0bc68/references.md
 */

void FUN_0040aa10(void)

{
  short *psVar1;
  ushort uVar2;
  bool bVar3;
  short *psVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  short sVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  ushort *puVar15;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  uint uStack_34;
  undefined4 auStack_30 [12];
  
  if (DAT_00c0bc68 != (char *)0x0) {
    uStack_4c = (uint)(*DAT_00c0bc68 != '\0');
    if (DAT_00c0bc68[1] != '\0') {
      uStack_4c = uStack_4c | 2;
    }
    if (DAT_00c0bc68[2] != '\0') {
      uStack_4c = uStack_4c | 4;
    }
    if (DAT_00c0bc68[3] != '\0') {
      uStack_4c = uStack_4c | 8;
    }
    if (DAT_00c0bc68[4] != '\0') {
      uStack_4c = uStack_4c | 0x10;
    }
    if (DAT_00c0bc68[5] != '\0') {
      uStack_4c = uStack_4c | 0x20;
    }
    if (DAT_00c0bc68[6] != '\0') {
      uStack_4c = uStack_4c | 0x40;
    }
    if (DAT_00c0bc68[7] != '\0') {
      uStack_4c = uStack_4c | 0x80;
    }
    if (DAT_00c0bc68[8] != '\0') {
      uStack_4c = uStack_4c | 0x100;
    }
    if (DAT_00c0bc68[9] != '\0') {
      uStack_4c = uStack_4c | 0x200;
    }
    if (DAT_0096915b != '\0') {
      uStack_4c = uStack_4c | 0xff;
    }
    FUN_00443d50(&uStack_4c);
    uStack_34 = uStack_4c;
    if ((uStack_4c != (int)(short)DAT_008e4bac) || (uStack_4c != (int)DAT_008e4ba8)) {
      iStack_48 = 0;
      iStack_40 = 0;
      puStack_3c = (undefined4 *)&DAT_00c0ea28;
      piStack_38 = &DAT_008d2618;
      do {
        piVar9 = piStack_38;
        uVar10 = 1 << ((byte)iStack_48 & 0x1f);
        if (((uVar10 & uStack_4c) == 0) || ((uVar10 & (int)(short)DAT_008e4bac) != 0)) {
          if (((uVar10 & uStack_4c) == 0) && ((uVar10 & (int)(short)DAT_008e4bac) != 0)) {
            iVar5 = 0;
            if (0 < *(short *)(&DAT_00c0ecc0 + *piStack_38 * 2)) {
              do {
                uVar2 = *(ushort *)(&DAT_00c0f358 + (*piVar9 * 0x15 + iVar5) * 2);
                iVar13 = (uint)uVar2 * 0x14;
                (&DAT_008e4cc6)[iVar13] = (&DAT_008e4cc6)[iVar13] & 0xfd;
                if (((&DAT_008e4cc6)[iVar13] & 4) == 0) {
                  if ((&DAT_008e4cd0)[iVar13] == '\x01') {
                    if (*(short *)(&DAT_008e4cc0 + iVar13) == -1) {
                      thunk_FUN_015674c0(DAT_008e4c60);
                    }
                  }
                  else if (((&DAT_008e4cc6)[iVar13] & 8) == 0) {
                    FUN_004089a0((uint)uVar2);
                  }
                }
                iVar8 = *(short *)((&DAT_00a9b0c8)
                                   [*(ushort *)(&DAT_00c0f358 + (*piVar9 * 0x15 + iVar5) * 2)] + 10)
                        + 20000;
                iVar13 = iVar8 * 0x14;
                (&DAT_008e4cc6)[iVar13] = (&DAT_008e4cc6)[iVar13] & 0xfd;
                if (((&DAT_008e4cc6)[iVar13] & 4) == 0) {
                  if ((&DAT_008e4cd0)[iVar13] == '\x01') {
                    if (*(short *)(&DAT_008e4cc0 + iVar13) == -1) {
                      thunk_FUN_015674c0(DAT_008e4c60);
                    }
                  }
                  else if (((&DAT_008e4cc6)[iVar13] & 8) == 0) {
                    FUN_004089a0(iVar8);
                  }
                }
                iVar5 = iVar5 + 1;
              } while (iVar5 < *(short *)(&DAT_00c0ecc0 + *piVar9 * 2));
            }
            DAT_008e4bac = DAT_008e4bac & ~(ushort)uVar10;
          }
        }
        else {
          FUN_004087e0(*(undefined2 *)
                        (&DAT_00c0f358 +
                        (DAT_009654d4 % (int)*(short *)(&DAT_00c0ecc0 + *piStack_38 * 2) +
                        *piStack_38 * 0x15) * 2),8);
          FUN_004087e0(*(undefined2 *)
                        (&DAT_00c0f358 +
                        ((DAT_009654d4 + 1) % (int)*(short *)(&DAT_00c0ecc0 + *piVar9 * 2) +
                        *piVar9 * 0x15) * 2),8);
          DAT_008e4bac = DAT_008e4bac | (ushort)uVar10;
        }
        puVar12 = puStack_3c;
        iVar5 = FUN_00611c30();
        if (iVar5 < 1) {
          if (((uVar10 & uStack_34) == 0) || ((uVar10 & (int)DAT_008e4ba8) != 0)) {
            if (((uVar10 & uStack_34) == 0) && ((uVar10 & (int)DAT_008e4ba8) != 0)) {
              puVar14 = auStack_30;
              for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
                *puVar14 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar14 = puVar14 + 1;
              }
              *(undefined2 *)puVar14 = *(undefined2 *)puVar12;
              iStack_44 = 0;
              iVar5 = FUN_00611c30();
              if (0 < iVar5) {
                do {
                  uVar10 = FUN_00611c20(iStack_44);
                  bVar3 = false;
                  iVar13 = 0;
                  iVar5 = FUN_00611c30();
                  if (0 < iVar5) {
                    do {
                      uVar6 = FUN_00611c20(iVar13);
                      if (uVar10 == uVar6) {
                        bVar3 = true;
                      }
                      iVar13 = iVar13 + 1;
                      iVar5 = FUN_00611c30();
                    } while (iVar13 < iVar5);
                  }
                  iVar5 = 0;
                  puVar15 = &DAT_00c0f074;
                  do {
                    if ((iVar5 != iStack_48) &&
                       (((int)(short)DAT_008e4bac & 1 << ((byte)iVar5 & 0x1f)) != 0)) {
                      iVar13 = 0x17;
                      puVar7 = puVar15;
                      do {
                        if ((*puVar7 != 2000) && (*puVar7 == uVar10)) {
                          bVar3 = true;
                        }
                        puVar7 = puVar7 + 1;
                        iVar13 = iVar13 + -1;
                      } while (iVar13 != 0);
                    }
                    puVar15 = puVar15 + 0x17;
                    iVar5 = iVar5 + 1;
                  } while ((int)puVar15 < 0xc0f240);
                  if (!bVar3) {
                    iVar13 = uVar10 * 0x14;
                    psVar1 = (short *)(&DAT_008e4cc0 + iVar13);
                    (&DAT_008e4cc6)[iVar13] = (&DAT_008e4cc6)[iVar13] & 0xfd;
                    iVar5 = DAT_009654b4;
                    psVar4 = DAT_008e4c60;
                    if (((&DAT_008e4cc6)[iVar13] & 4) == 0) {
                      if ((&DAT_008e4cd0)[iVar13] == '\x01') {
                        if (*psVar1 == -1) {
                          iVar8 = (int)psVar1 - DAT_009654b4;
                          sVar11 = ((short)(iVar8 / 0x14) + (short)(iVar8 >> 0x1f)) -
                                   (short)((longlong)iVar8 * 0x66666667 >> 0x3f);
                          *psVar1 = *DAT_008e4c60;
                          iVar5 = (int)psVar4 - iVar5;
                          *(short *)(&DAT_008e4cc2 + iVar13) =
                               ((short)(iVar5 / 0x14) + (short)(iVar5 >> 0x1f)) -
                               (short)((longlong)iVar5 * 0x66666667 >> 0x3f);
                          *psVar4 = sVar11;
                          *(short *)(DAT_009654b4 + 2 + *psVar1 * 0x14) = sVar11;
                        }
                      }
                      else if (((&DAT_008e4cc6)[iVar13] & 8) == 0) {
                        FUN_004089a0(uVar10);
                      }
                    }
                    iVar8 = *(short *)((&DAT_00a9b0c8)[uVar10] + 10) + 20000;
                    iVar13 = iVar8 * 0x14;
                    psVar1 = (short *)(&DAT_008e4cc0 + iVar13);
                    (&DAT_008e4cc6)[iVar13] = (&DAT_008e4cc6)[iVar13] & 0xfd;
                    iVar5 = DAT_009654b4;
                    psVar4 = DAT_008e4c60;
                    if (((&DAT_008e4cc6)[iVar13] & 4) == 0) {
                      if ((&DAT_008e4cd0)[iVar13] == '\x01') {
                        if (*psVar1 == -1) {
                          iVar8 = (int)psVar1 - DAT_009654b4;
                          sVar11 = ((short)(iVar8 / 0x14) + (short)(iVar8 >> 0x1f)) -
                                   (short)((longlong)iVar8 * 0x66666667 >> 0x3f);
                          *psVar1 = *DAT_008e4c60;
                          iVar5 = (int)psVar4 - iVar5;
                          *(short *)(&DAT_008e4cc2 + iVar13) =
                               ((short)(iVar5 / 0x14) + (short)(iVar5 >> 0x1f)) -
                               (short)((longlong)iVar5 * 0x66666667 >> 0x3f);
                          *psVar4 = sVar11;
                          *(short *)(DAT_009654b4 + 2 + *psVar1 * 0x14) = sVar11;
                        }
                      }
                      else if (((&DAT_008e4cc6)[iVar13] & 8) == 0) {
                        FUN_004089a0(iVar8);
                      }
                    }
                  }
                  iVar13 = iStack_44 + 1;
                  iStack_44 = iVar13;
                  iVar5 = FUN_00611c30();
                  piVar9 = piStack_38;
                } while (iVar13 < iVar5);
              }
            }
          }
          else {
            sVar11 = (&DAT_00c0ec9c)[iStack_48];
            iVar5 = _rand();
            if ((&DAT_008e4cd0)
                [(uint)(ushort)(&DAT_00c0f074)[iStack_40 + iVar5 % (int)sVar11] * 0x14] != '\x01') {
              FUN_004087e0((uint)(ushort)(&DAT_00c0f074)[iStack_40 + iVar5 % (int)sVar11],8);
            }
          }
        }
        piStack_38 = piVar9 + 3;
        iStack_48 = iStack_48 + 1;
        iStack_40 = iStack_40 + 0x17;
        puStack_3c = (undefined4 *)((int)puStack_3c + 0x2e);
      } while ((int)piStack_38 < 0x8d2690);
      DAT_008e4ba8 = (short)uStack_34;
    }
  }
  return;
}

