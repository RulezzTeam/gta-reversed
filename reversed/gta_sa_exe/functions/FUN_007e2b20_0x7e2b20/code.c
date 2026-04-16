/*
 * Decompiled function
 * Entry address: 0x7e2b20
 * Signature: undefined FUN_007e2b20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007da850 @ 0x7da850 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007e19f0 @ 0x7e19f0 | (global)
 * CALLEE: FUN_007e1bf0 @ 0x7e1bf0 | (global)
 * CALLEE: FUN_007d3620 @ 0x7d3620 | (global)
 * CALLEE: FUN_007d3550 @ 0x7d3550 | (global)
 * CALLEE: FUN_007d21c0 @ 0x7d21c0 | (global)
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 */

void FUN_007e2b20(int param_1,int param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  byte bStack_5;
  
  uStack_9 = 0;
  uStack_a = 0;
  uVar8 = *(uint *)(param_1 + 0x68);
  uStack_b = 0;
  uStack_c = 0;
  if ((uVar8 & 1) == 0) {
    FUN_007d34f0(param_1,s_Missing_IHDR_before_sBIT_008e05c8);
  }
  else {
    if ((uVar8 & 4) != 0) {
      FUN_007d3510(param_1,s_Invalid_sBIT_after_IDAT_008e05b0);
      uVar8 = *(uint *)(param_1 + 0xb0);
      for (uVar7 = param_3; uVar8 < uVar7; uVar7 = uVar7 - uVar8) {
        uVar2 = *(undefined4 *)(param_1 + 0xb0);
        uVar3 = *(undefined4 *)(param_1 + 0xac);
        FUN_007da850(param_1,uVar3,uVar2);
        FUN_007d2e30(param_1,uVar3,uVar2);
      }
      if (uVar7 != 0) {
        uVar2 = *(undefined4 *)(param_1 + 0xac);
        FUN_007da850(param_1,uVar2,uVar7);
        FUN_007d2e30(param_1,uVar2,uVar7);
      }
      bVar4 = true;
      if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
        if ((*(uint *)(param_1 + 0x6c) & 0x800) != 0) goto LAB_007e2c02;
      }
      else if ((*(uint *)(param_1 + 0x6c) & 0x300) == 0x300) {
LAB_007e2c02:
        bVar4 = false;
      }
      FUN_007da850(param_1,&uStack_8,4);
      if (!bVar4) {
        return;
      }
      if ((((CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)) & 0xff) * 0x100 +
           (CONCAT12(bStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff)) * 0x100 +
          (CONCAT11(bStack_5,uStack_6) & 0xff)) * 0x100 + (uint)bStack_5 ==
          *(int *)(param_1 + 0x110)) {
        return;
      }
      goto LAB_007e2e10;
    }
    if ((uVar8 & 2) == 0) {
      if ((param_2 != 0) && ((*(byte *)(param_2 + 8) & 2) != 0)) {
        FUN_007d3510(param_1,s_Duplicate_sBIT_chunk_008e0580);
        uVar8 = *(uint *)(param_1 + 0xb0);
        for (uVar7 = param_3; uVar8 < uVar7; uVar7 = uVar7 - uVar8) {
          uVar2 = *(undefined4 *)(param_1 + 0xb0);
          uVar3 = *(undefined4 *)(param_1 + 0xac);
          FUN_007da850(param_1,uVar3,uVar2);
          FUN_007d2e30(param_1,uVar3,uVar2);
        }
        if (uVar7 != 0) {
          uVar2 = *(undefined4 *)(param_1 + 0xac);
          FUN_007da850(param_1,uVar2,uVar7);
          FUN_007d2e30(param_1,uVar2,uVar7);
        }
        bVar4 = true;
        if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
          if ((*(uint *)(param_1 + 0x6c) & 0x800) != 0) goto LAB_007e2d21;
        }
        else if ((*(uint *)(param_1 + 0x6c) & 0x300) == 0x300) {
LAB_007e2d21:
          bVar4 = false;
        }
        FUN_007da850(param_1,&param_3,4);
        if (!bVar4) {
          return;
        }
        iVar6 = FUN_007e19f0(&param_3);
        if (iVar6 == *(int *)(param_1 + 0x110)) {
          return;
        }
        goto LAB_007e2e10;
      }
    }
    else {
      FUN_007d3510(param_1,s_Out_of_place_sBIT_chunk_008e0598);
    }
  }
  uVar8 = param_3;
  if (*(char *)(param_1 + 0x126) == '\x03') {
    uVar7 = 3;
  }
  else {
    uVar7 = (uint)*(byte *)(param_1 + 0x12a);
  }
  if (param_3 == uVar7) {
    FUN_007da850(param_1,&uStack_c,uVar7);
    FUN_007d2e30(param_1,&uStack_c,uVar7);
    iVar6 = FUN_007e1bf0(param_1);
    if (iVar6 == 0) {
      puVar1 = (undefined1 *)(param_1 + 0x17c);
      if ((*(byte *)(param_1 + 0x126) & 2) == 0) {
        *(undefined1 *)(param_1 + 0x17f) = uStack_c;
        *puVar1 = uStack_c;
        *(undefined1 *)(param_1 + 0x17d) = uStack_c;
        *(undefined1 *)(param_1 + 0x17e) = uStack_c;
        *(undefined1 *)(param_1 + 0x180) = uStack_b;
        FUN_007d21c0(param_1,param_2,puVar1);
        return;
      }
      *puVar1 = uStack_c;
      *(undefined1 *)(param_1 + 0x17d) = uStack_b;
      *(undefined1 *)(param_1 + 0x17e) = uStack_a;
      *(undefined1 *)(param_1 + 0x180) = uStack_9;
      FUN_007d21c0(param_1,param_2,puVar1);
      return;
    }
  }
  else {
    FUN_007d3510(param_1,s_Incorrect_sBIT_chunk_length_008e0564);
    param_3 = *(uint *)(param_1 + 0xb0);
    if (param_3 < uVar8) {
      do {
        uVar2 = *(undefined4 *)(param_1 + 0xb0);
        uVar3 = *(undefined4 *)(param_1 + 0xac);
        FUN_007da850(param_1,uVar3,uVar2);
        FUN_007d2e30(param_1,uVar3,uVar2);
        uVar8 = uVar8 - param_3;
      } while (param_3 < uVar8);
    }
    if (uVar8 != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0xac);
      FUN_007da850(param_1,uVar2,uVar8);
      FUN_007d2e30(param_1,uVar2,uVar8);
    }
    iVar6 = FUN_007e1bf0(param_1);
    if (iVar6 == 0) {
      return;
    }
  }
LAB_007e2e10:
  bVar5 = *(byte *)(param_1 + 0x11c) & 0x20;
  if (((bVar5 == 0) || ((*(uint *)(param_1 + 0x6c) & 0x200) != 0)) &&
     ((bVar5 != 0 || ((*(uint *)(param_1 + 0x6c) & 0x400) == 0)))) {
    FUN_007d3550(param_1,s_CRC_error_008e02e8);
    return;
  }
  FUN_007d3620(param_1,s_CRC_error_008e02e8);
  return;
}

