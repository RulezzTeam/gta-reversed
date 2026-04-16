/*
 * Decompiled function
 * Entry address: 0x766088
 * Signature: undefined FUN_00766088(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: bool | bool
 * TYPE: int | int
 */

undefined4 FUN_00766088(byte *param_1,uint param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  uint uStack_8;
  
  uVar5 = 0;
  if (param_1 == (byte *)0x0) {
    uVar2 = 0x8876086c;
  }
  else {
    uStack_8 = 0x26;
    do {
      uVar3 = uStack_8 + uVar5 >> 1;
      pbVar6 = *(byte **)(&UNK_00875410 + uVar3 * 0xc);
      pbVar7 = param_1;
      do {
        bVar1 = *pbVar6;
        bVar8 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_007660d6:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_007660db;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar8 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_007660d6;
        pbVar6 = pbVar6 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_007660db:
      if (iVar4 == 0) {
        iVar4 = uVar3 * 0xc;
        if ((*(uint *)(&DAT_00875418 + iVar4) & param_2) == param_2) {
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = *(undefined4 *)(&UNK_00875410 + iVar4);
            param_3[1] = *(undefined4 *)(&UNK_00875414 + iVar4);
            param_3[2] = *(undefined4 *)(&DAT_00875418 + iVar4);
          }
          return 0;
        }
        break;
      }
      if (iVar4 < 0) {
        uVar5 = uVar3 + 1;
        uVar3 = uStack_8;
      }
      uStack_8 = uVar3;
    } while (uVar5 < uStack_8);
    uVar2 = 0x80004005;
  }
  return uVar2;
}

