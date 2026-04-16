/*
 * Decompiled function
 * Entry address: 0x7c9680
 * Signature: undefined FUN_007c9680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fad20 @ 0x7fad20 | (global)
 * CALLEE: FUN_007588d0 @ 0x7588d0 | (global)
 * CALLEE: FUN_007f56a0 @ 0x7f56a0 | (global)
 * CALLEE: FUN_007f5ae0 @ 0x7f5ae0 | (global)
 * CALLEE: FUN_007c89c0 @ 0x7c89c0 | (global)
 * CALLEE: FUN_0074e970 @ 0x74e970 | (global)
 * CALLEE: FUN_00755aa0 @ 0x755aa0 | (global)
 * CALLEE: FUN_007522e0 @ 0x7522e0 | (global)
 * CALLEE: FUN_007faa30 @ 0x7faa30 | (global)
 * CALLEE: FUN_007f5500 @ 0x7f5500 | (global)
 * CALLEE: FUN_007f5a00 @ 0x7f5a00 | (global)
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: undefined1[132] | undefined1[132
 * TYPE: undefined2[2] | undefined2[2
 * TYPE: undefined2 | undefined2
 * TYPE: byte[4] | byte[4
 */

undefined4 FUN_007c9680(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined2 uStack_94;
  undefined2 uStack_92;
  byte abStack_90 [4];
  undefined2 auStack_8c [2];
  undefined1 auStack_88 [132];
  int iStack_4;
  
  iVar4 = FUN_007fad20();
  iVar7 = *(int *)(param_1 + 0x18);
  uStack_98 = *(int *)(DAT_00c978a8 + iVar7);
  uVar13 = *(uint *)(iVar7 + 8);
  iStack_4 = iVar7;
  uVar5 = FUN_007588d0(iVar7);
  uStack_9c = *(uint *)(iVar7 + 0x1c);
  piVar9 = (int *)(param_2 + 0x18);
  iVar14 = 2;
  do {
    iVar6 = piVar9[-2];
    if (iVar6 != 0) {
      if (*(char *)((int)piVar9 + 6) == '\0') {
        if ((piVar9[-1] == 0) && (*(char *)((int)piVar9 + 7) == '\0')) {
          FUN_007f5ae0(iVar6);
        }
      }
      else {
        FUN_007f56a0(*piVar9,*(int *)(param_2 + 0x3c) * *piVar9,iVar6,piVar9[-1]);
      }
      piVar9[-2] = 0;
    }
    piVar9[-1] = 0;
    *piVar9 = 0;
    *(undefined2 *)(piVar9 + 1) = 0;
    *(undefined1 *)((int)piVar9 + 6) = 0;
    *(undefined1 *)((int)piVar9 + 7) = 0;
    piVar9 = piVar9 + 4;
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  iVar14 = param_2 + 0x10;
  if (((uVar5 & 0xfff) == 0) &&
     ((((uStack_98 == 0 || (*(int *)(uStack_98 + 0x20) != 0)) || (param_3 == 0)) ||
      (iVar6 = FUN_007c89c0(param_1,param_2), iVar6 != 0)))) {
    uVar12 = 1;
    uStack_a4 = 1;
    *(undefined1 *)(param_2 + 0x1e) = 1;
  }
  else {
    uStack_a4 = 2;
    *(undefined1 *)(param_2 + 0x1e) = 0;
    *(undefined1 *)(param_2 + 0x2e) = 1;
    FUN_0074e970(iVar7);
    uVar12 = 2;
  }
  if ((uStack_98 == 0) || (*(int *)(uStack_98 + 0x20) == 0)) {
    uStack_92 = *(undefined2 *)(param_2 + 0x18);
    uStack_94 = 0;
    abStack_90[0] = 2;
    abStack_90[1] = 0;
    abStack_90[2] = 0;
    abStack_90[3] = 0;
    iVar7 = 1;
    *(undefined4 *)(param_2 + 0x18) = 0xc;
    *(undefined2 *)(param_2 + 0x1c) = 2;
    if ((uVar13 & 0x10) != 0) {
      *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 0xc;
      *(ushort *)(param_2 + 0x1c) = *(ushort *)(param_2 + 0x1c) | 4;
      auStack_8c[0] = 0;
      auStack_8c[1] = 0xc;
      auStack_88[0] = 2;
      auStack_88[1] = 0;
      auStack_88[2] = 3;
      auStack_88[3] = 0;
      iVar7 = 2;
    }
    if ((uVar13 & 8) != 0) {
      if ((uVar5 & 8) == 0) {
        iVar6 = uVar12 - 1;
      }
      else {
        iVar6 = 0;
      }
      (&uStack_94)[iVar7 * 4] = (short)iVar6;
      iVar6 = iVar6 * 0x10 + iVar14;
      iVar7 = iVar7 + 1;
      uVar1 = *(undefined2 *)(iVar6 + 8);
      *(undefined1 *)(&uStack_98 + iVar7 * 2) = 4;
      *(undefined2 *)((int)&uStack_9c + iVar7 * 8 + 2) = uVar1;
      *(undefined1 *)((int)&uStack_98 + iVar7 * 8 + 1) = 0;
      *(undefined1 *)((int)&uStack_98 + iVar7 * 8 + 2) = 10;
      *(undefined1 *)((int)&uStack_98 + iVar7 * 8 + 3) = 0;
      *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) | 8;
      *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 4;
    }
    uVar13 = 0;
    if (uStack_9c != 0) {
      do {
        bVar11 = (byte)uVar13;
        if ((uVar5 & 0x10 << (bVar11 & 0x1f)) == 0) {
          iVar6 = uStack_a4 - 1;
        }
        else {
          iVar6 = 0;
        }
        (&uStack_94)[iVar7 * 4] = (short)iVar6;
        iVar6 = iVar6 * 0x10 + iVar14;
        iVar7 = iVar7 + 1;
        uVar1 = *(undefined2 *)(iVar6 + 8);
        *(undefined1 *)(&uStack_98 + iVar7 * 2) = 1;
        *(undefined2 *)((int)&uStack_9c + iVar7 * 8 + 2) = uVar1;
        *(undefined1 *)((int)&uStack_98 + iVar7 * 8 + 1) = 0;
        *(undefined1 *)((int)&uStack_98 + iVar7 * 8 + 2) = 5;
        *(byte *)((int)&uStack_98 + iVar7 * 8 + 3) = bVar11;
        *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 8;
        *(ushort *)(iVar6 + 0xc) = *(ushort *)(iVar6 + 0xc) | (ushort)(0x10 << (bVar11 & 0x1f));
        uVar13 = uVar13 + 1;
      } while (uVar13 < uStack_9c);
    }
    goto LAB_007c9c15;
  }
  if ((uVar5 & 2) == 0) {
    iVar7 = uVar12 - 1;
  }
  else {
    iVar7 = 0;
  }
  uStack_94 = (undefined2)iVar7;
  iVar6 = iVar7 * 0x10 + iVar14;
  iVar7 = 1;
  uStack_92 = *(undefined2 *)(iVar6 + 8);
  abStack_90[0] = 2;
  abStack_90[1] = 0;
  abStack_90[2] = 0;
  abStack_90[3] = 0;
  *(undefined4 *)(iVar6 + 8) = 0xc;
  *(undefined2 *)(iVar6 + 0xc) = 2;
  if ((uVar13 & 0x10) != 0) {
    if ((uVar5 & 4) == 0) {
      iVar7 = uVar12 - 1;
    }
    else {
      iVar7 = 0;
    }
    auStack_8c[0] = (undefined2)iVar7;
    iVar7 = iVar7 * 0x10 + iVar14;
    auStack_8c[1] = *(undefined2 *)(iVar7 + 8);
    if ((*(byte *)(iVar4 + 0xec) & 0x80) == 0) {
      auStack_88[0] = 2;
      iVar6 = *(int *)(iVar7 + 8) + 0xc;
    }
    else {
      auStack_88[0] = 0xe;
      iVar6 = *(int *)(iVar7 + 8) + 4;
    }
    *(int *)(iVar7 + 8) = iVar6;
    auStack_88[1] = 0;
    auStack_88[2] = 3;
    auStack_88[3] = 0;
    *(ushort *)(iVar7 + 0xc) = *(ushort *)(iVar7 + 0xc) | 4;
    iVar7 = 2;
  }
  if ((uVar5 & 0x10000) != 0) {
    if ((uVar5 & 0xff2) == 0) {
      iVar6 = uVar12 - 1;
    }
    else {
      iVar6 = 0;
    }
    (&uStack_94)[iVar7 * 4] = (short)iVar6;
    piVar9 = (int *)(iVar6 * 0x10 + 8 + iVar14);
    *(undefined2 *)(abStack_90 + iVar7 * 8 + -2) = *(undefined2 *)(iVar6 * 0x10 + 8 + iVar14);
    if ((*(byte *)(iVar4 + 0xec) & 0x80) == 0) {
      abStack_90[iVar7 * 8] = 2;
      *piVar9 = *piVar9 + 0xc;
    }
    else {
      abStack_90[iVar7 * 8] = 0xe;
      *piVar9 = *piVar9 + 4;
    }
    abStack_90[iVar7 * 8 + 1] = 0;
    abStack_90[iVar7 * 8 + 2] = 6;
    *(undefined1 *)((int)auStack_8c + iVar7 * 8 + -1) = 0;
    iVar7 = iVar7 + 1;
    uVar12 = uStack_a4;
  }
  if ((uVar13 & 8) != 0) {
    if ((uVar5 & 8) == 0) {
      iVar6 = uVar12 - 1;
    }
    else {
      iVar6 = 0;
    }
    (&uStack_94)[iVar7 * 4] = (short)iVar6;
    iVar6 = iVar6 * 0x10 + iVar14;
    iVar7 = iVar7 + 1;
    uVar1 = *(undefined2 *)(iVar6 + 8);
    *(undefined1 *)(&uStack_98 + iVar7 * 2) = 4;
    *(undefined2 *)((int)&uStack_9c + iVar7 * 8 + 2) = uVar1;
    *(undefined1 *)((int)&uStack_98 + iVar7 * 8 + 1) = 0;
    *(undefined1 *)((int)&uStack_98 + iVar7 * 8 + 2) = 10;
    *(undefined1 *)((int)&uStack_98 + iVar7 * 8 + 3) = 0;
    *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) | 8;
    *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 4;
  }
  uVar13 = 0;
  if (uStack_9c != 0) {
    puStack_a0 = (undefined4 *)(iStack_4 + 0x34);
    do {
      bVar11 = (byte)uVar13;
      if ((uVar5 & 0x10 << (bVar11 & 0x1f)) == 0) {
        iVar6 = uStack_a4 - 1;
      }
      else {
        iVar6 = 0;
      }
      (&uStack_94)[iVar7 * 4] = (short)iVar6;
      uVar2 = *(undefined4 *)(param_2 + 0x3c);
      iVar6 = iVar6 * 0x10 + iVar14;
      *(undefined2 *)(abStack_90 + iVar7 * 8 + -2) = *(undefined2 *)(iVar6 + 8);
      bVar3 = FUN_00755aa0(*puStack_a0,uVar2);
      abStack_90[iVar7 * 8] = bVar3;
      abStack_90[iVar7 * 8 + 1] = 0;
      abStack_90[iVar7 * 8 + 2] = 5;
      *(byte *)((int)auStack_8c + iVar7 * 8 + -1) = bVar11;
      iVar8 = FUN_007522e0(bVar3);
      *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + iVar8;
      puStack_a0 = puStack_a0 + 1;
      *(ushort *)(iVar6 + 0xc) = *(ushort *)(iVar6 + 0xc) | (ushort)(0x10 << (bVar11 & 0x1f));
      iVar7 = iVar7 + 1;
      uVar13 = uVar13 + 1;
    } while (uVar13 < uStack_9c);
  }
  iVar6 = uStack_a4 - 1;
  if (1 < *(uint *)(uStack_98 + 0x10)) {
    (&uStack_94)[iVar7 * 4] = (short)iVar6;
    piVar9 = (int *)(iVar6 * 0x10 + 8 + iVar14);
    *(undefined2 *)(abStack_90 + iVar7 * 8 + -2) = *(undefined2 *)(iVar6 * 0x10 + 8 + iVar14);
    if (*(uint *)(uStack_98 + 0x10) < 4) {
      uVar13 = *(uint *)(iVar4 + 0xec);
      if (*(uint *)(uStack_98 + 0x10) < 3) {
        if ((uVar13 & 0x10) == 0) {
          if ((uVar13 & 4) == 0) {
            if (-1 < (char)uVar13) goto LAB_007c9a68;
            abStack_90[iVar7 * 8] = 0xe;
          }
          else {
            abStack_90[iVar7 * 8] = 9;
          }
        }
        else {
          abStack_90[iVar7 * 8] = 0xb;
        }
      }
      else {
        if (-1 < (char)uVar13) goto LAB_007c9a09;
        abStack_90[iVar7 * 8] = 0xe;
      }
LAB_007c9a79:
      iVar8 = *piVar9 + 4;
    }
    else {
      uVar13 = *(uint *)(iVar4 + 0xec);
LAB_007c9a09:
      if ((uVar13 & 0x20) == 0) {
        if ((uVar13 & 8) == 0) {
LAB_007c9a68:
          if ((uVar13 & 2) == 0) {
            abStack_90[iVar7 * 8] = 4;
          }
          else {
            abStack_90[iVar7 * 8] = 8;
          }
          goto LAB_007c9a79;
        }
        abStack_90[iVar7 * 8] = 10;
        iVar8 = *piVar9 + 8;
      }
      else {
        abStack_90[iVar7 * 8] = 0xc;
        iVar8 = *piVar9 + 8;
      }
    }
    *piVar9 = iVar8;
    abStack_90[iVar7 * 8 + 1] = 0;
    abStack_90[iVar7 * 8 + 2] = 1;
    *(undefined1 *)((int)auStack_8c + iVar7 * 8 + -1) = 0;
    iVar7 = iVar7 + 1;
  }
  (&uStack_94)[iVar7 * 4] = (short)iVar6;
  piVar9 = (int *)(iVar6 * 0x10 + 8 + iVar14);
  *(undefined2 *)(abStack_90 + iVar7 * 8 + -2) = *(undefined2 *)(iVar6 * 0x10 + 8 + iVar14);
  if (*(uint *)(uStack_98 + 0x10) < 3) {
    abStack_90[iVar7 * 8] = 6;
LAB_007c9ad3:
    iVar6 = *piVar9 + 4;
  }
  else {
    if ((*(byte *)(iVar4 + 0xec) & 1) != 0) {
      abStack_90[iVar7 * 8] = 5;
      goto LAB_007c9ad3;
    }
    abStack_90[iVar7 * 8] = 7;
    iVar6 = *piVar9 + 8;
  }
  *piVar9 = iVar6;
  abStack_90[iVar7 * 8 + 1] = 0;
  abStack_90[iVar7 * 8 + 2] = 2;
  *(undefined1 *)((int)auStack_8c + iVar7 * 8 + -1) = 0;
  iVar7 = iVar7 + 1;
