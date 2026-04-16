/*
 * Decompiled function
 * Entry address: 0x7e48e0
 * Signature: undefined FUN_007e48e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007da850 @ 0x7da850 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007e1bf0 @ 0x7e1bf0 | (global)
 * CALLEE: FUN_007d3620 @ 0x7d3620 | (global)
 * CALLEE: FUN_007d3550 @ 0x7d3550 | (global)
 * CALLEE: FUN_007d1830 @ 0x7d1830 | (global)
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: byte * | byte
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 */

void FUN_007e48e0(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  ushort uStack_8;
  ushort uStack_6;
  ushort uStack_4;
  
  uVar7 = *(uint *)(param_1 + 0x68);
  if ((uVar7 & 1) == 0) {
    FUN_007d34f0(param_1,s_Missing_IHDR_before_bKGD_008e0a54);
LAB_007e4904:
    if (*(byte *)(param_1 + 0x126) == 3) {
      uVar7 = 1;
    }
    else {
      uVar7 = (uint)(*(byte *)(param_1 + 0x126) & 2 | 1) * 2;
    }
    if (param_3 == uVar7) {
      FUN_007da850(param_1,&uStack_8,uVar7);
      FUN_007d2e30(param_1,&uStack_8,uVar7);
      iVar5 = FUN_007e1bf0(param_1);
      if (iVar5 == 0) {
        if (*(byte *)(param_1 + 0x126) == 3) {
          *(char *)(param_1 + 0x138) = (char)uStack_8;
          if (*(ushort *)(param_2 + 0x14) != 0) {
            if (*(ushort *)(param_2 + 0x14) < (uStack_8 & 0xff)) {
              FUN_007d3510(param_1,s_Incorrect_bKGD_chunk_index_value_008e09c8);
              return;
            }
            pbVar6 = (byte *)((uStack_8 & 0xff) * 3 + *(int *)(param_1 + 0x114));
            *(ushort *)(param_1 + 0x13a) = (ushort)*pbVar6;
            *(ushort *)(param_1 + 0x13c) = (ushort)pbVar6[1];
            *(ushort *)(param_1 + 0x13e) = (ushort)pbVar6[2];
          }
        }
        else {
          bVar3 = (byte)(uStack_8 >> 8);
          if ((*(byte *)(param_1 + 0x126) & 2) == 0) {
            sVar4 = uStack_8 * 0x100 + (ushort)bVar3;
            *(short *)(param_1 + 0x140) = sVar4;
            *(short *)(param_1 + 0x13e) = sVar4;
            *(short *)(param_1 + 0x13c) = sVar4;
            *(short *)(param_1 + 0x13a) = sVar4;
          }
          else {
            *(ushort *)(param_1 + 0x13a) = uStack_8 * 0x100 + (ushort)bVar3;
            *(ushort *)(param_1 + 0x13c) = uStack_6 * 0x100 + (uStack_6 >> 8);
            *(ushort *)(param_1 + 0x13e) = uStack_4 * 0x100 + (uStack_4 >> 8);
          }
        }
        FUN_007d1830(param_1,param_2,param_1 + 0x138);
        return;
      }
      goto LAB_007e4add;
    }
    FUN_007d3510(param_1,s_Incorrect_bKGD_chunk_length_008e09ec);
    uVar7 = *(uint *)(param_1 + 0xb0);
    for (; uVar7 < param_3; param_3 = param_3 - uVar7) {
      uVar1 = *(undefined4 *)(param_1 + 0xb0);
      uVar2 = *(undefined4 *)(param_1 + 0xac);
      FUN_007da850(param_1,uVar2,uVar1);
      FUN_007d2e30(param_1,uVar2,uVar1);
    }
  }
  else if ((uVar7 & 4) == 0) {
    if ((*(char *)(param_1 + 0x126) == '\x03') && ((uVar7 & 2) == 0)) {
      FUN_007d3510(param_1,s_Missing_PLTE_before_bKGD_008e0a20);
      uVar7 = *(uint *)(param_1 + 0xb0);
      for (; uVar7 < param_3; param_3 = param_3 - uVar7) {
        uVar1 = *(undefined4 *)(param_1 + 0xb0);
        uVar2 = *(undefined4 *)(param_1 + 0xac);
        FUN_007da850(param_1,uVar2,uVar1);
        FUN_007d2e30(param_1,uVar2,uVar1);
      }
    }
    else {
      if ((param_2 == 0) || ((*(byte *)(param_2 + 8) & 0x20) == 0)) goto LAB_007e4904;
      FUN_007d3510(param_1,s_Duplicate_bKGD_chunk_008e0a08);
      uVar7 = *(uint *)(param_1 + 0xb0);
      for (; uVar7 < param_3; param_3 = param_3 - uVar7) {
        uVar1 = *(undefined4 *)(param_1 + 0xb0);
        uVar2 = *(undefined4 *)(param_1 + 0xac);
        FUN_007da850(param_1,uVar2,uVar1);
        FUN_007d2e30(param_1,uVar2,uVar1);
      }
    }
  }
  else {
    FUN_007d3510(param_1,s_Invalid_bKGD_after_IDAT_008e0a3c);
    uVar7 = *(uint *)(param_1 + 0xb0);
    for (; uVar7 < param_3; param_3 = param_3 - uVar7) {
      uVar1 = *(undefined4 *)(param_1 + 0xb0);
      uVar2 = *(undefined4 *)(param_1 + 0xac);
      FUN_007da850(param_1,uVar2,uVar1);
      FUN_007d2e30(param_1,uVar2,uVar1);
    }
  }
  if (param_3 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0xac);
    FUN_007da850(param_1,uVar1,param_3);
    FUN_007d2e30(param_1,uVar1,param_3);
  }
  iVar5 = FUN_007e1bf0(param_1);
  if (iVar5 == 0) {
    return;
  }
LAB_007e4add:
  bVar3 = *(byte *)(param_1 + 0x11c) & 0x20;
  if (((bVar3 == 0) || ((*(uint *)(param_1 + 0x6c) & 0x200) != 0)) &&
     ((bVar3 != 0 || ((*(uint *)(param_1 + 0x6c) & 0x400) == 0)))) {
    FUN_007d3550(param_1,s_CRC_error_008e02e8);
    return;
  }
  FUN_007d3620(param_1,s_CRC_error_008e02e8);
  return;
}

