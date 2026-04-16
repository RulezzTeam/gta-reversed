/*
 * Decompiled function
 * Entry address: 0x7e6b90
 * Signature: undefined FUN_007e6b90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint[2] | uint[2
 * TYPE: uint | uint
 * TYPE: byte * | byte
 * TYPE: int | int
 */

void FUN_007e6b90(uint param_1)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  byte *pbVar15;
  uint uStack_18;
  byte *pbStack_14;
  uint uStack_10;
  uint uStack_c;
  uint auStack_8 [2];
  
  iVar5 = param_1;
  uVar7 = *(uint *)(param_1 + 0x70);
  iVar6 = *(int *)(param_1 + 0xec) + 1;
  uVar10 = 0;
  puVar1 = (uint *)(param_1 + 0x100);
  if ((iVar6 != 0) && (puVar1 != (uint *)0x0)) {
    uVar3 = *puVar1;
    uVar4 = (&DAT_008831a8)[*(byte *)(param_1 + 0x124)];
    uVar8 = uVar3 * uVar4;
    bVar2 = *(byte *)(param_1 + 0x10b);
    if (bVar2 == 1) {
      pbStack_14 = (byte *)((uVar3 - 1 >> 3) + iVar6);
      pbVar15 = (byte *)((uVar8 - 1 >> 3) + iVar6);
      if ((uVar7 & 0x10000) == 0) {
        uVar7 = 7 - (uVar3 - 1 & 7);
        uStack_10 = 0;
        uVar13 = 7 - (uVar8 - 1 & 7);
        uVar10 = 7;
        uStack_18 = 1;
      }
      else {
        uVar7 = uVar3 - 1 & 7;
        uVar13 = uVar8 - 1 & 7;
        uStack_10 = 7;
        uStack_18 = -1;
      }
      uStack_c = 0;
      if (uVar3 != 0) {
        do {
          bVar2 = *pbStack_14;
          auStack_8[0] = uVar4;
          if (0 < (int)uVar4) {
            do {
              *pbVar15 = (byte)(0x7f7f >> (7 - (byte)uVar13 & 0x1f)) & *pbVar15 |
                         (bVar2 >> ((byte)uVar7 & 0x1f) & 1) << ((byte)uVar13 & 0x1f);
              if (uVar13 == uVar10) {
                pbVar15 = pbVar15 + -1;
                uVar13 = uStack_10;
              }
              else {
                uVar13 = uVar13 + uStack_18;
              }
              auStack_8[0] = auStack_8[0] - 1;
            } while (auStack_8[0] != 0);
          }
          if (uVar7 == uVar10) {
            pbStack_14 = pbStack_14 + -1;
            uVar7 = uStack_10;
          }
          else {
            uVar7 = uVar7 + uStack_18;
          }
          uStack_c = uStack_c + 1;
        } while (uStack_c < *puVar1);
      }
    }
    else if (bVar2 == 2) {
      pbStack_14 = (byte *)((uVar3 - 1 >> 2) + iVar6);
      pbVar15 = (byte *)((uVar8 - 1 >> 2) + iVar6);
      if ((uVar7 & 0x10000) == 0) {
        uVar7 = (3 - (uVar3 - 1 & 3)) * 2;
        uStack_10 = 0;
        uVar13 = (3 - (uVar8 - 1 & 3)) * 2;
        uVar10 = 6;
        uStack_18 = 2;
      }
      else {
        uVar7 = uVar3 * 2 - 1 & 6;
        uVar13 = uVar8 * 2 - 1 & 6;
        uStack_10 = 6;
        uStack_18 = -2;
      }
      uStack_c = 0;
      if (uVar3 != 0) {
        do {
          bVar2 = *pbStack_14;
          auStack_8[0] = uVar4;
          if (0 < (int)uVar4) {
            do {
              *pbVar15 = (byte)(0x3f3f >> (6 - (byte)uVar13 & 0x1f)) & *pbVar15 |
                         (bVar2 >> ((byte)uVar7 & 0x1f) & 3) << ((byte)uVar13 & 0x1f);
              if (uVar13 == uVar10) {
                pbVar15 = pbVar15 + -1;
                uVar13 = uStack_10;
              }
              else {
                uVar13 = uVar13 + uStack_18;
              }
              auStack_8[0] = auStack_8[0] - 1;
            } while (auStack_8[0] != 0);
          }
          if (uVar7 == uVar10) {
            pbStack_14 = pbStack_14 + -1;
            uVar7 = uStack_10;
          }
          else {
            uVar7 = uVar7 + uStack_18;
          }
          uStack_c = uStack_c + 1;
        } while (uStack_c < *puVar1);
      }
    }
    else if (bVar2 == 4) {
      pbStack_14 = (byte *)((uVar3 - 1 >> 1) + iVar6);
      pbVar15 = (byte *)((uVar8 - 1 >> 1) + iVar6);
      if ((uVar7 & 0x10000) == 0) {
        uStack_18 = 0;
        uVar7 = (uVar3 - 1 & 1) * -4 + 4;
        uVar10 = 4;
        uVar13 = (uVar8 - 1 & 1) * -4 + 4;
        uStack_10 = 4;
      }
      else {
        uVar7 = uVar3 * -4 - 1 & 4;
        uVar13 = uVar8 * -4 - 1 & 4;
        uStack_18 = 4;
        uStack_10 = -4;
      }
      auStack_8[0] = 0;
      if (uVar3 != 0) {
        do {
          bVar2 = *pbStack_14;
          uStack_c = uVar4;
          if (0 < (int)uVar4) {
            do {
              *pbVar15 = (byte)(0xf0f >> (4 - (byte)uVar13 & 0x1f)) & *pbVar15 |
                         (bVar2 >> ((byte)uVar7 & 0x1f) & 0xf) << ((byte)uVar13 & 0x1f);
              if (uVar13 == uVar10) {
                pbVar15 = pbVar15 + -1;
                uVar13 = uStack_18;
              }
              else {
                uVar13 = uVar13 + uStack_10;
              }
              uStack_c = uStack_c - 1;
            } while (uStack_c != 0);
          }
          if (uVar7 == uVar10) {
            pbStack_14 = pbStack_14 + -1;
            uVar7 = uStack_18;
          }
          else {
            uVar7 = uVar7 + uStack_10;
          }
          auStack_8[0] = auStack_8[0] + 1;
        } while (auStack_8[0] < *puVar1);
      }
    }
    else {
      uVar7 = (uint)(bVar2 >> 3);
      uStack_10 = 0;
      puVar11 = (uint *)((uVar3 - 1) * uVar7 + iVar6);
      puVar9 = (uint *)((uVar8 - 1) * uVar7 + iVar6);
      if (uVar3 != 0) {
        do {
          puVar12 = puVar11;
          puVar14 = auStack_8;
          for (uVar10 = (uint)(bVar2 >> 5); uVar10 != 0; uVar10 = uVar10 - 1) {
            *puVar14 = *puVar12;
            puVar12 = puVar12 + 1;
            puVar14 = puVar14 + 1;
          }
          for (uVar10 = uVar7 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(char *)puVar14 = (char)*puVar12;
            puVar12 = (uint *)((int)puVar12 + 1);
            puVar14 = (uint *)((int)puVar14 + 1);
          }
          param_1 = uVar4;
          if (0 < (int)uVar4) {
            do {
              puVar12 = auStack_8;
              puVar14 = puVar9;
              for (uVar10 = (uint)(bVar2 >> 5); uVar10 != 0; uVar10 = uVar10 - 1) {
                *puVar14 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar14 = puVar14 + 1;
              }
              puVar9 = (uint *)((int)puVar9 - uVar7);
              param_1 = param_1 - 1;
              for (uVar10 = uVar7 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
                *(char *)puVar14 = (char)*puVar12;
                puVar12 = (uint *)((int)puVar12 + 1);
                puVar14 = (uint *)((int)puVar14 + 1);
              }
            } while (param_1 != 0);
          }
          puVar11 = (uint *)((int)puVar11 - uVar7);
          uStack_10 = uStack_10 + 1;
        } while (uStack_10 < *puVar1);
      }
    }
    bVar2 = *(byte *)(iVar5 + 0x10b);
    *puVar1 = uVar8;
    *(uint *)(iVar5 + 0x104) = bVar2 * uVar8 + 7 >> 3;
  }
  return;
}

