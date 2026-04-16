/*
 * Decompiled function
 * Entry address: 0x447b80
 * Signature: undefined thunk_FUN_0156cc60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: undefined3 | undefined3
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0156cc60(byte *param_1,short param_2,ushort param_3,short param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 in_EAX;
  undefined3 uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  undefined4 uStack_10;
  
  uVar2 = DAT_00b7cb84;
  pbVar6 = &DAT_0096c014;
  pbVar4 = param_1;
  do {
    bVar1 = *pbVar4;
    uVar3 = (undefined3)((uint)in_EAX >> 8);
    in_EAX = CONCAT31(uVar3,bVar1);
    bVar7 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_0156cc98:
      iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_0156cc9d;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    in_EAX = CONCAT31(uVar3,bVar1);
    bVar7 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_0156cc98;
    pbVar4 = pbVar4 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar5 = 0;
LAB_0156cc9d:
  if (((iVar5 == 0) && (DAT_0096c020 <= DAT_00b7cb84)) && (DAT_00b7cb84 <= DAT_0096c01c)) {
    if (DAT_00b7cb84 - DAT_0096c020 < 0x1f5) {
      return;
    }
    iVar5 = DAT_00b7cb84 - 500;
    *(int *)(FUN_00721dc0 ^ _DAT_01560584) = iVar5;
    DAT_0096c01c = (uint)param_3 + iVar5;
  }
  else {
    uStack_10 = in_EAX;
    iVar5 = FUN_00cb73e0(&DAT_01560058,&uStack_10);
    iVar5 = iVar5 - (int)param_1;
    do {
      bVar1 = *param_1;
      param_1[iVar5] = bVar1;
      param_1 = param_1 + 1;
    } while (bVar1 != 0);
    DAT_0096c020 = uVar2;
    DAT_0096c01c = param_3 + uVar2;
  }
  DAT_0096c010 = (int)param_2;
  DAT_0096c00c = (int)param_4;
  return;
}

