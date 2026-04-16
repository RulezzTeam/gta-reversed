/*
 * Decompiled function
 * Entry address: 0x7eb260
 * Signature: undefined FUN_007eb260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte * | byte
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_007eb260(uint param_1,int param_2,int param_3,byte *param_4,int param_5,int *param_6)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  
  puStack_10 = *(undefined1 **)(param_5 + 0x34);
  uVar6 = *(uint *)(param_5 + 0x20);
  uStack_14 = param_6[1];
  pbVar8 = (byte *)*param_6;
  uVar3 = *(uint *)(param_5 + 0x1c);
  if (puStack_10 < *(undefined1 **)(param_5 + 0x30)) {
    puStack_c = *(undefined1 **)(param_5 + 0x30) + (-1 - (int)puStack_10);
  }
  else {
    puStack_c = (undefined1 *)(*(int *)(param_5 + 0x2c) - (int)puStack_10);
  }
  uVar5 = *(uint *)(&DAT_008e21b8 + param_1 * 4);
  uVar2 = *(uint *)(&DAT_008e21b8 + param_2 * 4);
  while( true ) {
    for (; uVar3 < 0x14; uVar3 = uVar3 + 8) {
      uStack_14 = uStack_14 - 1;
      uVar6 = uVar6 | (uint)*pbVar8 << ((byte)uVar3 & 0x1f);
      pbVar8 = pbVar8 + 1;
    }
    uVar7 = (uint)*(byte *)(param_3 + (uVar5 & uVar6) * 8);
    iVar9 = param_3 + (uVar5 & uVar6) * 8;
    if (uVar7 != 0) break;
LAB_007eb32b:
    uVar3 = uVar3 - *(byte *)(iVar9 + 1);
    uVar6 = uVar6 >> (*(byte *)(iVar9 + 1) & 0x1f);
    *puStack_10 = *(undefined1 *)(iVar9 + 4);
    puStack_10 = puStack_10 + 1;
    puStack_c = puStack_c + -1;
LAB_007eb34b:
    if ((puStack_c < (undefined1 *)0x102) || (uStack_14 < 10)) {
      uVar5 = param_6[1] - uStack_14;
      if (uVar3 >> 3 < param_6[1] - uStack_14) {
        uVar5 = uVar3 >> 3;
      }
      *(uint *)(param_5 + 0x20) = uVar6;
      *(uint *)(param_5 + 0x1c) = uVar3 + uVar5 * -8;
      iVar9 = *param_6;
      param_6[1] = uVar5 + uStack_14;
      *param_6 = (int)pbVar8 - uVar5;
      param_6[2] = param_6[2] + (((int)pbVar8 - uVar5) - iVar9);
      *(undefined1 **)(param_5 + 0x34) = puStack_10;
      return 0;
    }
  }
LAB_007eb2f6:
  uVar6 = uVar6 >> (*(byte *)(iVar9 + 1) & 0x1f);
  uVar3 = uVar3 - *(byte *)(iVar9 + 1);
  if ((uVar7 & 0x10) == 0) {
    if ((uVar7 & 0x40) == 0) goto code_r0x007eb311;
    if ((uVar7 & 0x20) != 0) {
      uVar5 = param_6[1] - uStack_14;
      if (uVar3 >> 3 < param_6[1] - uStack_14) {
        uVar5 = uVar3 >> 3;
      }
      *(uint *)(param_5 + 0x20) = uVar6;
      *(uint *)(param_5 + 0x1c) = uVar3 + uVar5 * -8;
      iVar9 = *param_6;
      param_6[1] = uVar5 + uStack_14;
      *param_6 = (int)pbVar8 - uVar5;
      param_6[2] = param_6[2] + (((int)pbVar8 - uVar5) - iVar9);
      *(undefined1 **)(param_5 + 0x34) = puStack_10;
      return 1;
    }
    param_6[6] = (int)s_invalid_literal_length_code_008e0f88;
  }
  else {
    uVar7 = uVar7 & 0xf;
    param_1 = (*(uint *)(&DAT_008e21b8 + uVar7 * 4) & uVar6) + *(int *)(iVar9 + 4);
    uVar6 = uVar6 >> (sbyte)uVar7;
    for (uVar3 = uVar3 - uVar7; uVar3 < 0xf; uVar3 = uVar3 + 8) {
      uStack_14 = uStack_14 - 1;
      uVar6 = uVar6 | (uint)*pbVar8 << ((byte)uVar3 & 0x1f);
      pbVar8 = pbVar8 + 1;
    }
    uVar7 = uVar2 & uVar6;
    pbVar10 = param_4;
    while( true ) {
      pbVar10 = pbVar10 + uVar7 * 8;
      bVar1 = *pbVar10;
      uVar6 = uVar6 >> (pbVar10[1] & 0x1f);
      uVar3 = uVar3 - pbVar10[1];
      if ((bVar1 & 0x10) != 0) {
        uVar7 = bVar1 & 0xf;
        for (; uVar3 < uVar7; uVar3 = uVar3 + 8) {
          uStack_14 = uStack_14 - 1;
          uVar6 = uVar6 | (uint)*pbVar8 << ((byte)uVar3 & 0x1f);
          pbVar8 = pbVar8 + 1;
        }
        uVar13 = (*(uint *)(&DAT_008e21b8 + uVar7 * 4) & uVar6) + *(int *)(pbVar10 + 4);
        uVar6 = uVar6 >> (sbyte)uVar7;
        uVar3 = uVar3 - uVar7;
        puStack_c = puStack_c + -param_1;
        if ((uint)((int)puStack_10 - *(int *)(param_5 + 0x28)) < uVar13) {
          uVar13 = (*(int *)(param_5 + 0x28) - (int)puStack_10) + uVar13;
          puVar12 = (undefined1 *)(*(int *)(param_5 + 0x2c) - uVar13);
          if (uVar13 < param_1) {
            param_1 = param_1 - uVar13;
            do {
              *puStack_10 = *puVar12;
              puStack_10 = puStack_10 + 1;
              puVar12 = puVar12 + 1;
              uVar13 = uVar13 - 1;
            } while (uVar13 != 0);
            puVar12 = *(undefined1 **)(param_5 + 0x28);
          }
        }
        else {
          puVar11 = puStack_10 + -uVar13;
          *puStack_10 = *puVar11;
          puVar12 = puVar11 + 2;
          puStack_10[1] = puVar11[1];
          param_1 = param_1 - 2;
          puStack_10 = puStack_10 + 2;
        }
        do {
          *puStack_10 = *puVar12;
          puStack_10 = puStack_10 + 1;
          puVar12 = puVar12 + 1;
          param_1 = param_1 - 1;
        } while (param_1 != 0);
        goto LAB_007eb34b;
      }
      if ((bVar1 & 0x40) != 0) break;
      uVar7 = (*(uint *)(&DAT_008e21b8 + (uint)bVar1 * 4) & uVar6) + *(int *)(pbVar10 + 4);
    }
    param_6[6] = (int)s_invalid_distance_code_008e0fa4;
  }
  uVar5 = param_6[1] - uStack_14;
  if (uVar3 >> 3 < param_6[1] - uStack_14) {
    uVar5 = uVar3 >> 3;
  }
  *(uint *)(param_5 + 0x20) = uVar6;
  *(uint *)(param_5 + 0x1c) = uVar3 + uVar5 * -8;
  iVar9 = *param_6;
  param_6[1] = uVar5 + uStack_14;
  *param_6 = (int)pbVar8 - uVar5;
  param_6[2] = param_6[2] + (((int)pbVar8 - uVar5) - iVar9);
  *(undefined1 **)(param_5 + 0x34) = puStack_10;
  return 0xfffffffd;
code_r0x007eb311:
  iVar4 = (*(uint *)(&DAT_008e21b8 + uVar7 * 4) & uVar6) + *(int *)(iVar9 + 4);
  uVar7 = (uint)*(byte *)(iVar9 + iVar4 * 8);
  iVar9 = iVar9 + iVar4 * 8;
  if (uVar7 == 0) goto LAB_007eb32b;
  goto LAB_007eb2f6;
}

