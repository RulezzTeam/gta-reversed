/*
 * Decompiled function
 * Entry address: 0x7e3cf0
 * Signature: undefined FUN_007e3cf0(void)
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
 * CALLEE: FUN_007e1c90 @ 0x7e1c90 | (global)
 * CALLEE: FUN_007d2330 @ 0x7d2330 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 */

void FUN_007e3cf0(int param_1,int param_2,uint param_3)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  bool bVar11;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  byte bStack_5;
  
  uVar8 = *(uint *)(param_1 + 0x68);
  if ((uVar8 & 1) == 0) {
    FUN_007d34f0(param_1,s_Missing_IHDR_before_iCCP_008e087c);
  }
  else {
    if ((uVar8 & 4) != 0) {
      FUN_007d3510(param_1,s_Invalid_iCCP_after_IDAT_008e0864);
      uVar8 = *(uint *)(param_1 + 0xb0);
      for (uVar9 = param_3; uVar8 < uVar9; uVar9 = uVar9 - uVar8) {
        uVar3 = *(undefined4 *)(param_1 + 0xb0);
        uVar4 = *(undefined4 *)(param_1 + 0xac);
        FUN_007da850(param_1,uVar4,uVar3);
        FUN_007d2e30(param_1,uVar4,uVar3);
      }
      if (uVar9 != 0) {
        uVar3 = *(undefined4 *)(param_1 + 0xac);
        FUN_007da850(param_1,uVar3,uVar9);
        FUN_007d2e30(param_1,uVar3,uVar9);
      }
      bVar11 = true;
      if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
        if ((*(uint *)(param_1 + 0x6c) & 0x800) != 0) goto LAB_007e3df3;
      }
      else if ((*(uint *)(param_1 + 0x6c) & 0x300) == 0x300) {
LAB_007e3df3:
        bVar11 = false;
      }
      FUN_007da850(param_1,&uStack_8,4);
      if (!bVar11) {
        return;
      }
      bVar11 = (((CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)) & 0xff) * 0x100 +
                (CONCAT12(bStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff)) * 0x100 +
               (CONCAT11(bStack_5,uStack_6) & 0xff)) * 0x100 + (uint)bStack_5 !=
               *(int *)(param_1 + 0x110);
LAB_007e3f6f:
      if (!bVar11) {
        return;
      }
      bVar5 = *(byte *)(param_1 + 0x11c) & 0x20;
      if (((bVar5 == 0) || ((*(uint *)(param_1 + 0x6c) & 0x200) != 0)) &&
         ((bVar5 != 0 || ((*(uint *)(param_1 + 0x6c) & 0x400) == 0)))) {
        FUN_007d3550(param_1,s_CRC_error_008e02e8);
        return;
      }
      FUN_007d3620(param_1,s_CRC_error_008e02e8);
      return;
    }
    if ((uVar8 & 2) == 0) {
      if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x1000) != 0)) {
        FUN_007d3510(param_1,s_Duplicate_iCCP_chunk_008e0834);
        uVar8 = *(uint *)(param_1 + 0xb0);
        for (uVar9 = param_3; uVar8 < uVar9; uVar9 = uVar9 - uVar8) {
          uVar3 = *(undefined4 *)(param_1 + 0xb0);
          uVar4 = *(undefined4 *)(param_1 + 0xac);
          FUN_007da850(param_1,uVar4,uVar3);
          FUN_007d2e30(param_1,uVar4,uVar3);
        }
        if (uVar9 != 0) {
          uVar3 = *(undefined4 *)(param_1 + 0xac);
          FUN_007da850(param_1,uVar3,uVar9);
          FUN_007d2e30(param_1,uVar3,uVar9);
        }
        bVar11 = true;
        if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
          if ((*(uint *)(param_1 + 0x6c) & 0x800) != 0) goto LAB_007e3f10;
        }
        else if ((*(uint *)(param_1 + 0x6c) & 0x300) == 0x300) {
LAB_007e3f10:
          bVar11 = false;
        }
        FUN_007da850(param_1,&uStack_8,4);
        if (!bVar11) {
          return;
        }
        bVar11 = (((CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)) & 0xff) * 0x100 +
                  (CONCAT12(bStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff)) * 0x100 +
                 (CONCAT11(bStack_5,uStack_6) & 0xff)) * 0x100 + (uint)bStack_5 !=
                 *(int *)(param_1 + 0x110);
        goto LAB_007e3f6f;
      }
    }
    else {
      FUN_007d3510(param_1,s_Out_of_place_iCCP_chunk_008e084c);
    }
  }
  uVar8 = param_3;
  pcVar6 = (char *)FUN_007debd0(param_1,param_3 + 1);
  FUN_007da850(param_1,pcVar6,uVar8);
  FUN_007d2e30(param_1,pcVar6,uVar8);
  bVar11 = true;
  if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 0x6c) & 0x800) == 0) goto LAB_007e3fcb;
  }
  else if ((*(uint *)(param_1 + 0x6c) & 0x300) != 0x300) goto LAB_007e3fcb;
  bVar11 = false;
