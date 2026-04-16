/*
 * Decompiled function
 * Entry address: 0x8001e0
 * Signature: undefined FUN_008001e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: FUN_007ffff0 @ 0x7ffff0 | (global)
 * CALLEE: FUN_0080cd10 @ 0x80cd10 | (global)
 * CALLEE: FUN_007fb2d0 @ 0x7fb2d0 | (global)
 * CALLEE: FUN_007fb0e0 @ 0x7fb0e0 | (global)
 * CALLEE: FUN_00800c80 @ 0x800c80 | (global)
 * CALLEE: FUN_00800810 @ 0x800810 | (global)
 * CALLEE: ? @ (stack, 0xfffffffffffffdf0, 4) | (global)
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * CALLEE: FUN_00801390 @ 0x801390 | (global)
 * CALLEE: FUN_007faff0 @ 0x7faff0 | (global)
 * CALLEE: FUN_007faec0 @ 0x7faec0 | (global)
 * CALLEE: FUN_00802740 @ 0x802740 | (global)
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: ushort * | ushort
 * TYPE: byte * | byte
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_008001e0(int *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  undefined4 uVar5;
  bool bVar6;
  bool bVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  byte *pbVar12;
  ushort *puVar13;
  uint uVar14;
  undefined2 *puVar15;
  int iVar16;
  int iVar17;
  int iStack_220;
  int iStack_21c;
  code *pcStack_210;
  undefined4 uStack_20c;
  uint uStack_208;
  undefined4 uStack_204;
  undefined2 auStack_200 [256];
  
  iVar10 = DAT_00b4e9e0;
  bVar7 = false;
  bVar6 = false;
  if ((*(byte *)(DAT_00b4e9e0 + 10 + (int)param_1) & 0xf0) != 0) {
    uStack_208 = 1;
    uStack_204 = FUN_008088d0(2,s_Conversion_to_compressed_rasters_008e2638);
    FUN_00808820(&uStack_208);
    return 0;
  }
  uVar14 = (uint)*(byte *)((int)param_1 + 0x23) << 8;
  if ((char)param_1[8] == '\0') {
    iVar9 = FUN_007ffff0(param_2);
    *(undefined *)((int)param_1 + iVar10 + 8) = (&DAT_0085c675)[(iVar9 >> 8 & 0xfU) * 8];
  }
  else {
    iVar9 = *(int *)((int)param_1 + DAT_00b4e9e0 + 0x18);
    if (iVar9 == 0x29) {
      if ((uVar14 & 0xf00) == 0x500) {
        *(undefined1 *)((int)param_1 + DAT_00b4e9e0 + 8) = 1;
      }
      else {
        *(undefined1 *)((int)param_1 + DAT_00b4e9e0 + 8) = 0;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + DAT_00b4e9e0 + 8) = *(undefined1 *)(&DAT_00b4e7e0 + iVar9);
    }
  }
  if ((*(char *)((int)param_1 + iVar10 + 8) != '\0') && (param_1 != (int *)*param_1)) {
    *(undefined1 *)(*param_1 + DAT_00b4e9e0 + 8) = 1;
  }
  if ((param_1[3] != *(int *)(param_2 + 4)) ||
     (iVar10 = param_2, param_1[4] != *(int *)(param_2 + 8))) {
    iVar10 = FUN_0080cd10(param_2,param_1[3],param_1[4]);
  }
  if ((*(byte *)((int)param_1 + 0x22) & 4) == 0) {
    iVar9 = FUN_007fb2d0(param_1,0,5);
    if (iVar9 == 0) {
      return 0;
    }
  }
  else {
    bVar7 = true;
  }
  uStack_208 = uVar14 & 0x6000;
  if (uStack_208 != 0) {
    if ((*(byte *)((int)param_1 + 0x22) & 0x10) == 0) {
      iVar9 = FUN_007fb0e0(param_1,5);
      if (iVar9 == 0) {
        return 0;
      }
    }
    else {
      bVar6 = true;
    }
  }
  switch(param_1[5]) {
  case 4:
  case 8:
    FUN_00800c80(param_1,iVar10);
    break;
  default:
    pcStack_210 = (code *)0x1;
    uStack_20c = FUN_008088d0(0x8000000c);
    FUN_00808820(&pcStack_210);
    break;
  case 0x10:
    iVar9 = *(int *)(iVar10 + 0xc);
    if ((iVar9 == 4) || (iVar9 == 8)) {
      pcVar11 = (code *)FUN_00800810(*(undefined4 *)(DAT_00b4e9e0 + 0x18 + (int)param_1));
      iVar9 = 0;
      puVar15 = auStack_200;
      if (*(int *)(iVar10 + 0xc) == 4) {
        do {
          uVar8 = (*pcVar11)(*(int *)(iVar10 + 0x18) + iVar9);
          *puVar15 = uVar8;
          iVar9 = iVar9 + 4;
          puVar15 = puVar15 + 1;
        } while (iVar9 < 0x40);
      }
      else {
        do {
          uVar8 = (*pcVar11)(*(int *)(iVar10 + 0x18) + iVar9);
          *puVar15 = uVar8;
          iVar9 = iVar9 + 4;
          puVar15 = puVar15 + 1;
        } while (iVar9 < 0x400);
      }
      iVar9 = 0;
      if (0 < param_1[4]) {
        iVar16 = param_1[3];
        do {
          pbVar12 = (byte *)(*(int *)(iVar10 + 0x10) * iVar9 + *(int *)(iVar10 + 0x14));
          iVar17 = 0;
          puVar15 = (undefined2 *)(param_1[6] * iVar9 + param_1[1]);
          if (0 < iVar16) {
            do {
              bVar4 = *pbVar12;
              pbVar12 = pbVar12 + 1;
              iVar17 = iVar17 + 1;
              *puVar15 = auStack_200[bVar4];
              iVar16 = param_1[3];
              puVar15 = puVar15 + 1;
            } while (iVar17 < iVar16);
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < param_1[4]);
      }
    }
    else if (iVar9 == 0x20) {
      uVar5 = *(undefined4 *)(DAT_00b4e9e0 + 0x18 + (int)param_1);
      switch(uVar5) {
      case 0x17:
        iStack_220 = 0;
        if (0 < param_1[4]) {
          iVar9 = param_1[3];
          do {
            pbVar12 = (byte *)(*(int *)(iVar10 + 0x10) * iStack_220 + *(int *)(iVar10 + 0x14));
            iVar16 = 0;
            puVar13 = (ushort *)(param_1[6] * iStack_220 + param_1[1]);
            if (0 < iVar9) {
              do {
                bVar4 = *pbVar12;
                pbVar1 = pbVar12 + 1;
                pbVar2 = pbVar12 + 2;
                pbVar12 = pbVar12 + 4;
                *puVar13 = ((bVar4 & 0xfff8) << 5 | (ushort)(*pbVar1 & 0xfc)) << 3 |
                           (ushort)(*pbVar2 >> 3);
                iVar9 = param_1[3];
                iVar16 = iVar16 + 1;
                puVar13 = puVar13 + 1;
              } while (iVar16 < iVar9);
            }
            iStack_220 = iStack_220 + 1;
          } while (iStack_220 < param_1[4]);
        }
        break;
      case 0x18:
        iStack_220 = 0;
        if (0 < param_1[4]) {
          iVar9 = param_1[3];
          do {
            iVar16 = 0;
            pbVar12 = (byte *)(*(int *)(iVar10 + 0x10) * iStack_220 + *(int *)(iVar10 + 0x14));
            puVar13 = (ushort *)(param_1[6] * iStack_220 + param_1[1]);
            if (0 < iVar9) {
              do {
                *puVar13 = ((ushort)(*pbVar12 & 0xf8) << 5 | (ushort)(pbVar12[1] & 0xf8)) << 2 |
                           (ushort)(pbVar12[2] >> 3);
                iVar9 = param_1[3];
                iVar16 = iVar16 + 1;
                pbVar12 = pbVar12 + 4;
                puVar13 = puVar13 + 1;
              } while (iVar16 < iVar9);
            }
            iStack_220 = iStack_220 + 1;
          } while (iStack_220 < param_1[4]);
        }
        break;
      case 0x19:
        iStack_220 = 0;
        if (0 < param_1[4]) {
          iVar9 = param_1[3];
          do {
            pbVar12 = (byte *)(*(int *)(iVar10 + 0x10) * iStack_220 + *(int *)(iVar10 + 0x14));
            iVar16 = 0;
            puVar13 = (ushort *)(param_1[6] * iStack_220 + param_1[1]);
            if (0 < iVar9) {
              do {
                pbVar1 = pbVar12 + 3;
                bVar4 = *pbVar12;
                pbVar2 = pbVar12 + 1;
                pbVar3 = pbVar12 + 2;
                pbVar12 = pbVar12 + 4;
                *puVar13 = (((*pbVar1 & 0xff80) * 2 | (ushort)(bVar4 & 0xf8)) << 5 |
                           (ushort)(*pbVar2 & 0xf8)) << 2 | (ushort)(*pbVar3 >> 3);
                iVar9 = param_1[3];
                iVar16 = iVar16 + 1;
                puVar13 = puVar13 + 1;
              } while (iVar16 < iVar9);
            }
            iStack_220 = iStack_220 + 1;
          } while (iStack_220 < param_1[4]);
        }
        break;
      case 0x1a:
        iStack_220 = 0;
        if (0 < param_1[4]) {
          iVar9 = param_1[3];
          do {
            pbVar12 = (byte *)(*(int *)(iVar10 + 0x10) * iStack_220 + *(int *)(iVar10 + 0x14));
            iVar16 = 0;
            puVar13 = (ushort *)(param_1[6] * iStack_220 + param_1[1]);
            if (0 < iVar9) {
              do {
                pbVar1 = pbVar12 + 3;
                bVar4 = *pbVar12;
                pbVar2 = pbVar12 + 2;
                pbVar3 = pbVar12 + 1;
                pbVar12 = pbVar12 + 4;
                iVar16 = iVar16 + 1;
                *puVar13 = ((*pbVar1 & 0xfff0) << 4 | (ushort)(bVar4 & 0xf0)) << 4 |
                           (ushort)(byte)(*pbVar3 & 0xf0 | *pbVar2 >> 4);
                iVar9 = param_1[3];
                puVar13 = puVar13 + 1;
              } while (iVar16 < iVar9);
            }
            iStack_220 = iStack_220 + 1;
          } while (iStack_220 < param_1[4]);
        }
        break;
      default:
        pcStack_210 = (code *)FUN_00800810(uVar5);
        iStack_220 = 0;
        if (0 < param_1[4]) {
          iVar9 = param_1[3];
          do {
            iVar16 = *(int *)(iVar10 + 0x10) * iStack_220 + *(int *)(iVar10 + 0x14);
            puVar15 = (undefined2 *)(param_1[6] * iStack_220 + param_1[1]);
            iStack_21c = 0;
            if (0 < iVar9) {
              do {
                uVar8 = (*pcStack_210)(iVar16);
                *puVar15 = uVar8;
                iVar9 = param_1[3];
                iVar16 = iVar16 + 4;
                puVar15 = puVar15 + 1;
                iStack_21c = iStack_21c + 1;
              } while (iStack_21c < iVar9);
            }
            iStack_220 = iStack_220 + 1;
          } while (iStack_220 < param_1[4]);
        }
      }
    }
    break;
  case 0x18:
  case 0x20:
    FUN_00801390(param_1,iVar10);
    break;
  case 0x40:
  case 0x80:
    break;
  }
  if ((uStack_208 != 0) && (!bVar6)) {
    FUN_007faff0(param_1);
  }
  if (!bVar7) {
    FUN_007faec0(param_1);
  }
  if (iVar10 != param_2) {
    FUN_00802740(iVar10);
  }
  return 1;
}

