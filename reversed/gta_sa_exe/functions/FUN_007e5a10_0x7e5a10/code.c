/*
 * Decompiled function
 * Entry address: 0x7e5a10
 * Signature: undefined FUN_007e5a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007debd0 @ 0x7debd0 | (global)
 * CALLEE: FUN_007da850 @ 0x7da850 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007d3620 @ 0x7d3620 | (global)
 * CALLEE: FUN_007d3550 @ 0x7d3550 | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * CALLEE: _strtod @ 0x826071 | (global)
 * CALLEE: FUN_007d20b0 @ 0x7d20b0 | (global)
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: double | double
 * TYPE: bool | bool
 */

void FUN_007e5a10(char *param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  bool bVar12;
  double dVar13;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  pcVar5 = param_1;
  if ((*(uint *)(param_1 + 0x68) & 1) == 0) {
    FUN_007d34f0(param_1,s_Missing_IHDR_before_sCAL_008e0ce4);
  }
  else {
    if ((*(uint *)(param_1 + 0x68) & 4) != 0) {
      FUN_007d3510(param_1,s_Invalid_sCAL_after_IDAT_008e0ccc);
      param_2 = *(uint *)(pcVar5 + 0xb0);
      uVar11 = param_3;
      if (param_2 < param_3) {
        do {
          uVar3 = *(undefined4 *)(pcVar5 + 0xb0);
          uVar4 = *(undefined4 *)(pcVar5 + 0xac);
          FUN_007da850(pcVar5,uVar4,uVar3);
          FUN_007d2e30(pcVar5,uVar4,uVar3);
          uVar11 = uVar11 - param_2;
        } while (param_2 < uVar11);
      }
      if (uVar11 != 0) {
        uVar3 = *(undefined4 *)(pcVar5 + 0xac);
        FUN_007da850(pcVar5,uVar3,uVar11);
        FUN_007d2e30(pcVar5,uVar3,uVar11);
      }
      bVar12 = true;
      if ((pcVar5[0x11c] & 0x20U) == 0) {
        if ((*(uint *)(pcVar5 + 0x6c) & 0x800) != 0) goto LAB_007e5b13;
      }
      else if ((*(uint *)(pcVar5 + 0x6c) & 0x300) == 0x300) {
LAB_007e5b13:
        bVar12 = false;
      }
      FUN_007da850(pcVar5,&uStack_10,4);
      if (!bVar12) {
        return;
      }
      uVar11 = (uint)uStack_10;
      uVar6 = uStack_10._1_4_;
      uVar7 = uStack_10._2_4_;
      bVar12 = (((uVar11 & 0xff) * 0x100 + (uVar6 & 0xff)) * 0x100 + (uVar7 & 0xff)) * 0x100 +
               (uStack_10._3_4_ & 0xff) != *(int *)(pcVar5 + 0x110);
LAB_007e5c7b:
      if (!bVar12) {
        return;
      }
      if ((((pcVar5[0x11c] & 0x20U) == 0) || ((*(uint *)(pcVar5 + 0x6c) & 0x200) != 0)) &&
         (((pcVar5[0x11c] & 0x20U) != 0 || ((*(uint *)(pcVar5 + 0x6c) & 0x400) == 0)))) {
        FUN_007d3550(pcVar5,s_CRC_error_008e02e8);
        return;
      }
      FUN_007d3620(pcVar5,s_CRC_error_008e02e8);
      return;
    }
    if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x4000) != 0)) {
      FUN_007d3510(param_1,s_Duplicate_sCAL_chunk_008e0cb4);
      param_2 = *(uint *)(pcVar5 + 0xb0);
      uVar11 = param_3;
      if (param_2 < param_3) {
        do {
          uVar3 = *(undefined4 *)(pcVar5 + 0xb0);
          uVar4 = *(undefined4 *)(pcVar5 + 0xac);
          FUN_007da850(pcVar5,uVar4,uVar3);
          FUN_007d2e30(pcVar5,uVar4,uVar3);
          uVar11 = uVar11 - param_2;
        } while (param_2 < uVar11);
      }
      if (uVar11 != 0) {
        uVar3 = *(undefined4 *)(pcVar5 + 0xac);
        FUN_007da850(pcVar5,uVar3,uVar11);
        FUN_007d2e30(pcVar5,uVar3,uVar11);
      }
      bVar12 = true;
      if ((pcVar5[0x11c] & 0x20U) == 0) {
        if ((*(uint *)(pcVar5 + 0x6c) & 0x800) != 0) goto LAB_007e5c1c;
      }
      else if ((*(uint *)(pcVar5 + 0x6c) & 0x300) == 0x300) {
LAB_007e5c1c:
        bVar12 = false;
      }
      FUN_007da850(pcVar5,&uStack_10,4);
      if (!bVar12) {
        return;
      }
      uVar11 = (uint)uStack_10;
      uVar6 = uStack_10._1_4_;
      uVar7 = uStack_10._2_4_;
      bVar12 = (((uVar11 & 0xff) * 0x100 + (uVar6 & 0xff)) * 0x100 + (uVar7 & 0xff)) * 0x100 +
               (uStack_10._3_4_ & 0xff) != *(int *)(pcVar5 + 0x110);
      goto LAB_007e5c7b;
    }
  }
  uVar11 = param_3;
  pcVar9 = (char *)FUN_007debd0(pcVar5,param_3 + 1);
  FUN_007da850(pcVar5,pcVar9,uVar11);
  FUN_007d2e30(pcVar5,pcVar9,uVar11);
  bVar12 = true;
  if ((pcVar5[0x11c] & 0x20U) == 0) {
    if ((*(uint *)(pcVar5 + 0x6c) & 0x800) == 0) goto LAB_007e5cd7;
  }
  else if ((*(uint *)(pcVar5 + 0x6c) & 0x300) != 0x300) goto LAB_007e5cd7;
  bVar12 = false;
