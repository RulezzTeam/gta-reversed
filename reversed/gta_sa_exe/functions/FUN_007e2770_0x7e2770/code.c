/*
 * Decompiled function
 * Entry address: 0x7e2770
 * Signature: undefined FUN_007e2770(void)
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
 * CALLEE: FUN_007d1be0 @ 0x7d1be0 | (global)
 * CALLEE: FUN_007d1c70 @ 0x7d1c70 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

void FUN_007e2770(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  byte bStack_5;
  
  uVar6 = *(uint *)(param_1 + 0x68);
  if ((uVar6 & 1) == 0) {
    FUN_007d34f0(param_1,s_Missing_IHDR_before_gAMA_008e0548);
  }
  else {
    if ((uVar6 & 4) != 0) {
      FUN_007d3510(param_1,s_Invalid_gAMA_after_IDAT_008e0514);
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
        if ((*(uint *)(param_1 + 0x6c) & 0x800) != 0) goto LAB_007e28b0;
      }
      else if ((*(uint *)(param_1 + 0x6c) & 0x300) == 0x300) {
LAB_007e28b0:
        bVar3 = false;
      }
      FUN_007da850(param_1,&param_3,4);
      if (!bVar3) {
        return;
      }
      iVar5 = FUN_007e19f0();
      if (iVar5 == *(int *)(param_1 + 0x110)) {
        return;
      }
      goto LAB_007e2a1a;
    }
    if ((uVar6 & 2) == 0) {
      if (((param_2 != 0) && ((*(uint *)(param_2 + 8) & 1) != 0)) &&
         ((*(uint *)(param_2 + 8) & 0x800) == 0)) {
        FUN_007d3510(param_1,s_Duplicate_gAMA_chunk_008e04e4);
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
          if ((*(uint *)(param_1 + 0x6c) & 0x800) != 0) goto LAB_007e29b3;
        }
        else if ((*(uint *)(param_1 + 0x6c) & 0x300) == 0x300) {
LAB_007e29b3:
          bVar3 = false;
        }
        FUN_007da850(param_1,&param_3,4);
        if (!bVar3) {
          return;
        }
        iVar5 = FUN_007e19f0();
        if (iVar5 == *(int *)(param_1 + 0x110)) {
          return;
        }
        goto LAB_007e2a1a;
      }
    }
    else {
      FUN_007d3510(param_1,s_Out_of_place_gAMA_chunk_008e04fc);
    }
  }
  uVar6 = param_3;
  if (param_3 == 4) {
    FUN_007da850(param_1,&uStack_8,4);
    FUN_007d2e30(param_1,&uStack_8,4);
    iVar5 = FUN_007e1bf0(param_1);
    if (iVar5 == 0) {
      iVar5 = (((CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)) & 0xff) * 0x100 +
               (CONCAT12(bStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff)) * 0x100 +
              (CONCAT11(bStack_5,uStack_6) & 0xff)) * 0x100 + (uint)bStack_5;
      param_3 = iVar5;
      if (iVar5 == 0) {
        FUN_007d3510(param_1,s_Ignoring_gAMA_chunk_with_gamma_0_008e04c0);
        return;
      }
      if (((*(uint *)(param_2 + 8) & 0x800) != 0) && ((iVar5 < 45000 || (46000 < iVar5)))) {
        FUN_007d3510(param_1,s_Ignoring_incorrect_gAMA_value_wh_008e0488);
        return;
      }
      *(float *)(param_1 + 0x15c) = (float)iVar5 * 1e-05;
      FUN_007d1be0(param_1,param_2,(double)((float)iVar5 * 1e-05));
      FUN_007d1c70(param_1,param_2,iVar5);
      return;
    }
  }
  else {
    FUN_007d3510(param_1,s_Incorrect_gAMA_chunk_length_008e052c);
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
    iVar5 = FUN_007e1bf0();
    if (iVar5 == 0) {
      return;
    }
  }
LAB_007e2a1a:
  bVar4 = *(byte *)(param_1 + 0x11c) & 0x20;
  if (((bVar4 == 0) || ((*(uint *)(param_1 + 0x6c) & 0x200) != 0)) &&
     ((bVar4 != 0 || ((*(uint *)(param_1 + 0x6c) & 0x400) == 0)))) {
    FUN_007d3550(param_1,s_CRC_error_008e02e8);
    return;
  }
  FUN_007d3620(param_1,s_CRC_error_008e02e8);
  return;
}

