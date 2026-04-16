/*
 * Decompiled function
 * Entry address: 0x7e5240
 * Signature: undefined FUN_007e5240(void)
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
 * CALLEE: FUN_007d1f30 @ 0x7d1f30 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: byte | byte
 * TYPE: bool | bool
 */

void FUN_007e5240(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  
  if ((*(uint *)(param_1 + 0x68) & 1) == 0) {
    FUN_007d34f0(param_1,s_Missing_IHDR_before_oFFs_008e0ba8);
LAB_007e5268:
    uVar7 = param_3;
    if (param_3 == 9) {
      FUN_007da850(param_1,&uStack_c,9);
      FUN_007d2e30(param_1,&uStack_c,9);
      iVar6 = FUN_007e1bf0(param_1);
      if (iVar6 == 0) {
        FUN_007d1f30(param_1,param_2,
                     (((CONCAT12(uStack_a,CONCAT11(uStack_b,uStack_c)) & 0xff) * 0x100 +
                      (CONCAT12(uStack_9,CONCAT11(uStack_a,uStack_b)) & 0xff)) * 0x100 +
                     (CONCAT12(uStack_8,CONCAT11(uStack_9,uStack_a)) & 0xff)) * 0x100 +
                     (CONCAT12(uStack_7,CONCAT11(uStack_8,uStack_9)) & 0xff),
                     (((CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)) & 0xff) * 0x100 +
                      (CONCAT12(uStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff)) * 0x100 +
                     (CONCAT12(uStack_4,CONCAT11(uStack_5,uStack_6)) & 0xff)) * 0x100 +
                     (CONCAT11(uStack_4,uStack_5) & 0xff),uStack_4);
        return;
      }
      goto LAB_007e5448;
    }
    FUN_007d3510(param_1,s_Incorrect_oFFs_chunk_length_008e0b8c);
    param_3 = *(uint *)(param_1 + 0xb0);
    if (param_3 < uVar7) {
      do {
        uVar1 = *(undefined4 *)(param_1 + 0xb0);
        uVar2 = *(undefined4 *)(param_1 + 0xac);
        FUN_007da850(param_1,uVar2,uVar1);
        FUN_007d2e30(param_1,uVar2,uVar1);
        uVar7 = uVar7 - param_3;
      } while (param_3 < uVar7);
    }
LAB_007e52ba:
    if (uVar7 != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0xac);
      FUN_007da850(param_1,uVar1,uVar7);
      FUN_007d2e30(param_1,uVar1,uVar7);
    }
    uVar5 = FUN_007e1bf0(param_1);
  }
  else {
    if ((*(uint *)(param_1 + 0x68) & 4) == 0) {
      if ((param_2 == 0) || ((*(uint *)(param_2 + 8) & 0x100) == 0)) goto LAB_007e5268;
      FUN_007d3510(param_1,s_Duplicate_oFFs_chunk_008e0b5c);
      uVar5 = *(uint *)(param_1 + 0xb0);
      for (uVar7 = param_3; uVar5 < uVar7; uVar7 = uVar7 - uVar5) {
        uVar1 = *(undefined4 *)(param_1 + 0xb0);
        uVar2 = *(undefined4 *)(param_1 + 0xac);
        FUN_007da850(param_1,uVar2,uVar1);
        FUN_007d2e30(param_1,uVar2,uVar1);
      }
      goto LAB_007e52ba;
    }
    FUN_007d3510(param_1,s_Invalid_oFFs_after_IDAT_008e0b74);
    uVar5 = *(uint *)(param_1 + 0xb0);
    for (uVar7 = param_3; uVar5 < uVar7; uVar7 = uVar7 - uVar5) {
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
      if ((*(uint *)(param_1 + 0x6c) & 0x800) != 0) goto LAB_007e5380;
    }
    else if ((*(uint *)(param_1 + 0x6c) & 0x300) == 0x300) {
LAB_007e5380:
      bVar3 = false;
    }
    FUN_007da850(param_1,&param_3,4);
    if (!bVar3) {
      return;
    }
    iVar6 = FUN_007e19f0(&param_3);
    uVar5 = (uint)(iVar6 != *(int *)(param_1 + 0x110));
  }
  if (uVar5 == 0) {
    return;
  }
LAB_007e5448:
  bVar4 = *(byte *)(param_1 + 0x11c) & 0x20;
  if (((bVar4 == 0) || ((*(uint *)(param_1 + 0x6c) & 0x200) != 0)) &&
     ((bVar4 != 0 || ((*(uint *)(param_1 + 0x6c) & 0x400) == 0)))) {
    FUN_007d3550(param_1,s_CRC_error_008e02e8);
    return;
  }
  FUN_007d3620(param_1,s_CRC_error_008e02e8);
  return;
}