LAB_007e5cd7:
  FUN_007da850(pcVar5,&uStack_10,4);
  if (bVar12) {
    uVar6 = (uint)uStack_10;
    uVar7 = uStack_10._1_4_;
    uVar8 = uStack_10._2_4_;
    if ((((uVar6 & 0xff) * 0x100 + (uVar7 & 0xff)) * 0x100 + (uVar8 & 0xff)) * 0x100 +
        (uStack_10._3_4_ & 0xff) != *(int *)(pcVar5 + 0x110)) {
      if ((((pcVar5[0x11c] & 0x20U) == 0) || ((*(uint *)(pcVar5 + 0x6c) & 0x200) != 0)) &&
         (((pcVar5[0x11c] & 0x20U) != 0 || ((*(uint *)(pcVar5 + 0x6c) & 0x400) == 0)))) {
        FUN_007d3550(pcVar5,s_CRC_error_008e02e8);
        FUN_007dec70(pcVar5,pcVar9);
        return;
      }
      FUN_007d3620(pcVar5,s_CRC_error_008e02e8);
      FUN_007dec70(pcVar5,pcVar9);
      return;
    }
  }
  pcVar9[uVar11] = '\0';
  uStack_8 = _strtod(pcVar9 + 1,&param_1);
  if (*param_1 != '\0') {
    FUN_007d3510(pcVar5,s_malformed_width_string_in_sCAL_c_008e0c8c);
    return;
  }
  cVar2 = *pcVar9;
  pcVar10 = pcVar9;
  while (cVar2 != '\0') {
    pcVar1 = pcVar10 + 1;
    pcVar10 = pcVar10 + 1;
    cVar2 = *pcVar1;
  }
  dVar13 = _strtod(pcVar10 + 1,&param_1);
  uStack_10 = dVar13;
  if (*param_1 == '\0') {
    if (((pcVar10 + 1 <= pcVar9 + uVar11) && (uStack_8 < 0.0 == (uStack_8 == 0.0))) &&
       (dVar13 < 0.0 == (dVar13 == 0.0))) {
      uStack_10._4_4_ = (undefined4)((ulonglong)dVar13 >> 0x20);
      uVar3 = uStack_10._4_4_;
      uStack_10._0_4_ = SUB84(dVar13,0);
      uVar4 = (uint)uStack_10;
      FUN_007d20b0(pcVar5,param_2,(int)*pcVar9,(undefined4)uStack_8,uStack_8._4_4_,uVar4,uVar3);
      FUN_007dec70(pcVar5,pcVar9);
      return;
    }
    FUN_007d3510(pcVar5,s_Invalid_sCAL_data_008e0c50);
    FUN_007dec70(pcVar5,pcVar9);
    return;
  }
  FUN_007d3510(pcVar5,s_malformed_height_string_in_sCAL_c_008e0c64);
  return;
}

