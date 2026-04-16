/*
 * Decompiled function
 * Entry address: 0x1133d70
 * Signature: undefined FUN_01133d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0115d5b8 @ 0x115d5b8 | (global)
 * TYPE: ushort * | ushort
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void FUN_01133d70(int param_1,int param_2,int param_3,int param_4,short *param_5,int param_6,
                 ushort *param_7,int param_8,ushort *param_9,int param_10,int param_11,int param_12)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  int iStack_42c;
  int iStack_428;
  byte abStack_424 [1024];
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  byte bStack_15;
  uint uStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  if (DAT_0149d080 == -1) {
    param_9[8] = 0;
    param_9[9] = 0;
  }
  else if (DAT_0149d080 == 1) {
    param_9[8] = 0;
    param_9[9] = 0;
  }
  else if (DAT_0149d080 == 2) {
    param_9[8] = 0x54;
    param_9[9] = 0;
  }
  else {
    param_9[8] = 0x54;
    param_9[9] = 0;
  }
  if (param_12 == 0) {
    *param_9 = 100;
    param_9[1] = 0x84;
    param_9[2] = 0x80;
    param_9[3] = 0xc28f;
    param_9[4] = 0x3cf5;
    param_9[7] = 9;
  }
  else {
    *param_9 = 0x50;
    param_9[1] = 0x5c;
    param_9[2] = 0x40;
    param_9[3] = 0xcccd;
    param_9[4] = 0x3ccc;
    param_9[7] = 6;
  }
  if (param_11 == 0) {
    uStack_8 = 0x3f800000;
  }
  else {
    uStack_8 = 0x40800000;
    param_9[3] = 0xd70a;
    param_9[4] = 0x3ca3;
  }
  *(undefined4 *)(param_9 + 5) = uStack_8;
  *param_5 = 0;
  *param_7 = 0;
  iStack_1c = 1;
  iStack_10 = 0;
  for (uStack_14 = 0; (int)uStack_14 < 0x400; uStack_14 = uStack_14 + 1) {
    if (param_4 == 0) {
      uVar8 = uStack_14 & 0x80000007;
      if ((int)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xfffffff8) + 1;
      }
      uVar8 = (uint)*(byte *)(param_3 + (int)uStack_14 % 9) ^ *(byte *)(param_2 + uVar8) + uStack_14
      ;
      abStack_424[uStack_14] =
           (byte)((((int)(uVar8 + ((int)uVar8 >> 0x1f & 3U)) >> 2) << 2) % (int)(uint)param_9[2]);
    }
    else {
      abStack_424[uStack_14] = (byte)param_9[2];
    }
  }
  if (DAT_0149d080 == -1) {
    iStack_24 = 4;
  }
  else if (DAT_0149d080 == 1) {
    iStack_24 = 4;
  }
  else if (DAT_0149d080 == 2) {
    iStack_24 = 1;
  }
  else {
    iStack_24 = 1;
  }
  for (uStack_14 = 0; iStack_1c = 1, (int)uStack_14 < iStack_24; uStack_14 = uStack_14 + 1) {
    iStack_c = uStack_14 * 0x107ac + (param_1 - 0xe10U & 0xfffffffc);
    iStack_428 = (uStack_14 * 0x107ac + (param_1 - 0xe10U & 0xfffffffc)) -
                 ((uint)param_9[2] - (uint)abStack_424[iStack_10]);
    for (iStack_42c = 0; iStack_42c < (int)(uint)param_9[7]; iStack_42c = iStack_42c + 1) {
      if (iStack_1c == 0) {
        if (param_4 == 0) {
          iVar7 = FUN_0115d5b8();
          *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
          *param_7 = *param_7 + 1;
        }
        else {
          iVar7 = FUN_0115d5b8();
          *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
          *param_7 = *param_7 + 1;
        }
        iStack_1c = 1;
      }
      iVar7 = iStack_10;
      uVar4 = *param_9;
      uVar5 = param_9[2];
      bVar2 = abStack_424[iStack_10];
      iStack_10 = iStack_10 + 1;
      uVar6 = param_9[1];
      iStack_c = (uint)param_9[1] + iStack_c + (uint)*param_9;
      bVar3 = abStack_424[iVar7 + 1];
      iStack_c = (uint)param_9[2] + iStack_c;
      if (param_4 == 0) {
        iVar7 = FUN_0115d5b8();
        *(int *)(uStack_14 * 0x168 + param_6 + iStack_42c * 0x28) = iVar7 + param_10;
      }
      else {
        iVar7 = FUN_0115d5b8();
        *(int *)(uStack_14 * 0x168 + param_6 + iStack_42c * 0x28) = iVar7 + param_10;
      }
      *param_5 = *param_5 + 1;
      if (param_4 == 0) {
        iVar7 = FUN_0115d5b8();
        *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
        *param_7 = *param_7 + 1;
      }
      else {
        iVar7 = FUN_0115d5b8();
        *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
        *param_7 = *param_7 + 1;
      }
      iVar7 = iStack_10;
      iStack_1c = 0;
      pbVar1 = abStack_424 + iStack_10;
      iStack_10 = iStack_10 + 1;
      iStack_c = (uint)param_9[1] + iStack_c + (uint)*param_9;
      iStack_428 = (uint)abStack_424[iVar7 + 1] +
                   (uint)param_9[1] +
                   ((uint)param_9[2] - (uint)*pbVar1) +
                   (uint)*param_9 +
                   (uint)bVar3 +
                   (uint)uVar6 + ((uint)uVar5 - (uint)bVar2) + (uint)uVar4 + iStack_428;
      iStack_c = (uint)param_9[2] + iStack_c;
      if (param_4 == 0) {
        iVar7 = FUN_0115d5b8();
        *(int *)(uStack_14 * 0x168 + param_6 + 4 + iStack_42c * 0x28) = iVar7 + param_10;
      }
      else {
        iVar7 = FUN_0115d5b8();
        *(int *)(uStack_14 * 0x168 + param_6 + 4 + iStack_42c * 0x28) = iVar7 + param_10;
      }
      *param_5 = *param_5 + 1;
      bStack_15 = 0x80;
      for (iStack_20 = 0; iStack_20 < 8; iStack_20 = iStack_20 + 1) {
        if ((bStack_15 & *(byte *)(param_2 + iStack_42c)) == 0) {
          if (iStack_1c == 0) {
            if (param_4 == 0) {
              iVar7 = FUN_0115d5b8();
              *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
              *param_7 = *param_7 + 1;
            }
            else {
              iVar7 = FUN_0115d5b8();
              *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
              *param_7 = *param_7 + 1;
            }
            iStack_1c = 1;
          }
          iVar7 = iStack_10;
          pbVar1 = abStack_424 + iStack_10;
          iStack_10 = iStack_10 + 1;
          iStack_c = (uint)param_9[1] + iStack_c + (uint)*param_9;
          iStack_428 = (uint)abStack_424[iVar7 + 1] +
                       (uint)param_9[1] +
                       ((uint)param_9[2] - (uint)*pbVar1) + (uint)*param_9 + iStack_428;
          iStack_c = (uint)param_9[2] + iStack_c;
          if (param_4 == 0) {
            iVar7 = FUN_0115d5b8();
            *(int *)(uStack_14 * 0x168 + param_6 + iStack_42c * 0x28 + 8 + iStack_20 * 4) =
                 iVar7 + param_10;
          }
          else {
            iVar7 = FUN_0115d5b8();
            *(int *)(uStack_14 * 0x168 + param_6 + iStack_42c * 0x28 + 8 + iStack_20 * 4) =
                 iVar7 + param_10;
          }
          *param_5 = *param_5 + 1;
        }
        else {
          if (iStack_1c == 1) {
            if (param_4 == 0) {
              iVar7 = FUN_0115d5b8();
              *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
              *param_7 = *param_7 + 1;
            }
            else {
              iVar7 = FUN_0115d5b8();
              *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
              *param_7 = *param_7 + 1;
            }
            iStack_1c = 0;
          }
          iVar7 = iStack_10;
          pbVar1 = abStack_424 + iStack_10;
          iStack_10 = iStack_10 + 1;
          iStack_c = (uint)param_9[1] + iStack_c + (uint)*param_9;
          iStack_428 = (uint)abStack_424[iVar7 + 1] +
                       (uint)param_9[1] +
                       ((uint)param_9[2] - (uint)*pbVar1) + (uint)*param_9 + iStack_428;
          iStack_c = (uint)param_9[2] + iStack_c;
          if (param_4 == 0) {
            iVar7 = FUN_0115d5b8();
            *(int *)(uStack_14 * 0x168 + param_6 + iStack_42c * 0x28 + 8 + iStack_20 * 4) =
                 iVar7 + param_10;
          }
          else {
            iVar7 = FUN_0115d5b8();
            *(int *)(uStack_14 * 0x168 + param_6 + iStack_42c * 0x28 + 8 + iStack_20 * 4) =
                 iVar7 + param_10;
          }
          *param_5 = *param_5 + 1;
        }
        bStack_15 = bStack_15 >> 1;
      }
    }
    if (iStack_1c == 1) {
      if (param_4 == 0) {
        iVar7 = FUN_0115d5b8();
        *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
        *param_7 = *param_7 + 1;
      }
      else {
        iVar7 = FUN_0115d5b8();
        *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
        *param_7 = *param_7 + 1;
      }
      iStack_1c = 0;
    }
    iVar7 = iStack_10;
    pbVar1 = abStack_424 + iStack_10;
    iStack_10 = iStack_10 + 1;
    iStack_c = (uint)param_9[1] + iStack_c + (uint)*param_9;
    iStack_c = (uint)param_9[2] + iStack_c;
    if (param_4 == 0) {
      iVar7 = FUN_0115d5b8((float)((uint)abStack_424[iVar7 + 1] +
                                  (uint)param_9[1] +
                                  ((uint)param_9[2] - (uint)*pbVar1) + (uint)*param_9 + iStack_428))
      ;
      *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
      *param_7 = *param_7 + 1;
    }
    else {
      iVar7 = FUN_0115d5b8();
      *(int *)(param_8 + (uint)*param_7 * 4) = iVar7 + param_10;
      *param_7 = *param_7 + 1;
    }
    iStack_1c = 1;
    iStack_10 = iStack_10 + 1;
    iStack_c = (uint)param_9[1] + iStack_c + (uint)*param_9;
  }
  return;
}

