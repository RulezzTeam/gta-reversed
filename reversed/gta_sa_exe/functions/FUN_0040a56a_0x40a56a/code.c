/*
 * Decompiled function
 * Entry address: 0x40a56a
 * Signature: undefined FUN_0040a56a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01563a60 @ 0x407410 | (global)
 * CALLEE: FUN_00409c10 @ 0x409c10 | (global)
 * CALLEE: FUN_0060ffd0 @ 0x60ffd0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: ushort | ushort
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e4c60 | DAT_008e4c60 | read | type:— | value:../../data/globals/DAT_008e4c60/code.c | xrefs:../../data/globals/DAT_008e4c60/references.md
 */

uint FUN_0040a56a(void)

{
  short *psVar1;
  ushort uVar2;
  short *psVar3;
  uint in_EAX;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  short sVar15;
  short sVar16;
  int unaff_ESI;
  int *piVar17;
  int iVar18;
  int iVar19;
  int *piStack00000004;
  
  iVar18 = 0;
  if (unaff_ESI == 0) {
    return in_EAX;
  }
  uVar4 = thunk_FUN_01563a60();
  iVar13 = DAT_008e4bb0;
  if ((char)uVar4 != '\0') {
    return uVar4;
  }
  if ((*(byte *)(unaff_ESI + 0xf) & 0x1f) == DAT_008e4c20) {
    if (DAT_009654cc < 0) {
      iVar18 = 0;
      do {
        iVar13 = (&DAT_008e4c00)[iVar18];
        if ((iVar13 == -1) || (*(short *)((&DAT_00a9b0c8)[iVar13] + 8) == 0)) break;
        iVar18 = iVar18 + 1;
      } while (iVar18 < 8);
      if (((iVar18 != 8) && (iVar5 = FUN_0060ffd0(), iVar5 != iVar13)) && (-1 < iVar5)) {
        FUN_004087e0(iVar5,10);
        (&DAT_008e4cc6)[iVar5 * 0x14] = (&DAT_008e4cc6)[iVar5 * 0x14] & 0xfd;
        if (DAT_008e4bb0 == 8) {
          FUN_00409c10(iVar13);
          FUN_00409c10(*(short *)((&DAT_00a9b0c8)[iVar13] + 10) + 20000);
          (&DAT_008e4c00)[iVar18] = 0xffffffff;
        }
        else {
          DAT_008e4bb0 = DAT_008e4bb0 + 1;
        }
        iVar13 = 0;
        iVar18 = DAT_008e4c00;
        while (-1 < iVar18) {
          piVar17 = &DAT_008e4c04 + iVar13;
          iVar13 = iVar13 + 1;
          iVar18 = *piVar17;
        }
        (&DAT_008e4c00)[iVar13] = iVar5;
        DAT_009654cc = 300;
      }
      goto LAB_0040a660;
    }
  }
  else {
    piVar17 = &DAT_008e4c00;
    do {
      if (-1 < *piVar17) {
        FUN_00409c10(*piVar17);
        FUN_00409c10(*(short *)((&DAT_00a9b0c8)[*piVar17] + 10) + 20000);
        *piVar17 = -1;
      }
      piVar17 = piVar17 + 1;
    } while ((int)piVar17 < 0x8e4c20);
    DAT_008e4bb0 = 0;
    DAT_008e4c20 = *(byte *)(DAT_00c0bc68 + 0xf) & 0x1f;
    if (iVar13 < 4) {
      iVar13 = 4;
    }
    if (0 < iVar13) {
      do {
        iVar5 = FUN_0060ffd0();
        if (iVar5 < 0) {
          (&DAT_008e4c00)[iVar18] = 0xffffffff;
        }
        else {
          FUN_004087e0(iVar5,10);
          (&DAT_008e4cc6)[iVar5 * 0x14] = (&DAT_008e4cc6)[iVar5 * 0x14] & 0xfd;
          DAT_008e4bb0 = DAT_008e4bb0 + 1;
          (&DAT_008e4c00)[iVar18] = iVar5;
        }
        iVar18 = iVar18 + 1;
      } while (iVar18 < iVar13);
    }
    DAT_009654cc = 300;
  }
  DAT_009654cc = DAT_009654cc + -1;
LAB_0040a660:
  iVar18 = DAT_009654d4;
  uVar4 = DAT_009654d0;
  if (-1 < (int)DAT_009654d0) {
    DAT_009654d0 = DAT_009654d0 - 1;
    return uVar4;
  }
  iVar13 = DAT_009654d4 + 1;
  iVar5 = iVar13 % 0x15;
  DAT_009654d0 = 0x226;
  bVar7 = 0;
  piStack00000004 = &DAT_008d2618;
  DAT_009654d4 = iVar5;
  do {
    uVar4 = (uint)DAT_008e4bac;
    if ((uVar4 & 1 << (bVar7 & 0x1f)) != 0) {
      iVar19 = (int)*(short *)(&DAT_00c0ecc0 + *piStack00000004 * 2);
      uVar8 = iVar18 % iVar19;
      uVar14 = 0;
      uVar9 = iVar13 % iVar19;
      uVar10 = iVar5 % iVar19;
      uVar4 = (iVar5 + 1) / iVar19;
      uVar11 = (iVar5 + 1) % iVar19;
      if (0 < iVar19) {
        do {
          uVar4 = uVar8;
          if ((uVar14 == uVar8) || (uVar14 == uVar9)) {
            if (uVar14 == uVar10) goto LAB_0040a9a8;
            if (uVar14 == uVar11) goto LAB_0040a9a0;
            uVar2 = *(ushort *)(&DAT_00c0f358 + (*piStack00000004 * 0x15 + uVar14) * 2);
            iVar6 = (uint)uVar2 * 0x14;
            psVar1 = (short *)(&DAT_008e4cc0 + iVar6);
            (&DAT_008e4cc6)[iVar6] = (&DAT_008e4cc6)[iVar6] & 0xfd;
            iVar5 = DAT_009654b4;
            psVar3 = DAT_008e4c60;
            if (((&DAT_008e4cc6)[iVar6] & 4) == 0) {
              if ((&DAT_008e4cd0)[iVar6] == '\x01') {
                if (*psVar1 == -1) {
                  iVar12 = (int)psVar1 - DAT_009654b4;
                  sVar15 = ((short)(iVar12 / 0x14) + (short)(iVar12 >> 0x1f)) -
                           (short)((longlong)iVar12 * 0x66666667 >> 0x3f);
                  *psVar1 = *DAT_008e4c60;
                  iVar5 = (int)psVar3 - iVar5;
                  *(short *)(&DAT_008e4cc2 + iVar6) =
                       ((short)(iVar5 / 0x14) + (short)(iVar5 >> 0x1f)) -
                       (short)((longlong)iVar5 * 0x66666667 >> 0x3f);
                  *psVar3 = sVar15;
                  *(short *)(DAT_009654b4 + 2 + *psVar1 * 0x14) = sVar15;
                }
              }
              else if (((&DAT_008e4cc6)[iVar6] & 8) == 0) {
                FUN_004089a0((uint)uVar2);
              }
            }
            iVar6 = *(short *)((&DAT_00a9b0c8)
                               [*(ushort *)(&DAT_00c0f358 + (*piStack00000004 * 0x15 + uVar14) * 2)]
                              + 10) + 20000;
            uVar4 = iVar6 * 0x14;
            psVar1 = (short *)(&DAT_008e4cc0 + uVar4);
            (&DAT_008e4cc6)[uVar4] = (&DAT_008e4cc6)[uVar4] & 0xfd;
            iVar5 = DAT_009654b4;
            psVar3 = DAT_008e4c60;
            if (((&DAT_008e4cc6)[uVar4] & 4) == 0) {
              if ((&DAT_008e4cd0)[uVar4] == '\x01') {
                if (*psVar1 == -1) {
                  iVar6 = (int)psVar1 - DAT_009654b4;
                  sVar16 = ((short)(iVar6 / 0x14) + (short)(iVar6 >> 0x1f)) -
                           (short)((longlong)iVar6 * 0x66666667 >> 0x3f);
                  *psVar1 = *DAT_008e4c60;
                  iVar5 = (int)psVar3 - iVar5;
                  *(short *)(&DAT_008e4cc2 + uVar4) =
                       ((short)(iVar5 / 0x14) + (short)(iVar5 >> 0x1f)) -
                       (short)((longlong)iVar5 * 0x66666667 >> 0x3f);
                  *psVar3 = sVar16;
                  sVar15 = *psVar1;
                  *(short *)(DAT_009654b4 + 2 + sVar15 * 0x14) = sVar16;
                  uVar4 = (int)sVar15;
                }
              }
              else if (((&DAT_008e4cc6)[uVar4] & 8) == 0) {
                uVar4 = FUN_004089a0(iVar6);
              }
            }
          }
          else {
LAB_0040a9a0:
            if ((uVar14 == uVar10) || (uVar14 == uVar11)) {
LAB_0040a9a8:
              if ((uVar14 != uVar8) && (uVar14 != uVar9)) {
                uVar4 = FUN_004087e0(*(undefined2 *)
                                      (&DAT_00c0f358 + (*piStack00000004 * 0x15 + uVar14) * 2),2);
              }
            }
          }
          uVar14 = uVar14 + 1;
          iVar5 = DAT_009654d4;
        } while ((int)uVar14 < iVar19);
      }
    }
    piStack00000004 = piStack00000004 + 3;
    bVar7 = bVar7 + 1;
    if (0x8d268f < (int)piStack00000004) {
      return uVar4;
    }
  } while( true );
}

