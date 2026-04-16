/*
 * Decompiled function
 * Entry address: 0x80bf20
 * Signature: undefined FUN_0080bf20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0080c430 @ 0x80c430 | (global)
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: uint | uint
 */

void FUN_0080bf20(byte *param_1,int param_2,byte *param_3,uint param_4,int param_5,int param_6)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte bVar9;
  byte bVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iStack_8;
  
  iVar2 = *(int *)(param_6 + 0x10);
  pbVar11 = *(byte **)(param_6 + 0x14);
  if ((param_3 == (byte *)0x4) && (param_4 == 1)) {
    iVar6 = *(int *)(param_6 + 0xc);
    if ((iVar6 == 4) || (iVar6 == 8)) {
      iStack_8 = *(int *)(param_6 + 8);
      iVar6 = *(int *)(param_6 + 0x18);
      if (iStack_8 != 0) {
        do {
          param_4 = 0;
          param_3 = param_1;
          uVar5 = *(uint *)(param_6 + 4);
          pbVar12 = pbVar11;
          if (uVar5 != 0) {
            do {
              bVar9 = *pbVar12;
              pbVar12 = pbVar12 + 1;
              pbVar8 = (byte *)(iVar6 + (uint)bVar9 * 4);
              bVar10 = 8 - (char)DAT_008e26e0;
              uVar4 = (((&DAT_00c9a730)[*(byte *)(iVar6 + 1 + (uint)bVar9 * 4) >> (bVar10 & 0x1f)] |
                       (&DAT_00c9a730)[*pbVar8 >> (bVar10 & 0x1f)] * 2) * 2 |
                      (&DAT_00c9a730)[pbVar8[2] >> (bVar10 & 0x1f)]) * 2 |
                      (&DAT_00c9a730)[pbVar8[3] >> (bVar10 & 0x1f)];
              if (DAT_008e26e0 == 0) {
                bVar9 = *(byte *)(*(int *)(param_5 + 0x4000) + 0x18);
              }
              else {
                bVar9 = FUN_0080c430(*(undefined4 *)
                                      (*(int *)(param_5 + 0x4000) + 0x1c + (uVar4 & 0xf) * 4),
                                     uVar4 >> 4,DAT_008e26e0 + -1);
              }
              if ((param_4 & 1) == 0) {
                *param_3 = *param_3 ^ (*param_3 ^ bVar9) & 0xf;
              }
              else {
                *param_3 = *param_3 & 0xf | bVar9 << 4;
                param_3 = param_3 + 1;
              }
              param_4 = param_4 + 1;
            } while (param_4 < uVar5);
          }
          param_1 = param_1 + param_2;
          pbVar11 = pbVar11 + iVar2;
          iStack_8 = iStack_8 + -1;
        } while (iStack_8 != 0);
        return;
      }
    }
    else if ((iVar6 == 0x20) && (iStack_8 = *(int *)(param_6 + 8), iStack_8 != 0)) {
      do {
        uVar5 = *(uint *)(param_6 + 4);
        param_3 = param_1;
        param_4 = 0;
        pbVar12 = pbVar11;
        if (uVar5 != 0) {
          do {
            bVar9 = 8 - (char)DAT_008e26e0;
            uVar4 = (((&DAT_00c9a730)[*pbVar12 >> (bVar9 & 0x1f)] * 2 |
                     (&DAT_00c9a730)[pbVar12[1] >> (bVar9 & 0x1f)]) * 2 |
                    (&DAT_00c9a730)[pbVar12[2] >> (bVar9 & 0x1f)]) * 2 |
                    (&DAT_00c9a730)[pbVar12[3] >> (bVar9 & 0x1f)];
            if (DAT_008e26e0 == 0) {
              bVar9 = *(byte *)(*(int *)(param_5 + 0x4000) + 0x18);
            }
            else {
              bVar9 = FUN_0080c430(*(undefined4 *)
                                    (*(int *)(param_5 + 0x4000) + 0x1c + (uVar4 & 0xf) * 4),
                                   uVar4 >> 4,DAT_008e26e0 + -1);
            }
            if ((param_4 & 1) == 0) {
              *param_3 = *param_3 ^ (*param_3 ^ bVar9) & 0xf;
            }
            else {
              *param_3 = *param_3 & 0xf | bVar9 << 4;
              param_3 = param_3 + 1;
            }
            param_4 = param_4 + 1;
            pbVar12 = pbVar12 + 4;
          } while (param_4 < uVar5);
        }
        param_1 = param_1 + param_2;
        pbVar11 = pbVar11 + iVar2;
        iStack_8 = iStack_8 + -1;
      } while (iStack_8 != 0);
      return;
    }
  }
  else {
    iVar6 = *(int *)(param_6 + 0xc);
    if ((iVar6 == 4) || (iVar6 == 8)) {
      iVar3 = *(int *)(param_6 + 0x18);
      for (iVar6 = *(int *)(param_6 + 8); iVar6 != 0; iVar6 = iVar6 + -1) {
        pbVar12 = pbVar11;
        pbVar8 = param_1;
        for (iVar7 = *(int *)(param_6 + 4); iVar7 != 0; iVar7 = iVar7 + -1) {
          bVar9 = *pbVar12;
          pbVar12 = pbVar12 + 1;
          pbVar1 = (byte *)(iVar3 + (uint)bVar9 * 4);
          bVar10 = 8 - (char)DAT_008e26e0;
          uVar5 = (((&DAT_00c9a730)[*(byte *)(iVar3 + 1 + (uint)bVar9 * 4) >> (bVar10 & 0x1f)] |
                   (&DAT_00c9a730)[*pbVar1 >> (bVar10 & 0x1f)] * 2) * 2 |
                  (&DAT_00c9a730)[pbVar1[2] >> (bVar10 & 0x1f)]) * 2 |
                  (&DAT_00c9a730)[pbVar1[3] >> (bVar10 & 0x1f)];
          if (DAT_008e26e0 == 0) {
            bVar9 = *(byte *)(*(int *)(param_5 + 0x4000) + 0x18);
          }
          else {
            bVar9 = FUN_0080c430(*(undefined4 *)
                                  (*(int *)(param_5 + 0x4000) + 0x1c + (uVar5 & 0xf) * 4),uVar5 >> 4
                                 ,DAT_008e26e0 + -1);
          }
          *pbVar8 = bVar9;
          pbVar8 = pbVar8 + 1;
        }
        param_1 = param_1 + param_2;
        pbVar11 = pbVar11 + iVar2;
      }
    }
    else if ((iVar6 == 0x20) && (iStack_8 = *(int *)(param_6 + 8), iStack_8 != 0)) {
      do {
        pbVar12 = pbVar11;
        pbVar8 = param_1;
        for (iVar6 = *(int *)(param_6 + 4); iVar6 != 0; iVar6 = iVar6 + -1) {
          bVar9 = 8 - (char)DAT_008e26e0;
          uVar5 = (((&DAT_00c9a730)[*pbVar12 >> (bVar9 & 0x1f)] * 2 |
                   (&DAT_00c9a730)[pbVar12[1] >> (bVar9 & 0x1f)]) * 2 |
                  (&DAT_00c9a730)[pbVar12[2] >> (bVar9 & 0x1f)]) * 2 |
                  (&DAT_00c9a730)[pbVar12[3] >> (bVar9 & 0x1f)];
          if (DAT_008e26e0 == 0) {
            bVar9 = *(byte *)(*(int *)(param_5 + 0x4000) + 0x18);
          }
          else {
            bVar9 = FUN_0080c430(*(undefined4 *)
                                  (*(int *)(param_5 + 0x4000) + 0x1c + (uVar5 & 0xf) * 4),uVar5 >> 4
                                 ,DAT_008e26e0 + -1);
          }
          *pbVar8 = bVar9;
          pbVar8 = pbVar8 + 1;
          pbVar12 = pbVar12 + 4;
        }
        param_1 = param_1 + param_2;
        pbVar11 = pbVar11 + iVar2;
        iStack_8 = iStack_8 + -1;
      } while (iStack_8 != 0);
      return;
    }
  }
  return;
}

