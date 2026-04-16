/*
 * Decompiled function
 * Entry address: 0x53a050
 * Signature: undefined FUN_0053a050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00409bc8 @ 0x409bc8 | (global)
 * CALLEE: FUN_006c22c0 @ 0x6c22c0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00532010 @ 0x532010 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00539360 @ 0x539360 | (global)
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: char | char
 */

byte * FUN_0053a050(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                   byte param_6)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  char cVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  byte *in_ECX;
  
  bVar5 = *(byte *)(param_1 + 0x36) & 7;
  if (bVar5 == 3) {
    pbVar7 = (byte *)FUN_00409bc8();
    return pbVar7;
  }
  if (bVar5 == 2) {
    if (*(int *)(param_1 + 0x490) != 0) {
      return (byte *)0x0;
    }
    if ((*(int *)(param_1 + 0x590) == 0) && (uVar8 = FUN_006c22c0(), 0xe0 < uVar8)) {
      return (byte *)0x0;
    }
    if ((*(uint *)(param_1 + 0x40) & 0x80000) != 0) {
      return (byte *)0x0;
    }
  }
  else if ((bVar5 == 4) && (*(int *)(param_1 + 0x164) != 0)) {
    return (byte *)0x0;
  }
  iVar9 = 0;
  pbVar7 = in_ECX;
  while ((*pbVar7 & 3) != 0) {
    iVar9 = iVar9 + 1;
    pbVar7 = pbVar7 + 0x28;
    if (0x3b < iVar9) {
      return (byte *)0x0;
    }
  }
  pbVar7 = in_ECX + iVar9 * 0x28;
  if (pbVar7 != (byte *)0x0) {
    bVar5 = *(byte *)(param_1 + 0x36) & 7;
    if (bVar5 == 3) {
      *(byte **)(param_1 + 0x730) = pbVar7;
      FUN_0056e210(0xffffffff);
      if (param_2 != 0) {
        if (*(int *)(param_1 + 0x598) == 6) {
          FUN_00532010(0xe,param_1,param_2);
        }
        else {
          FUN_00532010(0xd,param_1,param_2);
        }
      }
    }
    else if (bVar5 == 2) {
      *(byte **)(param_1 + 0x490) = pbVar7;
      if (param_2 != 0) {
        FUN_00532010(0xf,param_1,param_2);
      }
    }
    else if (bVar5 == 4) {
      *(byte **)(param_1 + 0x164) = pbVar7;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      puVar10 = (undefined4 *)(param_1 + 4);
    }
    else {
      puVar10 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    uVar2 = *puVar10;
    uVar3 = puVar10[1];
    uVar4 = puVar10[2];
    *pbVar7 = *pbVar7 & 0xf5 | 0x11;
    *(undefined4 *)(pbVar7 + 4) = uVar2;
    *(undefined4 *)(pbVar7 + 8) = uVar3;
    *(undefined4 *)(pbVar7 + 0xc) = uVar4;
    pbVar7[0x1c] = 0;
    pbVar7[0x1d] = 0;
    pbVar7[0x1e] = 0x80;
    pbVar7[0x1f] = 0x3f;
    if (((*(byte *)(param_1 + 0x36) & 7) == 3) && (cVar6 = FUN_005df8f0(), cVar6 != '\0')) {
      *(int *)(pbVar7 + 0x18) = DAT_00b7cb84 + 0x91d;
    }
    else if ((*(byte *)(param_1 + 0x36) & 7) == 2) {
      iVar9 = FUN_00407180(0,1000);
      *(int *)(pbVar7 + 0x18) = iVar9 + 3000 + DAT_00b7cb84;
    }
    else {
      iVar9 = FUN_00407180(0,1000);
      *(int *)(pbVar7 + 0x18) = iVar9 + DAT_00b7cb84 + param_5;
    }
    pbVar1 = pbVar7 + 0x10;
    if (*(int *)(pbVar7 + 0x10) != 0) {
      FUN_00571a00(pbVar1);
    }
    *(int *)pbVar1 = param_1;
    FUN_00571b70(pbVar1);
    pbVar1 = pbVar7 + 0x14;
    if (*(int *)(pbVar7 + 0x14) != 0) {
      FUN_00571a00(pbVar1);
    }
    *(int *)pbVar1 = param_2;
    if (param_2 != 0) {
      FUN_00571b70(pbVar1);
    }
    *pbVar7 = *pbVar7 | 4;
    if (DAT_00b728e0 <= (char)param_6) {
      param_6 = (byte)DAT_00b728e0;
    }
    pbVar7[0x20] = param_6;
    FUN_00539360(pbVar7 + 4,0);
    return pbVar7;
  }
  return (byte *)0x0;
}