LAB_007e3fcb:
  FUN_007da850(param_1,&uStack_8,4);
  if ((bVar11) &&
     ((((CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)) & 0xff) * 0x100 +
       (CONCAT12(bStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff)) * 0x100 +
      (CONCAT11(bStack_5,uStack_6) & 0xff)) * 0x100 + (uint)bStack_5 != *(int *)(param_1 + 0x110)))
  {
    bVar5 = *(byte *)(param_1 + 0x11c) & 0x20;
    if (((bVar5 == 0) || ((*(uint *)(param_1 + 0x6c) & 0x200) != 0)) &&
       ((bVar5 != 0 || ((*(uint *)(param_1 + 0x6c) & 0x400) == 0)))) {
      FUN_007d3550(param_1,s_CRC_error_008e02e8);
      FUN_007dec70(param_1,pcVar6);
      return;
    }
    FUN_007d3620(param_1,s_CRC_error_008e02e8);
    FUN_007dec70(param_1,pcVar6);
    return;
  }
  pcVar6[uVar8] = '\0';
  cVar2 = *pcVar6;
  pcVar10 = pcVar6;
  while (cVar2 != '\0') {
    pcVar1 = pcVar10 + 1;
    pcVar10 = pcVar10 + 1;
    cVar2 = *pcVar1;
  }
  if (pcVar10 + 1 < pcVar6 + uVar8) {
    if (pcVar10[1] != '\0') {
      FUN_007d3510(param_1,s_Ignoring_nonzero_compression_typ_008e07ec);
    }
    pcVar10 = pcVar10 + (2 - (int)pcVar6);
    iVar7 = FUN_007e1c90(param_1,0,pcVar6,param_3,pcVar10,&param_3);
    uVar8 = param_3 - (int)pcVar10;
    if (3 < uVar8) {
      pcVar6 = pcVar10 + iVar7;
      uVar9 = (((int)pcVar10[iVar7] << 8 | (int)pcVar6[1]) << 8 | (int)pcVar6[2]) << 8 |
              (int)pcVar6[3];
      if ((uVar8 <= uVar9) && (bVar11 = uVar8 < uVar9, uVar9 = uVar8, bVar11)) {
        FUN_007dec70(param_1,iVar7);
        FUN_007d3510(param_1,s_Ignoring_truncated_iCCP_profile__008e079c);
        return;
      }
      FUN_007d2330(param_1,param_2,iVar7,0,pcVar6,uVar9);
      FUN_007dec70(param_1,iVar7);
      return;
    }
    FUN_007dec70(param_1,iVar7);
    FUN_007d3510(param_1,s_Profile_size_field_missing_from_i_008e07c0);
    return;
  }
  FUN_007dec70(param_1,pcVar6);
  FUN_007d3510(param_1,s_Malformed_iCCP_chunk_008e081c);
  return;
}

