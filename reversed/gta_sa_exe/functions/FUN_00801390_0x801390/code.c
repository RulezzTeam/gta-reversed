/*
 * Decompiled function
 * Entry address: 0x801390
 * Signature: undefined FUN_00801390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (stack, 0xfffffffffffffbf4, 4) | (global)
 * CALLEE: ? @ (register, 0x14, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 * TYPE: uint * | uint
 * TYPE: undefined1 * | undefined1
 */

void FUN_00801390(int *param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  byte bVar6;
  uint *puVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  code *pcVar12;
  int iVar13;
  char cStack_40d;
  code *pcStack_40c;
  int iStack_408;
  uint auStack_400 [256];
  
  iVar1 = DAT_00b4e9e0;
  iVar10 = *(int *)(param_2 + 0xc);
  if ((iVar10 == 4) || (iVar10 == 8)) {
    bVar8 = *(byte *)((int)param_1 + 0x23) & 0xf;
    bVar6 = (byte)iVar10;
    if (bVar8 == 6) {
      iVar10 = 0;
      iVar9 = 1 << (bVar6 & 0x1f);
      cStack_40d = -1;
      if (0 < iVar9) {
        iVar13 = *(int *)(param_2 + 0x18);
        pbVar5 = (byte *)(iVar13 + 2);
        do {
          auStack_400[iVar10] =
               ((*(byte *)(iVar13 + iVar10 * 4) | 0xffffff00) << 8 | (uint)pbVar5[-1]) << 8 |
               (uint)*pbVar5;
          iVar10 = iVar10 + 1;
          pbVar5 = pbVar5 + 4;
        } while (iVar10 < iVar9);
      }
    }
    else if (bVar8 == 5) {
      iVar10 = 0;
      iVar9 = 1 << (bVar6 & 0x1f);
      cStack_40d = '\0';
      if (0 < iVar9) {
        iVar13 = *(int *)(param_2 + 0x18);
        puVar2 = (undefined1 *)(iVar13 + 1);
        do {
          auStack_400[iVar10] =
               CONCAT31(CONCAT21(CONCAT11(puVar2[2],*(undefined1 *)(iVar13 + iVar10 * 4)),*puVar2),
                        puVar2[1]);
          iVar10 = iVar10 + 1;
          puVar2 = puVar2 + 4;
        } while (iVar10 < iVar9);
      }
    }
    else {
      iVar10 = *(int *)((int)param_1 + DAT_00b4e9e0 + 0x18);
      pcVar12 = (code *)0x0;
      switch(iVar10) {
      case 0x15:
        pcVar12 = FUN_00800b00;
        break;
      case 0x16:
        pcVar12 = FUN_00800aa0;
        break;
      case 0x17:
        pcVar12 = FUN_00800960;
        break;
      case 0x18:
        pcVar12 = FUN_00800930;
        break;
      case 0x19:
        pcVar12 = FUN_00800990;
        break;
      case 0x1a:
        pcVar12 = FUN_008009d0;
        break;
      case 0x1d:
        pcVar12 = FUN_00800a10;
        break;
      case 0x1e:
        pcVar12 = FUN_00800a40;
        break;
      case 0x20:
      case 0x3f:
        pcVar12 = FUN_00800b30;
        break;
      case 0x21:
      case 0x3e:
        pcVar12 = FUN_00800ad0;
        break;
      case 0x32:
        pcVar12 = FUN_00800b70;
        break;
      case 0x33:
        pcVar12 = FUN_00800bd0;
        break;
      case 0x3c:
      case 0x75:
        pcVar12 = FUN_00800b60;
        break;
      case 0x3d:
        pcVar12 = FUN_00800a70;
        break;
      case 0x51:
        pcVar12 = FUN_00800c20;
      }
      cStack_40d = *(char *)(&DAT_00b4e7e0 + iVar10);
      iVar10 = 0;
      if (0 < 1 << (bVar6 & 0x1f)) {
        do {
          uVar4 = (*pcVar12)(*(int *)(param_2 + 0x18) + iVar10 * 4);
          auStack_400[iVar10] = uVar4;
          iVar10 = iVar10 + 1;
        } while (iVar10 < 1 << ((byte)*(undefined4 *)(param_2 + 0xc) & 0x1f));
      }
    }
    iVar10 = 0;
    if (0 < param_1[4]) {
      iVar9 = param_1[3];
      do {
        pbVar5 = (byte *)(*(int *)(param_2 + 0x10) * iVar10 + *(int *)(param_2 + 0x14));
        iVar13 = 0;
        puVar7 = (uint *)(param_1[6] * iVar10 + param_1[1]);
        if (0 < iVar9) {
          do {
            bVar6 = *pbVar5;
            pbVar5 = pbVar5 + 1;
            iVar13 = iVar13 + 1;
            *puVar7 = auStack_400[bVar6];
            iVar9 = param_1[3];
            puVar7 = puVar7 + 1;
          } while (iVar13 < iVar9);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < param_1[4]);
    }
  }
  else {
    if (iVar10 != 0x20) goto LAB_008017f7;
    bVar6 = *(byte *)((int)param_1 + 0x23) & 0xf;
    if (bVar6 == 6) {
      iVar10 = 0;
      if (0 < param_1[4]) {
        iVar9 = param_1[3];
        do {
          iVar13 = 0;
          pbVar5 = (byte *)(*(int *)(param_2 + 0x10) * iVar10 + *(int *)(param_2 + 0x14));
          puVar7 = (uint *)(param_1[6] * iVar10 + param_1[1]);
          if (0 < iVar9) {
            do {
              iVar13 = iVar13 + 1;
              *puVar7 = ((*pbVar5 | 0xffffff00) << 8 | (uint)pbVar5[1]) << 8 | (uint)pbVar5[2];
              iVar9 = param_1[3];
              pbVar5 = pbVar5 + 4;
              puVar7 = puVar7 + 1;
            } while (iVar13 < iVar9);
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < param_1[4]);
      }
      goto LAB_00801448;
    }
    if (bVar6 == 5) {
      iVar10 = 0;
      if (0 < param_1[4]) {
        iVar9 = param_1[3];
        do {
          iVar13 = 0;
          puVar2 = (undefined1 *)(*(int *)(param_2 + 0x10) * iVar10 + *(int *)(param_2 + 0x14));
          puVar11 = (undefined4 *)(param_1[6] * iVar10 + param_1[1]);
          if (0 < iVar9) {
            do {
              iVar13 = iVar13 + 1;
              *puVar11 = CONCAT31(CONCAT21(CONCAT11(puVar2[3],*puVar2),puVar2[1]),puVar2[2]);
              iVar9 = param_1[3];
              puVar2 = puVar2 + 4;
              puVar11 = puVar11 + 1;
            } while (iVar13 < iVar9);
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < param_1[4]);
      }
      goto LAB_008017f7;
    }
    iVar10 = *(int *)((int)param_1 + DAT_00b4e9e0 + 0x18);
    pcStack_40c = (code *)0x0;
    switch(iVar10) {
    case 0x15:
      pcStack_40c = FUN_00800b00;
      break;
    case 0x16:
      pcStack_40c = FUN_00800aa0;
      break;
    case 0x17:
      pcStack_40c = FUN_00800960;
      break;
    case 0x18:
      pcStack_40c = FUN_00800930;
      break;
    case 0x19:
      pcStack_40c = FUN_00800990;
      break;
    case 0x1a:
      pcStack_40c = FUN_008009d0;
      break;
    case 0x1d:
      pcStack_40c = FUN_00800a10;
      break;
    case 0x1e:
      pcStack_40c = FUN_00800a40;
      break;
    case 0x20:
    case 0x3f:
      pcStack_40c = FUN_00800b30;
      break;
    case 0x21:
    case 0x3e:
      pcStack_40c = FUN_00800ad0;
      break;
    case 0x32:
      pcStack_40c = FUN_00800b70;
      break;
    case 0x33:
      pcStack_40c = FUN_00800bd0;
      break;
    case 0x3c:
    case 0x75:
      pcStack_40c = FUN_00800b60;
      break;
    case 0x3d:
      pcStack_40c = FUN_00800a70;
      break;
    case 0x51:
      pcStack_40c = FUN_00800c20;
    }
    cStack_40d = *(char *)(&DAT_00b4e7e0 + iVar10);
    iStack_408 = 0;
    if (0 < param_1[4]) {
      iVar10 = param_1[3];
      do {
        iVar13 = *(int *)(param_2 + 0x10) * iStack_408 + *(int *)(param_2 + 0x14);
        puVar11 = (undefined4 *)(param_1[6] * iStack_408 + param_1[1]);
        iVar9 = 0;
        if (0 < iVar10) {
          do {
            uVar3 = (*pcStack_40c)(iVar13);
            *puVar11 = uVar3;
            iVar10 = param_1[3];
            iVar13 = iVar13 + 4;
            puVar11 = puVar11 + 1;
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar10);
        }
        iStack_408 = iStack_408 + 1;
      } while (iStack_408 < param_1[4]);
    }
  }
  if (cStack_40d == -1) {
LAB_00801448:
    *(undefined1 *)((int)param_1 + iVar1 + 8) = 0;
    return;
  }
LAB_008017f7:
  *(undefined1 *)((int)param_1 + iVar1 + 8) = 1;
  if (param_1 == (int *)*param_1) {
    return;
  }
  *(undefined1 *)(*param_1 + DAT_00b4e9e0 + 8) = 1;
  return;
}

