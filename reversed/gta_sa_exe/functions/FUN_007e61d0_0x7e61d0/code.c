/*
 * Decompiled function
 * Entry address: 0x7e61d0
 * Signature: undefined FUN_007e61d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007debd0 @ 0x7debd0 | (global)
 * CALLEE: FUN_007da850 @ 0x7da850 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007d3620 @ 0x7d3620 | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * CALLEE: FUN_007d3550 @ 0x7d3550 | (global)
 * CALLEE: FUN_007d2410 @ 0x7d2410 | (global)
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 */

void FUN_007e61d0(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  byte bVar4;
  char *pcVar5;
  undefined4 *puVar6;
  uint uVar7;
  char *pcVar8;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  byte bStack_5;
  
  if ((*(byte *)(param_1 + 0x68) & 1) == 0) {
    FUN_007d34f0(param_1,s_Missing_IHDR_before_tEXt_008e0d4c);
  }
  if ((*(uint *)(param_1 + 0x68) & 4) != 0) {
    *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 8;
  }
  pcVar5 = (char *)FUN_007debd0(param_1,param_3 + 1);
  FUN_007da850(param_1,pcVar5,param_3);
  FUN_007d2e30(param_1,pcVar5,param_3);
  bVar3 = true;
  if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 0x6c) & 0x800) == 0) goto LAB_007e624a;
  }
  else if ((*(uint *)(param_1 + 0x6c) & 0x300) != 0x300) goto LAB_007e624a;
  bVar3 = false;
LAB_007e624a:
  FUN_007da850(param_1,&uStack_8,4);
  if ((bVar3) &&
     ((((CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)) & 0xff) * 0x100 +
       (CONCAT12(bStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff)) * 0x100 +
      (CONCAT11(bStack_5,uStack_6) & 0xff)) * 0x100 + (uint)bStack_5 != *(int *)(param_1 + 0x110)))
  {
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
  pcVar5[param_3] = '\0';
  cVar2 = *pcVar5;
  pcVar8 = pcVar5;
  while (cVar2 != '\0') {
    pcVar1 = pcVar8 + 1;
    pcVar8 = pcVar8 + 1;
    cVar2 = *pcVar1;
  }
  if (pcVar8 != pcVar5 + param_3) {
    pcVar8 = pcVar8 + 1;
  }
  puVar6 = (undefined4 *)FUN_007debd0(param_1,0x10);
  uVar7 = 0xffffffff;
  *puVar6 = 0xffffffff;
  puVar6[1] = pcVar5;
  puVar6[2] = pcVar8;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar2 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar2 != '\0');
  puVar6[3] = ~uVar7 - 1;
  FUN_007d2410(param_1,param_2,puVar6,1);
  FUN_007dec70(param_1,pcVar5);
  FUN_007dec70(param_1,puVar6);
  return;
}

