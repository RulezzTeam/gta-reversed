/*
 * Decompiled function
 * Entry address: 0x40b080
 * Signature: undefined thunk_FUN_015629d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015674c0 @ 0x407480 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: ushort | ushort
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e4c60 | DAT_008e4c60 | read | type:— | value:../../data/globals/DAT_008e4c60/code.c | xrefs:../../data/globals/DAT_008e4c60/references.md
 */

void thunk_FUN_015629d0(void)

{
  short *psVar1;
  ushort uVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  int *piVar9;
  int *piStack_4;
  
  piVar9 = &DAT_008e4c00;
  do {
    iVar5 = *piVar9;
    if (-1 < iVar5) {
      iVar4 = iVar5 * 0x14;
      (&DAT_008e4cc6)[iVar4] = (&DAT_008e4cc6)[iVar4] & 0xfd;
      if (((&DAT_008e4cc6)[iVar4] & 4) == 0) {
        if ((&DAT_008e4cd0)[iVar4] == '\x01') {
          if (*(short *)(&DAT_008e4cc0 + iVar4) == -1) {
            thunk_FUN_015674c0(DAT_008e4c60);
          }
        }
        else if (((&DAT_008e4cc6)[iVar4] & 8) == 0) {
          FUN_004089a0(iVar5);
        }
      }
      iVar4 = *(short *)((&DAT_00a9b0c8)[*piVar9] + 10) + 20000;
      iVar5 = iVar4 * 0x14;
      (&DAT_008e4cc6)[iVar5] = (&DAT_008e4cc6)[iVar5] & 0xfd;
      if (((&DAT_008e4cc6)[iVar5] & 4) == 0) {
        if ((&DAT_008e4cd0)[iVar5] == '\x01') {
          if (*(short *)(&DAT_008e4cc0 + iVar5) == -1) {
            thunk_FUN_015674c0(DAT_008e4c60);
          }
        }
        else if (((&DAT_008e4cc6)[iVar5] & 8) == 0) {
          FUN_004089a0(iVar4);
        }
      }
      *piVar9 = -1;
    }
    piVar9 = piVar9 + 1;
  } while ((int)piVar9 < 0x8e4c20);
  DAT_008e4bb0 = 0;
  FUN_004087e0(7,2);
  piStack_4 = &DAT_008d2618;
  do {
    iVar5 = 0;
    do {
      uVar2 = *(ushort *)(&DAT_00c0f358 + (*piStack_4 * 0x15 + iVar5) * 2);
      if (uVar2 != 2000) {
        iVar6 = (uint)uVar2 * 0x14;
        psVar1 = (short *)(&DAT_008e4cc0 + iVar6);
        (&DAT_008e4cc6)[iVar6] = (&DAT_008e4cc6)[iVar6] & 0xfd;
        iVar4 = DAT_009654b4;
        psVar3 = DAT_008e4c60;
        if (((&DAT_008e4cc6)[iVar6] & 4) == 0) {
          if ((&DAT_008e4cd0)[iVar6] == '\x01') {
            if (*psVar1 == -1) {
              iVar7 = (int)psVar1 - DAT_009654b4;
              sVar8 = ((short)(iVar7 / 0x14) + (short)(iVar7 >> 0x1f)) -
                      (short)((longlong)iVar7 * 0x66666667 >> 0x3f);
              *psVar1 = *DAT_008e4c60;
              iVar4 = (int)psVar3 - iVar4;
              *(short *)(&DAT_008e4cc2 + iVar6) =
                   ((short)(iVar4 / 0x14) + (short)(iVar4 >> 0x1f)) -
                   (short)((longlong)iVar4 * 0x66666667 >> 0x3f);
              *psVar3 = sVar8;
              *(short *)(DAT_009654b4 + 2 + *psVar1 * 0x14) = sVar8;
            }
          }
          else if (((&DAT_008e4cc6)[iVar6] & 8) == 0) {
            FUN_004089a0((uint)uVar2);
          }
        }
        iVar7 = *(short *)((&DAT_00a9b0c8)
                           [*(ushort *)(&DAT_00c0f358 + (*piStack_4 * 0x15 + iVar5) * 2)] + 10) +
                20000;
        iVar6 = iVar7 * 0x14;
        psVar1 = (short *)(&DAT_008e4cc0 + iVar6);
        (&DAT_008e4cc6)[iVar6] = (&DAT_008e4cc6)[iVar6] & 0xfd;
        iVar4 = DAT_009654b4;
        psVar3 = DAT_008e4c60;
        if (((&DAT_008e4cc6)[iVar6] & 4) == 0) {
          if ((&DAT_008e4cd0)[iVar6] == '\x01') {
            if (*psVar1 == -1) {
              iVar7 = (int)psVar1 - DAT_009654b4;
              sVar8 = ((short)(iVar7 / 0x14) + (short)(iVar7 >> 0x1f)) -
                      (short)((longlong)iVar7 * 0x66666667 >> 0x3f);
              *psVar1 = *DAT_008e4c60;
              iVar4 = (int)psVar3 - iVar4;
              *(short *)(&DAT_008e4cc2 + iVar6) =
                   ((short)(iVar4 / 0x14) + (short)(iVar4 >> 0x1f)) -
                   (short)((longlong)iVar4 * 0x66666667 >> 0x3f);
              *psVar3 = sVar8;
              *(short *)(DAT_009654b4 + 2 + *psVar1 * 0x14) = sVar8;
            }
          }
          else if (((&DAT_008e4cc6)[iVar6] & 8) == 0) {
            FUN_004089a0(iVar7);
          }
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 5);
    piStack_4 = piStack_4 + 3;
  } while ((int)piStack_4 < 0x8d2690);
  DAT_008e4c20 = 0xffffffff;
  DAT_008e4bac = 0;
  DAT_008e4ba8 = 0;
  return;
}

