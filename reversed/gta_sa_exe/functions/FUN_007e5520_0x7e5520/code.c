/*
 * Decompiled function
 * Entry address: 0x7e5520
 * Signature: undefined FUN_007e5520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007debd0 @ 0x7debd0 | (global)
 * CALLEE: FUN_007da850 @ 0x7da850 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007e19f0 @ 0x7e19f0 | (global)
 * CALLEE: FUN_007d3620 @ 0x7d3620 | (global)
 * CALLEE: FUN_007d3550 @ 0x7d3550 | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * CALLEE: FUN_007d1f60 @ 0x7d1f60 | (global)
 * TYPE: byte | byte
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_007e5520(int param_1,int param_2,char *param_3)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  byte bVar14;
  char *pcVar15;
  int iVar16;
  char *pcVar17;
  char *pcVar18;
  int iVar19;
  uint uVar20;
  bool bVar21;
  byte bStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  byte bStack_5;
  
  if ((*(uint *)(param_1 + 0x68) & 1) == 0) {
    FUN_007d34f0(param_1,s_Missing_IHDR_before_pCAL_008e0c34);
  }
  else {
    if ((*(uint *)(param_1 + 0x68) & 4) != 0) {
      FUN_007d3510(param_1,s_Invalid_pCAL_after_IDAT_008e0c1c);
      uVar11 = *(uint *)(param_1 + 0xb0);
      for (uVar20 = (uint)param_3; uVar11 < uVar20; uVar20 = uVar20 - uVar11) {
        uVar12 = *(undefined4 *)(param_1 + 0xb0);
        uVar13 = *(undefined4 *)(param_1 + 0xac);
        FUN_007da850(param_1,uVar13,uVar12);
        FUN_007d2e30(param_1,uVar13,uVar12);
      }
      if (uVar20 != 0) {
        uVar12 = *(undefined4 *)(param_1 + 0xac);
        FUN_007da850(param_1,uVar12,uVar20);
        FUN_007d2e30(param_1,uVar12,uVar20);
      }
      bVar21 = true;
      if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
        if ((*(uint *)(param_1 + 0x6c) & 0x800) != 0) goto LAB_007e5625;
      }
      else if ((*(uint *)(param_1 + 0x6c) & 0x300) == 0x300) {
LAB_007e5625:
        bVar21 = false;
      }
      FUN_007da850(param_1,&bStack_8,4);
      if (!bVar21) {
        return;
      }
      bVar21 = (((CONCAT12(uStack_6,CONCAT11(uStack_7,bStack_8)) & 0xff) * 0x100 +
                (CONCAT12(bStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff)) * 0x100 +
               (CONCAT11(bStack_5,uStack_6) & 0xff)) * 0x100 + (uint)bStack_5 !=
               *(int *)(param_1 + 0x110);
LAB_007e5764:
      if (!bVar21) {
        return;
      }
      bVar14 = *(byte *)(param_1 + 0x11c) & 0x20;
      if (((bVar14 == 0) || ((*(uint *)(param_1 + 0x6c) & 0x200) != 0)) &&
         ((bVar14 != 0 || ((*(uint *)(param_1 + 0x6c) & 0x400) == 0)))) {
        FUN_007d3550(param_1,s_CRC_error_008e02e8);
        return;
      }
      FUN_007d3620(param_1,s_CRC_error_008e02e8);
      return;
    }
    if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x400) != 0)) {
      FUN_007d3510(param_1,s_Duplicate_pCAL_chunk_008e0c04);
      uVar11 = *(uint *)(param_1 + 0xb0);
      for (uVar20 = (uint)param_3; uVar11 < uVar20; uVar20 = uVar20 - uVar11) {
        uVar12 = *(undefined4 *)(param_1 + 0xb0);
        uVar13 = *(undefined4 *)(param_1 + 0xac);
        FUN_007da850(param_1,uVar13,uVar12);
        FUN_007d2e30(param_1,uVar13,uVar12);
      }
      if (uVar20 != 0) {
        uVar12 = *(undefined4 *)(param_1 + 0xac);
        FUN_007da850(param_1,uVar12,uVar20);
        FUN_007d2e30(param_1,uVar12,uVar20);
      }
      bVar21 = true;
      if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
        if ((*(uint *)(param_1 + 0x6c) & 0x800) != 0) goto LAB_007e572e;
      }
      else if ((*(uint *)(param_1 + 0x6c) & 0x300) == 0x300) {
LAB_007e572e:
        bVar21 = false;
      }
      FUN_007da850(param_1,&param_3,4);
      if (!bVar21) {
        return;
      }
      iVar16 = FUN_007e19f0(&param_3);
      bVar21 = iVar16 != *(int *)(param_1 + 0x110);
      goto LAB_007e5764;
    }
  }
  uVar11 = (uint)param_3;
  pcVar15 = (char *)FUN_007debd0(param_1,(int)param_3 + 1);
  FUN_007da850(param_1,pcVar15,uVar11);
  FUN_007d2e30(param_1,pcVar15,uVar11);
  bVar21 = true;
  if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 0x6c) & 0x800) != 0) goto LAB_007e57bb;
  }
  else if ((*(uint *)(param_1 + 0x6c) & 0x300) == 0x300) {
LAB_007e57bb:
    bVar21 = false;
  }
  FUN_007da850(param_1,&param_3,4);
  if ((bVar21) && (iVar16 = FUN_007e19f0(&param_3), iVar16 != *(int *)(param_1 + 0x110))) {
    bVar14 = *(byte *)(param_1 + 0x11c) & 0x20;
    if (((bVar14 == 0) || ((*(uint *)(param_1 + 0x6c) & 0x200) != 0)) &&
       ((bVar14 != 0 || ((*(uint *)(param_1 + 0x6c) & 0x400) == 0)))) {
      FUN_007d3550(param_1,s_CRC_error_008e02e8);
      FUN_007dec70(param_1,pcVar15);
      return;
    }
    FUN_007d3620(param_1,s_CRC_error_008e02e8);
    FUN_007dec70(param_1,pcVar15);
    return;
  }
  param_3 = pcVar15 + uVar11;
  *param_3 = '\0';
  cVar2 = *pcVar15;
  pcVar17 = pcVar15;
  while (cVar2 != '\0') {
    pcVar18 = pcVar17 + 1;
    pcVar17 = pcVar17 + 1;
    cVar2 = *pcVar18;
  }
  if (pcVar17 + 0xc < param_3) {
    bVar14 = pcVar17[1];
    bVar3 = pcVar17[2];
    bVar4 = pcVar17[3];
    bVar5 = pcVar17[4];
    pcVar18 = pcVar17 + 0xb;
    cVar2 = pcVar17[5];
    cVar6 = pcVar17[6];
    bVar7 = pcVar17[7];
    bVar8 = pcVar17[8];
    bVar9 = pcVar17[10];
    bStack_8 = pcVar17[9];
    if (bStack_8 == 0) {
      if (bVar9 == 2) goto LAB_007e5938;
    }
    else if ((bStack_8 == 1) || (bStack_8 == 2)) {
      if (bVar9 == 3) goto LAB_007e5938;
    }
    else {
      if (bStack_8 != 3) {
        if (3 < bStack_8) {
          FUN_007d3510(param_1,s_Unrecognized_equation_type_for_p_008e01e0);
        }
LAB_007e5938:
        cVar10 = *pcVar18;
        pcVar17 = pcVar18;
        while (cVar10 != '\0') {
          pcVar1 = pcVar17 + 1;
          pcVar17 = pcVar17 + 1;
          cVar10 = *pcVar1;
        }
        uVar11 = (uint)bVar9;
        iVar16 = FUN_007debd0(param_1,uVar11 * 4);
        iVar19 = 0;
        if (bVar9 != 0) {
          do {
            pcVar17 = pcVar17 + 1;
            *(char **)(iVar16 + iVar19 * 4) = pcVar17;
            cVar10 = *pcVar17;
            while (cVar10 != '\0') {
              if (param_3 < pcVar17) goto LAB_007e59db;
              pcVar1 = pcVar17 + 1;
              pcVar17 = pcVar17 + 1;
              cVar10 = *pcVar1;
            }
            if (param_3 < pcVar17) {
LAB_007e59db:
              FUN_007d3510(param_1,s_Invalid_pCAL_data_008e0bf0);
              FUN_007dec70(param_1,pcVar15);
              FUN_007dec70(param_1,iVar16);
              return;
            }
            iVar19 = iVar19 + 1;
          } while (iVar19 < (int)uVar11);
        }
        FUN_007d1f60(param_1,param_2,pcVar15,
                     (((uint)bVar14 * 0x100 + (uint)bVar3) * 0x100 + (uint)bVar4) * 0x100 +
                     (uint)bVar5,
                     ((uint)CONCAT11(cVar2,cVar6) * 0x100 + (uint)bVar7) * 0x100 + (uint)bVar8,
                     bStack_8,uVar11,pcVar18,iVar16);
        FUN_007dec70(param_1,pcVar15);
        FUN_007dec70(param_1,iVar16);
        return;
      }
      if (bVar9 == 4) goto LAB_007e5938;
    }
    pcVar17 = s_Invalid_pCAL_parameters_for_equa_008e0bc4;
  }
  else {
    pcVar17 = s_Invalid_pCAL_data_008e0bf0;
  }
  FUN_007d3510(param_1,pcVar17);
  FUN_007dec70(param_1,pcVar15);
  return;
}

