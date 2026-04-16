/*
 * Decompiled function
 * Entry address: 0x7e4c40
 * Signature: undefined FUN_007e4c40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007da850 @ 0x7da850 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007e1bf0 @ 0x7e1bf0 | (global)
 * CALLEE: FUN_007e19f0 @ 0x7e19f0 | (global)
 * CALLEE: FUN_007d3620 @ 0x7d3620 | (global)
 * CALLEE: FUN_007d3550 @ 0x7d3550 | (global)
 * CALLEE: FUN_007d1cc0 @ 0x7d1cc0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

void FUN_007e4c40(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uStack_204;
  short asStack_200 [256];
  
  uVar5 = *(uint *)(param_1 + 0x68);
  if ((uVar5 & 1) == 0) {
    FUN_007d34f0(param_1,s_Missing_IHDR_before_hIST_008e0ad8);
LAB_007e4c71:
    uVar5 = (int)param_3 / 2;
    if (uVar5 == *(ushort *)(param_1 + 0x118)) {
      iVar6 = 0;
      if (0 < (int)uVar5) {
        do {
          FUN_007da850(param_1,&uStack_204,2);
          FUN_007d2e30(param_1,&uStack_204,2);
          asStack_200[iVar6] = (ushort)uStack_204 * 0x100 + ((ushort)uStack_204 >> 8);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)uVar5);
      }
      iVar6 = FUN_007e1bf0(param_1);
      if (iVar6 == 0) {
        FUN_007d1cc0(param_1,param_2,asStack_200);
        return;
      }
      goto LAB_007e4ee8;
    }
    FUN_007d3510(param_1,s_Incorrect_hIST_chunk_length_008e0abc);
    uStack_204 = *(uint *)(param_1 + 0xb0);
    if (uStack_204 < param_3) {
      do {
        uVar1 = *(undefined4 *)(param_1 + 0xb0);
        uVar2 = *(undefined4 *)(param_1 + 0xac);
        FUN_007da850(param_1,uVar2,uVar1);
        FUN_007d2e30(param_1,uVar2,uVar1);
        param_3 = param_3 - uStack_204;
      } while (uStack_204 < param_3);
    }
LAB_007e4cd7:
    if (param_3 != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0xac);
      FUN_007da850(param_1,uVar1,param_3);
      FUN_007d2e30(param_1,uVar1,param_3);
    }
    uVar5 = FUN_007e1bf0(param_1);
  }
  else {
    if ((uVar5 & 4) == 0) {
      if ((uVar5 & 2) == 0) {
        FUN_007d3510(param_1,s_Missing_PLTE_before_hIST_008e0a88);
        uStack_204 = *(uint *)(param_1 + 0xb0);
        if (uStack_204 < param_3) {
          do {
            uVar1 = *(undefined4 *)(param_1 + 0xb0);
            uVar2 = *(undefined4 *)(param_1 + 0xac);
            FUN_007da850(param_1,uVar2,uVar1);
            FUN_007d2e30(param_1,uVar2,uVar1);
            param_3 = param_3 - uStack_204;
          } while (uStack_204 < param_3);
        }
      }
      else {
        if ((param_2 == 0) || ((*(byte *)(param_2 + 8) & 0x40) == 0)) goto LAB_007e4c71;
        FUN_007d3510(param_1,s_Duplicate_hIST_chunk_008e0a70);
        uStack_204 = *(uint *)(param_1 + 0xb0);
        if (uStack_204 < param_3) {
          do {
            uVar1 = *(undefined4 *)(param_1 + 0xb0);
            uVar2 = *(undefined4 *)(param_1 + 0xac);
            FUN_007da850(param_1,uVar2,uVar1);
            FUN_007d2e30(param_1,uVar2,uVar1);
            param_3 = param_3 - uStack_204;
          } while (uStack_204 < param_3);
        }
      }
      goto LAB_007e4cd7;
    }
    FUN_007d3510(param_1,s_Invalid_hIST_after_IDAT_008e0aa4);
    uStack_204 = *(uint *)(param_1 + 0xb0);
    if (uStack_204 < param_3) {
      do {
        uVar1 = *(undefined4 *)(param_1 + 0xb0);
        uVar2 = *(undefined4 *)(param_1 + 0xac);
        FUN_007da850(param_1,uVar2,uVar1);
        FUN_007d2e30(param_1,uVar2,uVar1);
        param_3 = param_3 - uStack_204;
      } while (uStack_204 < param_3);
    }
    if (param_3 != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0xac);
      FUN_007da850(param_1,uVar1,param_3);
      FUN_007d2e30(param_1,uVar1,param_3);
    }
    bVar3 = true;
    if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
      if ((*(uint *)(param_1 + 0x6c) & 0x800) != 0) goto LAB_007e4da0;
    }
    else if ((*(uint *)(param_1 + 0x6c) & 0x300) == 0x300) {
LAB_007e4da0:
      bVar3 = false;
    }
    FUN_007da850(param_1,&uStack_204,4);
    if (!bVar3) {
      return;
    }
    iVar6 = FUN_007e19f0(&uStack_204);
    uVar5 = (uint)(iVar6 != *(int *)(param_1 + 0x110));
  }
  if (uVar5 == 0) {
    return;
  }
LAB_007e4ee8:
  bVar4 = *(byte *)(param_1 + 0x11c) & 0x20;
  if (((bVar4 == 0) || ((*(uint *)(param_1 + 0x6c) & 0x200) != 0)) &&
     ((bVar4 != 0 || ((*(uint *)(param_1 + 0x6c) & 0x400) == 0)))) {
    FUN_007d3550(param_1,s_CRC_error_008e02e8);
    return;
  }
  FUN_007d3620(param_1,s_CRC_error_008e02e8);
  return;
}

