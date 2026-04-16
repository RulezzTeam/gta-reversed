/*
 * Decompiled function
 * Entry address: 0x7ff450
 * Signature: undefined FUN_007ff450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ff8c0 @ 0x7ff8c0 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: ushort * | ushort
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 */

void FUN_007ff450(int param_1,int *param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  int iVar11;
  uint *puVar12;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar4 = *(byte *)((int)param_2 + 0x23) & 0xf;
  if ((*(byte *)((int)param_2 + 0x23) & 0xf) != 0) {
    switch(param_2[5]) {
    case 4:
    case 8:
      iVar8 = param_2[2];
      iVar11 = 0;
      if (iVar8 == 0) {
        if (0 < param_2[4]) {
          do {
            pbVar5 = (byte *)(param_2[6] * iVar11 + param_2[1]);
            iVar8 = param_2[3];
            puVar12 = (uint *)(*(int *)(param_1 + 0x10) * iVar11 + *(int *)(param_1 + 0x14));
            do {
              uVar4 = (uint)*pbVar5;
              pbVar5 = pbVar5 + 1;
              *puVar12 = ((uVar4 | 0xffffff00) << 8 | uVar4) << 8 | uVar4;
              iVar8 = iVar8 + -1;
              puVar12 = puVar12 + 1;
            } while (iVar8 != 0);
            iVar11 = iVar11 + 1;
          } while (iVar11 < param_2[4]);
          return;
        }
      }
      else if (0 < param_2[4]) {
        do {
          pbVar5 = (byte *)(param_2[6] * iVar11 + param_2[1]);
          iVar9 = param_2[3];
          puVar7 = (undefined4 *)(*(int *)(param_1 + 0x10) * iVar11 + *(int *)(param_1 + 0x14));
          do {
            bVar1 = *pbVar5;
            pbVar5 = pbVar5 + 1;
            iVar9 = iVar9 + -1;
            *puVar7 = *(undefined4 *)(iVar8 + (uint)bVar1 * 4);
            puVar7 = puVar7 + 1;
          } while (iVar9 != 0);
          iVar11 = iVar11 + 1;
        } while (iVar11 < param_2[4]);
        return;
      }
      break;
    default:
      uStack_8 = 1;
      uStack_4 = FUN_008088d0(0x8000000c);
      FUN_00808820(&uStack_8);
      break;
    case 0x10:
      if (uVar4 == 3 || uVar4 * 0x100 < 0x300) {
        if (uVar4 == 3) {
          iVar8 = 0;
          if (0 < param_2[4]) {
            do {
              puVar10 = (ushort *)(param_2[6] * iVar8 + param_2[1]);
              iVar11 = param_2[3];
              pbVar5 = (byte *)(*(int *)(param_1 + 0x10) * iVar8 + *(int *)(param_1 + 0x14));
              do {
                uVar2 = *puVar10;
                *pbVar5 = (byte)(uVar2 >> 4) & 0xf0;
                pbVar5[1] = (byte)uVar2 & 0xf0;
                pbVar5[2] = (byte)uVar2 << 4;
                if ((uVar2 & 0xf000) == 0xf000) {
                  pbVar5[3] = 0xff;
                }
                else {
                  pbVar5[3] = (byte)(uVar2 >> 8) & 0xf0;
                }
                puVar10 = puVar10 + 1;
                pbVar5 = pbVar5 + 4;
                iVar11 = iVar11 + -1;
              } while (iVar11 != 0);
              iVar8 = iVar8 + 1;
            } while (iVar8 < param_2[4]);
            return;
          }
        }
        else if (uVar4 == 1) {
          iVar8 = 0;
          if (0 < param_2[4]) {
            do {
              puVar10 = (ushort *)(param_2[6] * iVar8 + param_2[1]);
              iVar11 = param_2[3];
              pbVar5 = (byte *)(*(int *)(param_1 + 0x10) * iVar8 + *(int *)(param_1 + 0x14));
              do {
                uVar2 = *puVar10;
                *pbVar5 = (byte)(uVar2 >> 7) & 0xf8;
                pbVar5[1] = (byte)(uVar2 >> 2) & 0xf8;
                pbVar5[2] = (char)uVar2 << 3;
                if ((short)uVar2 < 0) {
                  pbVar5[3] = 0xff;
                }
                else {
                  pbVar5[3] = 0;
                }
                puVar10 = puVar10 + 1;
                pbVar5 = pbVar5 + 4;
                iVar11 = iVar11 + -1;
              } while (iVar11 != 0);
              iVar8 = iVar8 + 1;
            } while (iVar8 < param_2[4]);
            return;
          }
        }
        else if ((uVar4 == 2) && (iVar8 = 0, 0 < param_2[4])) {
          do {
            puVar10 = (ushort *)(param_2[6] * iVar8 + param_2[1]);
            iVar11 = param_2[3];
            pbVar5 = (byte *)(*(int *)(param_1 + 0x10) * iVar8 + *(int *)(param_1 + 0x14));
            do {
              uVar2 = *puVar10;
              pbVar5[3] = 0xff;
              puVar10 = puVar10 + 1;
              *pbVar5 = (byte)(uVar2 >> 8) & 0xf8;
              pbVar5[1] = (byte)(uVar2 >> 3) & 0xfc;
              pbVar5[2] = (char)uVar2 << 3;
              pbVar5 = pbVar5 + 4;
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
            iVar8 = iVar8 + 1;
          } while (iVar8 < param_2[4]);
          return;
        }
      }
      else if ((uVar4 == 10) && (iVar8 = 0, 0 < param_2[4])) {
        do {
          puVar10 = (ushort *)(param_2[6] * iVar8 + param_2[1]);
          iVar11 = param_2[3];
          pbVar5 = (byte *)(*(int *)(param_1 + 0x10) * iVar8 + *(int *)(param_1 + 0x14));
          do {
            uVar2 = *puVar10;
            pbVar5[3] = 0xff;
            puVar10 = puVar10 + 1;
            *pbVar5 = (byte)(uVar2 >> 7) & 0xf8;
            pbVar5[1] = (byte)(uVar2 >> 2) & 0xf8;
            pbVar5[2] = (char)uVar2 << 3;
            pbVar5 = pbVar5 + 4;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
          iVar8 = iVar8 + 1;
        } while (iVar8 < param_2[4]);
        return;
      }
      break;
    case 0x18:
    case 0x20:
      iVar8 = *(int *)(*param_2 + DAT_00b4e9e0 + 0x18);
      if (iVar8 == 0x16) {
        iVar8 = 0;
        if (0 < param_2[4]) {
          do {
            puVar7 = (undefined4 *)(param_2[6] * iVar8 + param_2[1]);
            puVar6 = (undefined1 *)(*(int *)(param_1 + 0x10) * iVar8 + *(int *)(param_1 + 0x14));
            iVar11 = param_2[3];
            do {
              uVar3 = *puVar7;
              puVar6[3] = 0xff;
              puVar6[2] = (char)uVar3;
              *puVar6 = (char)((uint)uVar3 >> 0x10);
              puVar6[1] = (char)((uint)uVar3 >> 8);
              puVar7 = puVar7 + 1;
              puVar6 = puVar6 + 4;
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
            iVar8 = iVar8 + 1;
          } while (iVar8 < param_2[4]);
          return;
        }
      }
      else if (iVar8 == 0x15) {
        iVar8 = 0;
        if (0 < param_2[4]) {
          do {
            puVar7 = (undefined4 *)(param_2[6] * iVar8 + param_2[1]);
            iVar11 = param_2[3];
            puVar6 = (undefined1 *)(*(int *)(param_1 + 0x10) * iVar8 + *(int *)(param_1 + 0x14));
            do {
              uVar3 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar6[2] = (char)uVar3;
              *puVar6 = (char)((uint)uVar3 >> 0x10);
              puVar6[1] = (char)((uint)uVar3 >> 8);
              puVar6[3] = (char)((uint)uVar3 >> 0x18);
              puVar6 = puVar6 + 4;
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
            iVar8 = iVar8 + 1;
          } while (iVar8 < param_2[4]);
          return;
        }
      }
      else {
        if (iVar8 != 0x23) goto LAB_007ff466;
        iVar8 = 0;
        if (0 < param_2[4]) {
          do {
            puVar12 = (uint *)(param_2[6] * iVar8 + param_2[1]);
            iVar11 = param_2[3];
            puVar6 = (undefined1 *)(*(int *)(param_1 + 0x10) * iVar8 + *(int *)(param_1 + 0x14));
            do {
              uVar4 = *puVar12;
              puVar12 = puVar12 + 1;
              *puVar6 = (char)(uVar4 >> 0x16);
              puVar6[1] = (char)(uVar4 >> 0xc);
              puVar6[2] = (char)(uVar4 >> 2);
              puVar6[3] = (byte)(uVar4 >> 0x1e) * 'U';
              iVar11 = iVar11 + -1;
              puVar6 = puVar6 + 4;
            } while (iVar11 != 0);
            iVar8 = iVar8 + 1;
          } while (iVar8 < param_2[4]);
          return;
        }
      }
    }
    return;
  }
LAB_007ff466:
  FUN_007ff8c0(param_1,param_2);
  return;
}

