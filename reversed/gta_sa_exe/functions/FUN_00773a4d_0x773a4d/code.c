/*
 * Decompiled function
 * Entry address: 0x773a4d
 * Signature: undefined FUN_00773a4d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00766088 @ 0x766088 | (global)
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

int FUN_00773a4d(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  byte *pbVar6;
  bool bVar7;
  undefined1 auStack_1c [4];
  uint uStack_18;
  int iStack_10;
  int iStack_c;
  uint uStack_8;
  
  iStack_10 = 0;
  uStack_8 = 0xffffffff;
  iVar2 = *(int *)(in_ECX + 4);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 4) != 3)) {
    iStack_10 = 0;
  }
  else {
    for (iStack_c = *(int *)(iVar2 + 0x1c); iStack_c != 0; iStack_c = *(int *)(iStack_c + 0xc)) {
      iVar2 = *(int *)(iStack_c + 8);
      if (((iVar2 != 0) && (*(int *)(iVar2 + 4) == 5)) && (*(int *)(iVar2 + 0x10) == 2)) {
        pbVar3 = *(byte **)(*(int *)(iVar2 + 0x14) + 0x18);
        pbVar6 = param_1;
        do {
          bVar1 = *pbVar3;
          bVar7 = bVar1 < *pbVar6;
          if (bVar1 != *pbVar6) {
LAB_00773ad0:
            iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
            goto LAB_00773ad5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar7 = bVar1 < pbVar6[1];
          if (bVar1 != pbVar6[1]) goto LAB_00773ad0;
          pbVar3 = pbVar3 + 2;
          pbVar6 = pbVar6 + 2;
        } while (bVar1 != 0);
        iVar4 = 0;
LAB_00773ad5:
        if (((iVar4 == 0) && (iVar2 = *(int *)(iVar2 + 0x18), *(int *)(iVar2 + 0x3c) != 0)) &&
           ((*(byte *)(iVar2 + 0x18) & 2) == 0)) {
          uVar5 = 0;
          if ((*(int *)(iVar2 + 0x1c) != 0) &&
             (iVar4 = FUN_00766088(*(undefined4 *)(*(int *)(iVar2 + 0x1c) + 0x18),0,auStack_1c),
             uVar5 = uStack_18, iVar4 < 0)) {
            uVar5 = 0xffffffff;
          }
          if ((((uVar5 & 0xffff0000) == 0) ||
              ((uVar5 & 0xffff0000) == (*(uint *)(in_ECX + 0x10) & 0xffff0000))) &&
             ((((uVar5 & 0xffff) == 0 || ((uVar5 & 0xffff) == (*(uint *)(in_ECX + 0x10) & 0xffff)))
              && ((uStack_8 == 0xffffffff || (uStack_8 < uVar5)))))) {
            iStack_10 = iVar2;
            uStack_8 = uVar5;
          }
        }
      }
    }
  }
  return iStack_10;
}

