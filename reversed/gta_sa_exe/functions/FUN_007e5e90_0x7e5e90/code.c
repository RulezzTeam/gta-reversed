/*
 * Decompiled function
 * Entry address: 0x7e5e90
 * Signature: undefined FUN_007e5e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007da850 @ 0x7da850 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007e19f0 @ 0x7e19f0 | (global)
 * CALLEE: FUN_007d3620 @ 0x7d3620 | (global)
 * CALLEE: FUN_007d3550 @ 0x7d3550 | (global)
 * CALLEE: FUN_007d25f0 @ 0x7d25f0 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: undefined1 | undefined1
 */

void FUN_007e5e90(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte bStack_18;
  byte bStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  byte bStack_d;
  short sStack_8;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  undefined1 uStack_3;
  undefined1 uStack_2;
  
  if ((*(byte *)(param_1 + 0x68) & 1) == 0) {
    FUN_007d34f0(param_1,s_Out_of_place_tIME_chunk_008e0d34);
  }
  else if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x200) != 0)) {
    FUN_007d3510(param_1,s_Duplicate_tIME_chunk_008e0d00);
    uVar6 = *(uint *)(param_1 + 0xb0);
    for (uVar7 = param_3; uVar6 < uVar7; uVar7 = uVar7 - uVar6) {
      uVar1 = *(undefined4 *)(param_1 + 0xb0);
      uVar2 = *(undefined4 *)(param_1 + 0xac);
      FUN_007da850(param_1,uVar2,uVar1);
      FUN_007d2e30(param_1,uVar2,uVar1);
    }
    if (uVar7 != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0xac);
      FUN_007da850(param_1,uVar1,uVar7);
      FUN_007d2e30(param_1,uVar1,uVar7);
    }
    bVar3 = true;
    if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
      if ((*(uint *)(param_1 + 0x6c) & 0x800) != 0) goto LAB_007e5ffe;
    }
    else if ((*(uint *)(param_1 + 0x6c) & 0x300) == 0x300) {
LAB_007e5ffe:
      bVar3 = false;
    }
    FUN_007da850(param_1,&uStack_10,4);
    if (!bVar3) {
      return;
    }
    if ((((CONCAT12(uStack_e,CONCAT11(uStack_f,uStack_10)) & 0xff) * 0x100 +
         (CONCAT12(bStack_d,CONCAT11(uStack_e,uStack_f)) & 0xff)) * 0x100 +
        (CONCAT11(bStack_d,uStack_e) & 0xff)) * 0x100 + (uint)bStack_d == *(int *)(param_1 + 0x110))
    {
      return;
    }
    goto LAB_007e612c;
  }
  uVar6 = param_3;
  if ((*(uint *)(param_1 + 0x68) & 4) != 0) {
    *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 8;
  }
  if (param_3 == 7) {
    FUN_007da850(param_1,&bStack_18,7);
    FUN_007d2e30(param_1,&bStack_18,7);
    bVar3 = true;
    if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
      if ((*(uint *)(param_1 + 0x6c) & 0x800) != 0) goto LAB_007e60f6;
    }
    else if ((*(uint *)(param_1 + 0x6c) & 0x300) == 0x300) {
LAB_007e60f6:
      bVar3 = false;
    }
    FUN_007da850(param_1,&param_3,4);
    if ((!bVar3) || (iVar5 = FUN_007e19f0(&param_3), iVar5 == *(int *)(param_1 + 0x110))) {
      uStack_2 = uStack_12;
      uStack_3 = uStack_13;
      uStack_4 = uStack_14;
      uStack_5 = uStack_15;
      uStack_6 = uStack_16;
      sStack_8 = (ushort)bStack_18 * 0x100 + (ushort)bStack_17;
      FUN_007d25f0(param_1,param_2,&sStack_8);
      return;
    }
    goto LAB_007e612c;
  }
  FUN_007d3510(param_1,s_Incorrect_tIME_chunk_length_008e0d18);
  param_3 = *(uint *)(param_1 + 0xb0);
  if (param_3 < uVar6) {
    do {
      uVar1 = *(undefined4 *)(param_1 + 0xb0);
      uVar2 = *(undefined4 *)(param_1 + 0xac);
      FUN_007da850(param_1,uVar2,uVar1);
      FUN_007d2e30(param_1,uVar2,uVar1);
      uVar6 = uVar6 - param_3;
    } while (param_3 < uVar6);
  }
  if (uVar6 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0xac);
    FUN_007da850(param_1,uVar1,uVar6);
    FUN_007d2e30(param_1,uVar1,uVar6);
  }
  bVar3 = true;
  if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 0x6c) & 0x800) != 0) goto LAB_007e606f;
  }
  else if ((*(uint *)(param_1 + 0x6c) & 0x300) == 0x300) {
LAB_007e606f:
    bVar3 = false;
  }
  FUN_007da850(param_1,&param_3,4);
  if ((!bVar3) || (iVar5 = FUN_007e19f0(&param_3), iVar5 == *(int *)(param_1 + 0x110))) {
    return;
  }
LAB_007e612c:
  bVar4 = *(byte *)(param_1 + 0x11c) & 0x20;
  if (((bVar4 == 0) || ((*(uint *)(param_1 + 0x6c) & 0x200) != 0)) &&
     ((bVar4 != 0 || ((*(uint *)(param_1 + 0x6c) & 0x400) == 0)))) {
    FUN_007d3550(param_1,s_CRC_error_008e02e8);
    return;
  }
  FUN_007d3620(param_1,s_CRC_error_008e02e8);
  return;
}

