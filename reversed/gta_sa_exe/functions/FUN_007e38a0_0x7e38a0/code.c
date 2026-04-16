/*
 * Decompiled function
 * Entry address: 0x7e38a0
 * Signature: undefined FUN_007e38a0(void)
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
 * CALLEE: FUN_007d2220 @ 0x7d2220 | (global)
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_007e38a0(uint param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  byte bStack_5;
  
  uVar5 = param_2;
  uVar4 = param_1;
  uVar10 = *(uint *)(param_1 + 0x68);
  if ((uVar10 & 1) == 0) {
    FUN_007d34f0(param_1,s_Missing_IHDR_before_sRGB_008e0780);
  }
  else {
    if ((uVar10 & 4) != 0) {
      FUN_007d3510(param_1,s_Invalid_sRGB_after_IDAT_008e074c);
      param_2 = *(uint *)(uVar4 + 0xb0);
      uVar10 = param_3;
      if (param_2 < param_3) {
        do {
          uVar1 = *(undefined4 *)(uVar4 + 0xb0);
          uVar2 = *(undefined4 *)(uVar4 + 0xac);
          FUN_007da850(uVar4,uVar2,uVar1);
          FUN_007d2e30(uVar4,uVar2,uVar1);
          uVar10 = uVar10 - param_2;
        } while (param_2 < uVar10);
      }
      if (uVar10 != 0) {
        uVar1 = *(undefined4 *)(uVar4 + 0xac);
        FUN_007da850(uVar4,uVar1,uVar10);
        FUN_007d2e30(uVar4,uVar1,uVar10);
      }
      bVar3 = true;
      if ((*(byte *)(uVar4 + 0x11c) & 0x20) == 0) {
        if ((*(uint *)(uVar4 + 0x6c) & 0x800) != 0) goto LAB_007e39e0;
      }
      else if ((*(uint *)(uVar4 + 0x6c) & 0x300) == 0x300) {
LAB_007e39e0:
        bVar3 = false;
      }
      FUN_007da850(uVar4,&uStack_8,4);
      if (!bVar3) {
        return;
      }
      if ((((CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)) & 0xff) * 0x100 +
           (CONCAT12(bStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff)) * 0x100 +
          (CONCAT11(bStack_5,uStack_6) & 0xff)) * 0x100 + (uint)bStack_5 == *(int *)(uVar4 + 0x110))
      {
        return;
      }
      goto LAB_007e3b68;
    }
    if ((uVar10 & 2) == 0) {
      if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x800) != 0)) {
        FUN_007d3510(param_1,s_Duplicate_sRGB_chunk_008e071c);
        param_2 = *(uint *)(uVar4 + 0xb0);
        uVar10 = param_3;
        if (param_2 < param_3) {
          do {
            uVar1 = *(undefined4 *)(uVar4 + 0xb0);
            uVar2 = *(undefined4 *)(uVar4 + 0xac);
            FUN_007da850(uVar4,uVar2,uVar1);
            FUN_007d2e30(uVar4,uVar2,uVar1);
            uVar10 = uVar10 - param_2;
          } while (param_2 < uVar10);
        }
        if (uVar10 != 0) {
          uVar1 = *(undefined4 *)(uVar4 + 0xac);
          FUN_007da850(uVar4,uVar1,uVar10);
          FUN_007d2e30(uVar4,uVar1,uVar10);
        }
        bVar3 = true;
        if ((*(byte *)(uVar4 + 0x11c) & 0x20) == 0) {
          if ((*(uint *)(uVar4 + 0x6c) & 0x800) != 0) goto LAB_007e3b01;
        }
        else if ((*(uint *)(uVar4 + 0x6c) & 0x300) == 0x300) {
LAB_007e3b01:
          bVar3 = false;
        }
        FUN_007da850(uVar4,&param_3,4);
        if (!bVar3) {
          return;
        }
        iVar7 = FUN_007e19f0(&param_3);
        if (iVar7 == *(int *)(uVar4 + 0x110)) {
          return;
        }
        goto LAB_007e3b68;
      }
    }
    else {
      FUN_007d3510(param_1,s_Out_of_place_sRGB_chunk_008e0734);
    }
  }
  uVar10 = param_3;
  if (param_3 == 1) {
    FUN_007da850(uVar4,&param_1,1);
    FUN_007d2e30(uVar4,&param_1,1);
    iVar7 = FUN_007e1bf0(uVar4);
    if (iVar7 == 0) {
      uVar10 = param_1 & 0xff;
      if (uVar10 < 4) {
        if (((*(byte *)(uVar5 + 8) & 1) != 0) &&
           ((*(int *)(uVar5 + 0xfc) < 45000 || (46000 < *(int *)(uVar5 + 0xfc))))) {
          FUN_007d3510(uVar4,s_Ignoring_incorrect_gAMA_value_wh_008e0488);
        }
        if (((*(byte *)(uVar5 + 8) & 4) != 0) &&
           (((((uVar8 = *(int *)(uVar5 + 0x100) - 0x7a26, uVar9 = (int)uVar8 >> 0x1f,
               1000 < (int)((uVar8 ^ uVar9) - uVar9) ||
               (uVar8 = *(int *)(uVar5 + 0x104) - 0x8084, uVar9 = (int)uVar8 >> 0x1f,
               1000 < (int)((uVar8 ^ uVar9) - uVar9))) ||
              (uVar8 = *(int *)(uVar5 + 0x108) - 64000, uVar9 = (int)uVar8 >> 0x1f,
              1000 < (int)((uVar8 ^ uVar9) - uVar9))) ||
             ((uVar8 = *(int *)(uVar5 + 0x10c) - 33000, uVar9 = (int)uVar8 >> 0x1f,
              1000 < (int)((uVar8 ^ uVar9) - uVar9) ||
              (uVar8 = *(int *)(uVar5 + 0x110) - 30000, uVar9 = (int)uVar8 >> 0x1f,
              1000 < (int)((uVar8 ^ uVar9) - uVar9))))) ||
            ((uVar8 = *(int *)(uVar5 + 0x114) - 60000, uVar9 = (int)uVar8 >> 0x1f,
             1000 < (int)((uVar8 ^ uVar9) - uVar9) ||
             ((uVar8 = *(int *)(uVar5 + 0x118) - 15000, uVar9 = (int)uVar8 >> 0x1f,
              1000 < (int)((uVar8 ^ uVar9) - uVar9) ||
              (uVar8 = *(int *)(uVar5 + 0x11c) - 6000, uVar9 = (int)uVar8 >> 0x1f,
              1000 < (int)((uVar8 ^ uVar9) - uVar9))))))))) {
          FUN_007d3510(uVar4,s_Ignoring_incorrect_cHRM_value_wh_008e064c);
        }
        FUN_007d2220(uVar4,uVar5,uVar10);
        return;
      }
      FUN_007d3510(uVar4,s_Unknown_sRGB_intent_008e0708);
      return;
    }
  }
  else {
    FUN_007d3510(uVar4,s_Incorrect_sRGB_chunk_length_008e0764);
    param_3 = *(uint *)(uVar4 + 0xb0);
    if (param_3 < uVar10) {
      do {
        uVar1 = *(undefined4 *)(uVar4 + 0xb0);
        uVar2 = *(undefined4 *)(uVar4 + 0xac);
        FUN_007da850(uVar4,uVar2,uVar1);
        FUN_007d2e30(uVar4,uVar2,uVar1);
        uVar10 = uVar10 - param_3;
      } while (param_3 < uVar10);
    }
    if (uVar10 != 0) {
      uVar1 = *(undefined4 *)(uVar4 + 0xac);
      FUN_007da850(uVar4,uVar1,uVar10);
      FUN_007d2e30(uVar4,uVar1,uVar10);
    }
    iVar7 = FUN_007e1bf0(uVar4);
    if (iVar7 == 0) {
      return;
    }
  }
LAB_007e3b68:
  bVar6 = *(byte *)(uVar4 + 0x11c) & 0x20;
  if (((bVar6 == 0) || ((*(uint *)(uVar4 + 0x6c) & 0x200) != 0)) &&
     ((bVar6 != 0 || ((*(uint *)(uVar4 + 0x6c) & 0x400) == 0)))) {
    FUN_007d3550(uVar4,s_CRC_error_008e02e8);
    return;
  }
  FUN_007d3620(uVar4,s_CRC_error_008e02e8);
  return;
}

