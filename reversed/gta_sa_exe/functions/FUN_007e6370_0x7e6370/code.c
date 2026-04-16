/*
 * Decompiled function
 * Entry address: 0x7e6370
 * Signature: undefined FUN_007e6370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007debd0 @ 0x7debd0 | (global)
 * CALLEE: FUN_007da850 @ 0x7da850 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007d3620 @ 0x7d3620 | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * CALLEE: FUN_007d3550 @ 0x7d3550 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007e1c90 @ 0x7e1c90 | (global)
 * CALLEE: FUN_007d2410 @ 0x7d2410 | (global)
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 */

void FUN_007e6370(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  byte bVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  byte bStack_5;
  
  if ((*(byte *)(param_1 + 0x68) & 1) == 0) {
    FUN_007d34f0(param_1,s_Missing_IHDR_before_zTXt_008e0da8);
  }
  iVar6 = param_3;
  if ((*(uint *)(param_1 + 0x68) & 4) != 0) {
    *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 8;
  }
  pcVar5 = (char *)FUN_007debd0(param_1,param_3 + 1);
  FUN_007da850(param_1,pcVar5,iVar6);
  FUN_007d2e30(param_1,pcVar5,iVar6);
  bVar3 = true;
  if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 0x6c) & 0x800) == 0) goto LAB_007e63ea;
  }
  else if ((*(uint *)(param_1 + 0x6c) & 0x300) != 0x300) goto LAB_007e63ea;
  bVar3 = false;
LAB_007e63ea:
  FUN_007da850(param_1,&uStack_8,4);
  if ((!bVar3) ||
     ((((CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)) & 0xff) * 0x100 +
       (CONCAT12(bStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff)) * 0x100 +
      (CONCAT11(bStack_5,uStack_6) & 0xff)) * 0x100 + (uint)bStack_5 == *(int *)(param_1 + 0x110)))
  {
    pcVar5[iVar6] = '\0';
    cVar2 = *pcVar5;
    pcVar9 = pcVar5;
    while (cVar2 != '\0') {
      pcVar1 = pcVar9 + 1;
      pcVar9 = pcVar9 + 1;
      cVar2 = *pcVar1;
    }
    if (pcVar9 == pcVar5 + iVar6) {
      uVar8 = 0xffffffff;
      FUN_007d3510(param_1,s_Zero_length_zTXt_chunk_008e0d90);
    }
    else {
      if (pcVar9[1] != '\0') {
        FUN_007d3510(param_1,s_Unknown_compression_type_in_zTXt_008e0d68);
      }
      uVar8 = 0;
      pcVar9 = pcVar9 + 2;
    }
    iVar6 = FUN_007e1c90(param_1,uVar8,pcVar5,param_3,(int)pcVar9 - (int)pcVar5,&param_3);
    puVar7 = (undefined4 *)FUN_007debd0(param_1,0x10);
    *puVar7 = uVar8;
    puVar7[1] = iVar6;
    puVar7[2] = ((int)pcVar9 - (int)pcVar5) + iVar6;
    puVar7[3] = param_3;
    FUN_007d2410(param_1,param_2,puVar7,1);
    FUN_007dec70(param_1,puVar7);
    FUN_007dec70(param_1,iVar6);
    return;
  }
  bVar4 = *(byte *)(param_1 + 0x11c) & 0x20;
  if (((bVar4 == 0) || ((*(uint *)(param_1 + 0x6c) & 0x200) != 0)) &&
     ((bVar4 != 0 || ((*(uint *)(param_1 + 0x6c) & 0x400) == 0)))) {
    FUN_007d3550(param_1,s_CRC_error_008e02e8);
    FUN_007dec70(param_1,pcVar5);
    return;
  }
  FUN_007d3620(param_1,s_CRC_error_008e02e8);
  FUN_007dec70(param_1,pcVar5);
  return;
}

