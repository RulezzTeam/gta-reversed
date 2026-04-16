/*
 * Decompiled function
 * Entry address: 0x7e21f0
 * Signature: undefined FUN_007e21f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007da850 @ 0x7da850 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007e19f0 @ 0x7e19f0 | (global)
 * CALLEE: FUN_007e1bf0 @ 0x7e1bf0 | (global)
 * CALLEE: FUN_007d3620 @ 0x7d3620 | (global)
 * CALLEE: FUN_007d3550 @ 0x7d3550 | (global)
 * CALLEE: FUN_007d2130 @ 0x7d2130 | (global)
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined1 * | undefined1
 * TYPE: ushort | ushort
 */

void FUN_007e21f0(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  ushort uVar7;
  int iVar8;
  undefined1 *puVar9;
  char *pcVar10;
  undefined1 uStack_308;
  undefined1 uStack_307;
  undefined1 uStack_306;
  byte bStack_305;
  undefined1 auStack_300 [2];
  undefined1 auStack_2fe [766];
  
  uVar6 = *(uint *)(param_1 + 0x68);
  if ((uVar6 & 1) == 0) {
    pcVar10 = s_Missing_IHDR_before_PLTE_008e043c;
LAB_007e2312:
    FUN_007d34f0(param_1,pcVar10);
  }
  else {
    if ((uVar6 & 4) != 0) {
      FUN_007d3510(param_1,s_Invalid_PLTE_after_IDAT_008e0424);
      uVar6 = *(uint *)(param_1 + 0xb0);
      uStack_308 = (undefined1)uVar6;
      uStack_307 = (undefined1)(uVar6 >> 8);
      uStack_306 = (undefined1)(uVar6 >> 0x10);
      bStack_305 = (byte)(uVar6 >> 0x18);
      if (uVar6 < param_3) {
        do {
          uVar1 = *(undefined4 *)(param_1 + 0xb0);
          uVar2 = *(undefined4 *)(param_1 + 0xac);
          FUN_007da850(param_1,uVar2,uVar1);
          FUN_007d2e30(param_1,uVar2,uVar1);
          uVar6 = CONCAT13(bStack_305,CONCAT12(uStack_306,CONCAT11(uStack_307,uStack_308)));
          param_3 = param_3 - uVar6;
        } while (uVar6 < param_3);
      }
      if (param_3 != 0) {
        uVar1 = *(undefined4 *)(param_1 + 0xac);
        FUN_007da850(param_1,uVar1,param_3);
        FUN_007d2e30(param_1,uVar1,param_3);
      }
      bVar3 = true;
      if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
        if ((*(uint *)(param_1 + 0x6c) & 0x800) != 0) goto LAB_007e22a8;
      }
      else if ((*(uint *)(param_1 + 0x6c) & 0x300) == 0x300) {
LAB_007e22a8:
        bVar3 = false;
      }
      FUN_007da850(param_1,&uStack_308,4);
      if (!bVar3) {
        return;
      }
      uVar6 = (uint)((((CONCAT12(uStack_306,CONCAT11(uStack_307,uStack_308)) & 0xff) * 0x100 +
                      (CONCAT12(bStack_305,CONCAT11(uStack_306,uStack_307)) & 0xff)) * 0x100 +
                     (CONCAT11(bStack_305,uStack_306) & 0xff)) * 0x100 + (uint)bStack_305 !=
                    *(int *)(param_1 + 0x110));
      goto LAB_007e2497;
    }
    if ((uVar6 & 2) != 0) {
      pcVar10 = s_Duplicate_PLTE_chunk_008e040c;
      goto LAB_007e2312;
    }
  }
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 2;
  if ((*(byte *)(param_1 + 0x126) & 2) != 0) {
    if ((param_3 < 0x301) && (param_3 % 3 == 0)) {
LAB_007e24f7:
      iVar5 = (int)param_3 / 3;
      if (0 < iVar5) {
        puVar9 = auStack_2fe;
        iVar8 = iVar5;
        do {
          FUN_007da850(param_1,&uStack_308,3);
          FUN_007d2e30(param_1,&uStack_308,3);
          puVar9[-2] = uStack_308;
          puVar9[-1] = uStack_307;
          *puVar9 = uStack_306;
          puVar9 = puVar9 + 3;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      iVar8 = FUN_007e1bf0(param_1);
      if (iVar8 != 0) {
        bVar4 = *(byte *)(param_1 + 0x11c) & 0x20;
        if (((bVar4 == 0) || ((*(uint *)(param_1 + 0x6c) & 0x200) != 0)) &&
           ((bVar4 != 0 || ((*(uint *)(param_1 + 0x6c) & 0x400) == 0)))) {
          FUN_007d3550(param_1,s_CRC_error_008e02e8);
        }
        else {
          FUN_007d3620(param_1,s_CRC_error_008e02e8);
        }
      }
      FUN_007d2130(param_1,param_2,auStack_300,iVar5);
      if (*(char *)(param_1 + 0x126) != '\x03') {
        return;
      }
      if (param_2 == 0) {
        return;
      }
      if ((*(byte *)(param_2 + 8) & 0x10) == 0) {
        return;
      }
      uVar7 = (ushort)iVar5;
      if (uVar7 < *(ushort *)(param_1 + 0x11a)) {
        FUN_007d3510(param_1,s_Truncating_incorrect_tRNS_chunk_l_008e03a4);
        *(ushort *)(param_1 + 0x11a) = uVar7;
      }
      if (*(ushort *)(param_2 + 0x16) <= uVar7) {
        return;
      }
      FUN_007d3510(param_1,s_Truncating_incorrect_info_tRNS_c_008e0378);
      *(ushort *)(param_2 + 0x16) = uVar7;
      return;
    }
    if (*(byte *)(param_1 + 0x126) == 3) {
      FUN_007d34f0(param_1,s_Invalid_palette_chunk_008e03cc);
      goto LAB_007e24f7;
    }
    FUN_007d3510();
    uVar6 = *(uint *)(param_1 + 0xb0);
    uStack_308 = (undefined1)uVar6;
    uStack_307 = (undefined1)(uVar6 >> 8);
    uStack_306 = (undefined1)(uVar6 >> 0x10);
    bStack_305 = (byte)(uVar6 >> 0x18);
    if (uVar6 < param_3) {
      do {
        uVar1 = *(undefined4 *)(param_1 + 0xb0);
        uVar2 = *(undefined4 *)(param_1 + 0xac);
        FUN_007da850(param_1,uVar2,uVar1);
        FUN_007d2e30(param_1,uVar2,uVar1);
        uVar6 = CONCAT13(bStack_305,CONCAT12(uStack_306,CONCAT11(uStack_307,uStack_308)));
        param_3 = param_3 - uVar6;
      } while (uVar6 < param_3);
    }
    if (param_3 != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0xac);
      FUN_007da850(param_1,uVar1,param_3);
      FUN_007d2e30(param_1,uVar1,param_3);
    }
    uVar6 = FUN_007e1bf0(param_1);
    goto LAB_007e2497;
  }
  FUN_007d3510(param_1,s_Ignoring_PLTE_chunk_in_grayscale_008e03e4);
  uVar6 = *(uint *)(param_1 + 0xb0);
  uStack_308 = (undefined1)uVar6;
  uStack_307 = (undefined1)(uVar6 >> 8);
  uStack_306 = (undefined1)(uVar6 >> 0x10);
  bStack_305 = (byte)(uVar6 >> 0x18);
  if (uVar6 < param_3) {
    do {
      uVar1 = *(undefined4 *)(param_1 + 0xb0);
      uVar2 = *(undefined4 *)(param_1 + 0xac);
      FUN_007da850(param_1,uVar2,uVar1);
      FUN_007d2e30(param_1,uVar2,uVar1);
      uVar6 = CONCAT13(bStack_305,CONCAT12(uStack_306,CONCAT11(uStack_307,uStack_308)));
      param_3 = param_3 - uVar6;
    } while (uVar6 < param_3);
  }
  if (param_3 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0xac);
    FUN_007da850(param_1,uVar1,param_3);
    FUN_007d2e30(param_1,uVar1,param_3);
  }
  bVar3 = true;
  if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 0x6c) & 0x800) != 0) goto LAB_007e23c6;
  }
  else if ((*(uint *)(param_1 + 0x6c) & 0x300) == 0x300) {
LAB_007e23c6:
    bVar3 = false;
  }
  FUN_007da850(param_1,&uStack_308,4);
  if (!bVar3) {
    return;
  }
  iVar5 = FUN_007e19f0(&uStack_308);
  uVar6 = (uint)(iVar5 != *(int *)(param_1 + 0x110));
LAB_007e2497:
  if (uVar6 == 0) {
    return;
  }
  bVar4 = *(byte *)(param_1 + 0x11c) & 0x20;
  if (((bVar4 == 0) || ((*(uint *)(param_1 + 0x6c) & 0x200) != 0)) &&
     ((bVar4 != 0 || ((*(uint *)(param_1 + 0x6c) & 0x400) == 0)))) {
    FUN_007d3550(param_1,s_CRC_error_008e02e8);
    return;
  }
  FUN_007d3620(param_1,s_CRC_error_008e02e8);
  return;
}

