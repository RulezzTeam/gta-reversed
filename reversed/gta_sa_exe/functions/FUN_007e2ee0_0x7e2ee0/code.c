/*
 * Decompiled function
 * Entry address: 0x7e2ee0
 * Signature: undefined FUN_007e2ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007da850 @ 0x7da850 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007e1bf0 @ 0x7e1bf0 | (global)
 * CALLEE: FUN_007d3620 @ 0x7d3620 | (global)
 * CALLEE: FUN_007e1aa0 @ 0x7e1aa0 | (global)
 * CALLEE: FUN_007d1870 @ 0x7d1870 | (global)
 * CALLEE: FUN_007d1ae0 @ 0x7d1ae0 | (global)
 * CALLEE: FUN_007d3550 @ 0x7d3550 | (global)
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 */

void FUN_007e2ee0(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  byte bStack_5;
  
  uVar7 = *(uint *)(param_1 + 0x68);
  if ((uVar7 & 1) == 0) {
    FUN_007d34f0(param_1,s_Missing_IHDR_before_cHRM_008e06ec);
  }
  else {
    if ((uVar7 & 4) != 0) {
      FUN_007d3510(param_1,s_Invalid_cHRM_after_IDAT_008e06b8);
      uVar7 = *(uint *)(param_1 + 0xb0);
      for (; uVar7 < param_3; param_3 = param_3 - uVar7) {
        uVar1 = *(undefined4 *)(param_1 + 0xb0);
        uVar2 = *(undefined4 *)(param_1 + 0xac);
        uVar14 = *(undefined8 *)(param_1 + 0xac);
        iVar4 = param_1;
        FUN_007da850();
        FUN_007d2e30(param_1,uVar2,uVar1,iVar4,uVar14);
      }
      if (param_3 != 0) {
        uVar1 = *(undefined4 *)(param_1 + 0xac);
        uVar14 = CONCAT44(param_3,uVar1);
        iVar4 = param_1;
        FUN_007da850();
        FUN_007d2e30(param_1,uVar1,param_3,iVar4,uVar14);
      }
      iVar4 = FUN_007e1bf0();
      if (iVar4 == 0) {
        return;
      }
      bVar3 = *(byte *)(param_1 + 0x11c) & 0x20;
      if (((bVar3 != 0) && ((*(uint *)(param_1 + 0x6c) & 0x200) == 0)) ||
         ((bVar3 == 0 && ((*(uint *)(param_1 + 0x6c) & 0x400) != 0)))) {
        FUN_007d3620(param_1,s_CRC_error_008e02e8);
        return;
      }
      goto LAB_007e387b;
    }
    if ((uVar7 & 2) == 0) {
      if (((param_2 != 0) && ((*(uint *)(param_2 + 8) & 4) != 0)) &&
         ((*(uint *)(param_2 + 8) & 0x800) == 0)) {
        FUN_007d3510(param_1,s_Duplicate_cHRM_chunk_008e0684);
        uVar7 = *(uint *)(param_1 + 0xb0);
        for (; uVar7 < param_3; param_3 = param_3 - uVar7) {
          uVar1 = *(undefined4 *)(param_1 + 0xb0);
          uVar2 = *(undefined4 *)(param_1 + 0xac);
          uVar14 = *(undefined8 *)(param_1 + 0xac);
          iVar4 = param_1;
          FUN_007da850();
          FUN_007d2e30(param_1,uVar2,uVar1,iVar4,uVar14);
        }
        if (param_3 != 0) {
          uVar1 = *(undefined4 *)(param_1 + 0xac);
          uVar14 = CONCAT44(param_3,uVar1);
          iVar4 = param_1;
          FUN_007da850();
          FUN_007d2e30(param_1,uVar1,param_3,iVar4,uVar14);
        }
        iVar4 = FUN_007e1bf0();
        if (iVar4 == 0) {
          return;
        }
        bVar3 = *(byte *)(param_1 + 0x11c) & 0x20;
        if (((bVar3 != 0) && ((*(uint *)(param_1 + 0x6c) & 0x200) == 0)) ||
           ((bVar3 == 0 && ((*(uint *)(param_1 + 0x6c) & 0x400) != 0)))) {
          FUN_007d3620(param_1,s_CRC_error_008e02e8);
          return;
        }
        goto LAB_007e387b;
      }
    }
    else {
      FUN_007d3510(param_1,s_Missing_PLTE_before_cHRM_008e069c);
    }
  }
  if (param_3 != 0x20) {
    FUN_007d3510(param_1,s_Incorrect_cHRM_chunk_length_008e06d0);
    uVar7 = *(uint *)(param_1 + 0xb0);
    for (; uVar7 < param_3; param_3 = param_3 - uVar7) {
      uVar1 = *(undefined4 *)(param_1 + 0xb0);
      uVar2 = *(undefined4 *)(param_1 + 0xac);
      uVar14 = *(undefined8 *)(param_1 + 0xac);
      iVar4 = param_1;
      FUN_007da850();
      FUN_007d2e30(param_1,uVar2,uVar1,iVar4,uVar14);
    }
    if (param_3 != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0xac);
      uVar14 = CONCAT44(param_3,uVar1);
      iVar4 = param_1;
      FUN_007da850();
      FUN_007d2e30(param_1,uVar1,param_3,iVar4,uVar14);
    }
    iVar4 = FUN_007e1bf0();
    if (iVar4 == 0) {
      return;
    }
    bVar3 = *(byte *)(param_1 + 0x11c) & 0x20;
    if (((bVar3 != 0) && ((*(uint *)(param_1 + 0x6c) & 0x200) == 0)) ||
       ((bVar3 == 0 && ((*(uint *)(param_1 + 0x6c) & 0x400) != 0)))) {
      FUN_007d3620(param_1,s_CRC_error_008e02e8);
      return;
    }
    goto LAB_007e387b;
  }
  uVar14 = CONCAT44(4,&uStack_8);
  iVar4 = param_1;
  FUN_007da850();
  FUN_007d2e30(param_1,&uStack_8,4,iVar4,uVar14);
  iVar10 = (((CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)) & 0xff) * 0x100 +
            (CONCAT12(bStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff)) * 0x100 +
           (CONCAT11(bStack_5,uStack_6) & 0xff)) * 0x100 + (uint)bStack_5;
  uVar14 = CONCAT44(4,&uStack_8);
  iVar4 = param_1;
  FUN_007da850();
  FUN_007d2e30(param_1,&uStack_8,4,iVar4,uVar14);
  iVar4 = (((CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)) & 0xff) * 0x100 +
           (CONCAT12(bStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff)) * 0x100 +
          (CONCAT11(bStack_5,uStack_6) & 0xff)) * 0x100 + (uint)bStack_5;
  if (((iVar10 < 0x13881) && (iVar4 < 0x13881)) && (iVar4 + iVar10 < 0x186a1)) {
    uVar14 = CONCAT44(4,&uStack_8);
    iVar5 = param_1;
    FUN_007da850();
    FUN_007d2e30(param_1,&uStack_8,4,iVar5,uVar14);
    iVar11 = (((CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)) & 0xff) * 0x100 +
              (CONCAT12(bStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff)) * 0x100 +
             (CONCAT11(bStack_5,uStack_6) & 0xff)) * 0x100 + (uint)bStack_5;
    uVar14 = CONCAT44(4,&uStack_8);
    iVar5 = param_1;
    FUN_007da850();
    FUN_007d2e30(param_1,&uStack_8,4,iVar5,uVar14);
    iVar5 = (((CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)) & 0xff) * 0x100 +
             (CONCAT12(bStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff)) * 0x100 +
            (CONCAT11(bStack_5,uStack_6) & 0xff)) * 0x100 + (uint)bStack_5;
    if (((80000 < iVar11) || (80000 < iVar5)) || (100000 < iVar5 + iVar11)) {
      FUN_007d3510(param_1,s_Invalid_cHRM_red_point_008e0600);
      uVar7 = *(uint *)(param_1 + 0xb0);
      uVar13 = 0x10;
      if (uVar7 < 0x10) {
        do {
          uVar1 = *(undefined4 *)(param_1 + 0xb0);
          uVar2 = *(undefined4 *)(param_1 + 0xac);
          uVar14 = *(undefined8 *)(param_1 + 0xac);
          iVar4 = param_1;
          FUN_007da850();
          FUN_007d2e30(param_1,uVar2,uVar1,iVar4,uVar14);
          uVar13 = uVar13 - uVar7;
        } while (uVar7 < uVar13);
        if (uVar13 != 0) goto LAB_007e376d;
      }
      else {
LAB_007e376d:
        uVar1 = *(undefined4 *)(param_1 + 0xac);
        uVar14 = CONCAT44(uVar13,uVar1);
        iVar4 = param_1;
        FUN_007da850();
        FUN_007d2e30(param_1,uVar1,uVar13,iVar4,uVar14);
      }
      iVar4 = FUN_007e1bf0();
      if (iVar4 == 0) {
        return;
      }
      bVar3 = *(byte *)(param_1 + 0x11c) & 0x20;
      if (((bVar3 != 0) && ((*(uint *)(param_1 + 0x6c) & 0x200) == 0)) ||
         ((bVar3 == 0 && ((*(uint *)(param_1 + 0x6c) & 0x400) != 0)))) {
        FUN_007d3620(param_1,s_CRC_error_008e02e8);
        return;
      }
      goto LAB_007e387b;
    }
    uVar14 = CONCAT44(4,&uStack_8);
    iVar6 = param_1;
    FUN_007da850();
    FUN_007d2e30(param_1,&uStack_8,4,iVar6,uVar14);
    iVar8 = (((CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)) & 0xff) * 0x100 +
             (CONCAT12(bStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff)) * 0x100 +
            (CONCAT11(bStack_5,uStack_6) & 0xff)) * 0x100 + (uint)bStack_5;
    uVar14 = CONCAT44(4,&uStack_8);
    iVar6 = param_1;
    FUN_007da850();
    FUN_007d2e30(param_1,&uStack_8,4,iVar6,uVar14);
    iVar6 = (((CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)) & 0xff) * 0x100 +
             (CONCAT12(bStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff)) * 0x100 +
            (CONCAT11(bStack_5,uStack_6) & 0xff)) * 0x100 + (uint)bStack_5;
    if (((iVar8 < 0x13881) && (iVar6 < 0x13881)) && (iVar6 + iVar8 < 0x186a1)) {
      uVar14 = CONCAT44(4,&uStack_8);
      iVar9 = param_1;
      FUN_007da850();
      FUN_007d2e30(param_1,&uStack_8,4,iVar9,uVar14);
      iVar12 = (((CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)) & 0xff) * 0x100 +
                (CONCAT12(bStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff)) * 0x100 +
               (CONCAT11(bStack_5,uStack_6) & 0xff)) * 0x100 + (uint)bStack_5;
      uVar14 = CONCAT44(4,&uStack_8);
      iVar9 = param_1;
      FUN_007da850();
      FUN_007d2e30(param_1,&uStack_8,4,iVar9,uVar14);
      iVar9 = (((CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)) & 0xff) * 0x100 +
               (CONCAT12(bStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff)) * 0x100 +
              (CONCAT11(bStack_5,uStack_6) & 0xff)) * 0x100 + (uint)bStack_5;
      if (((iVar12 < 0x13881) && (iVar9 < 0x13881)) && (iVar12 + iVar9 < 0x186a1)) {
        if ((*(uint *)(param_2 + 8) & 0x800) == 0) {
          FUN_007d1870(param_1,param_2,(double)((float)iVar10 * 1e-05),
                       (double)((float)iVar4 * 1e-05),(double)((float)iVar11 * 1e-05),
                       (double)((float)iVar5 * 1e-05),(double)((float)iVar8 * 1e-05),
                       (double)((float)iVar6 * 1e-05),(double)((float)iVar12 * 1e-05),
                       (double)((float)iVar9 * 1e-05));
          FUN_007d1ae0(param_1,param_2,iVar10,iVar4,iVar11,iVar5,iVar8,iVar6,iVar12,iVar9);
          FUN_007e1aa0(param_1,0);
          return;
        }
        uVar7 = (int)(iVar10 - 0x7a26U) >> 0x1f;
        if (((1000 < (int)((iVar10 - 0x7a26U ^ uVar7) - uVar7)) ||
            (uVar7 = (int)(iVar4 - 0x8084U) >> 0x1f, 1000 < (int)((iVar4 - 0x8084U ^ uVar7) - uVar7)
            )) || ((uVar7 = (int)(iVar11 - 64000U) >> 0x1f,
                   1000 < (int)((iVar11 - 64000U ^ uVar7) - uVar7) ||
                   ((((uVar7 = (int)(iVar5 - 33000U) >> 0x1f,
                      1000 < (int)((iVar5 - 33000U ^ uVar7) - uVar7) ||
                      (uVar7 = (int)(iVar8 - 30000U) >> 0x1f,
                      1000 < (int)((iVar8 - 30000U ^ uVar7) - uVar7))) ||
                     (uVar7 = (int)(iVar6 - 60000U) >> 0x1f,
                     1000 < (int)((iVar6 - 60000U ^ uVar7) - uVar7))) ||
                    ((uVar7 = (int)(iVar12 - 15000U) >> 0x1f,
                     1000 < (int)((iVar12 - 15000U ^ uVar7) - uVar7) ||
                     (uVar7 = (int)(iVar9 - 6000U) >> 0x1f,
                     1000 < (int)((iVar9 - 6000U ^ uVar7) - uVar7))))))))) {
          FUN_007d3510(param_1,s_Ignoring_incorrect_cHRM_value_wh_008e064c);
        }
        FUN_007e1aa0(param_1,0);
        return;
      }
      FUN_007d3510(param_1,s_Invalid_cHRM_blue_point_008e0634);
      FUN_007e1aa0(param_1,0);
      return;
    }
    FUN_007d3510(param_1,s_Invalid_cHRM_green_point_008e0618);
    uVar7 = *(uint *)(param_1 + 0xb0);
    uVar13 = 8;
    if (uVar7 < 8) {
      do {
        uVar1 = *(undefined4 *)(param_1 + 0xb0);
        uVar2 = *(undefined4 *)(param_1 + 0xac);
        uVar14 = *(undefined8 *)(param_1 + 0xac);
        iVar4 = param_1;
        FUN_007da850();
        FUN_007d2e30(param_1,uVar2,uVar1,iVar4,uVar14);
        uVar13 = uVar13 - uVar7;
      } while (uVar7 < uVar13);
      if (uVar13 != 0) goto LAB_007e36b9;
    }
    else {
LAB_007e36b9:
      uVar1 = *(undefined4 *)(param_1 + 0xac);
      uVar14 = CONCAT44(uVar13,uVar1);
      iVar4 = param_1;
      FUN_007da850();
      FUN_007d2e30(param_1,uVar1,uVar13,iVar4,uVar14);
    }
    iVar4 = FUN_007e1bf0();
    if (iVar4 == 0) {
      return;
    }
    bVar3 = *(byte *)(param_1 + 0x11c) & 0x20;
    if (((bVar3 != 0) && ((*(uint *)(param_1 + 0x6c) & 0x200) == 0)) ||
       ((bVar3 == 0 && ((*(uint *)(param_1 + 0x6c) & 0x400) != 0)))) {
      FUN_007d3620(param_1,s_CRC_error_008e02e8);
      return;
    }
    goto LAB_007e387b;
  }
  FUN_007d3510(param_1,s_Invalid_cHRM_white_point_008e05e4);
  uVar7 = *(uint *)(param_1 + 0xb0);
  uVar13 = 0x18;
  if (uVar7 < 0x18) {
    do {
      uVar1 = *(undefined4 *)(param_1 + 0xb0);
      uVar2 = *(undefined4 *)(param_1 + 0xac);
      uVar14 = *(undefined8 *)(param_1 + 0xac);
      iVar4 = param_1;
      FUN_007da850();
      FUN_007d2e30(param_1,uVar2,uVar1,iVar4,uVar14);
      uVar13 = uVar13 - uVar7;
    } while (uVar7 < uVar13);
    if (uVar13 != 0) goto LAB_007e3821;
  }
  else {
LAB_007e3821:
    uVar1 = *(undefined4 *)(param_1 + 0xac);
    uVar14 = CONCAT44(uVar13,uVar1);
    iVar4 = param_1;
    FUN_007da850();
    FUN_007d2e30(param_1,uVar1,uVar13,iVar4,uVar14);
  }
  iVar4 = FUN_007e1bf0();
  if (iVar4 == 0) {
    return;
  }
  bVar3 = *(byte *)(param_1 + 0x11c) & 0x20;
  if (((bVar3 != 0) && ((*(uint *)(param_1 + 0x6c) & 0x200) == 0)) ||
     ((bVar3 == 0 && ((*(uint *)(param_1 + 0x6c) & 0x400) != 0)))) {
    FUN_007d3620(param_1,s_CRC_error_008e02e8);
    return;
  }
LAB_007e387b:
  FUN_007d3550(param_1,s_CRC_error_008e02e8);
  return;
}