LAB_007c9c15:
  (&uStack_94)[iVar7 * 4] = 0xff;
  (abStack_90 + iVar7 * 8 + -2)[0] = 0;
  (abStack_90 + iVar7 * 8 + -2)[1] = 0;
  abStack_90[iVar7 * 8] = 0x11;
  abStack_90[iVar7 * 8 + 1] = 0;
  abStack_90[iVar7 * 8 + 2] = 0;
  *(undefined1 *)((int)auStack_8c + iVar7 * 8 + -1) = 0;
  FUN_007faa30();
  if (1 < uStack_a4) {
    piVar9 = (int *)(uStack_a4 * 0x10 + -8 + iVar14);
    do {
      if (*piVar9 != 0) break;
      uStack_a4 = uStack_a4 - 1;
      piVar9 = piVar9 + -4;
    } while (1 < uStack_a4);
  }
  if ((uStack_a4 == 1) && (*(char *)(param_2 + 0x1e) != '\0')) {
    iVar7 = FUN_007f5500(*(int *)(param_2 + 0x18),
                         *(int *)(param_2 + 0x3c) * *(int *)(param_2 + 0x18),iVar14,param_2 + 0x14);
    if (iVar7 == 0) {
      return 0;
    }
  }
  else {
    uVar13 = 0;
    if (uStack_a4 != 0) {
      piVar9 = (int *)(param_2 + 0x18);
      do {
        iVar7 = *(int *)(param_2 + 0x3c) * *piVar9;
        if ((*(char *)((int)piVar9 + 6) == '\0') || ((*(byte *)(iVar4 + 0xd4) & 1) == 0)) {
          if ((*(int *)(uStack_98 + 0x20) == 0) &&
             (((*(byte *)(iVar4 + 0xd4) & 1) != 0 || (uStack_a4 == 1)))) {
            *(undefined1 *)((int)piVar9 + 7) = 1;
          }
          else {
            iVar7 = FUN_007f5a00(iVar7,piVar9 + -2);
            if (iVar7 == 0) {
              return 0;
            }
          }
          *(undefined1 *)((int)piVar9 + 6) = 0;
          piVar9[-1] = 0;
        }
        else {
          iVar7 = FUN_007f5500(*piVar9,iVar7,piVar9 + -2,piVar9 + -1);
          if (iVar7 == 0) {
            return 0;
          }
        }
        uVar13 = uVar13 + 1;
        piVar9 = piVar9 + 4;
      } while (uVar13 < uStack_a4);
    }
    if (1 < uStack_a4) {
      if ((*(byte *)(iVar4 + 0xd4) & 1) != 0) {
        *(undefined4 *)(param_2 + 0x30) = 1;
      }
      iVar7 = *(int *)(param_2 + 4);
      puVar10 = (undefined4 *)(param_2 + 0x54);
      do {
        *puVar10 = puVar10[-4];
        puVar10 = puVar10 + 9;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      return 1;
    }
  }
  iVar7 = *(int *)(param_2 + 4);
  *(undefined4 *)(param_2 + 0x30) = 0;
  piVar9 = (int *)(param_2 + 0x54);
  do {
    iVar7 = iVar7 + -1;
    *piVar9 = *(uint *)(param_2 + 0x14) / *(uint *)(param_2 + 0x18) + piVar9[-4];
    piVar9 = piVar9 + 9;
  } while (iVar7 != 0);
  return 1;
}

