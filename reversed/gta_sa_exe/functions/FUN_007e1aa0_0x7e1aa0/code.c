/*
 * Decompiled function
 * Entry address: 0x7e1aa0
 * Signature: undefined FUN_007e1aa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007da850 @ 0x7da850 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007d3620 @ 0x7d3620 | (global)
 * CALLEE: FUN_007d3550 @ 0x7d3550 | (global)
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_007e1aa0(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  byte bVar5;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  byte bStack_5;
  
  uVar1 = *(uint *)(param_1 + 0xb0);
  for (; uVar1 < param_2; param_2 = param_2 - uVar1) {
    uVar2 = *(undefined4 *)(param_1 + 0xb0);
    uVar3 = *(undefined4 *)(param_1 + 0xac);
    FUN_007da850(param_1,uVar3,uVar2);
    FUN_007d2e30(param_1,uVar3,uVar2);
  }
  if (param_2 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0xac);
    FUN_007da850(param_1,uVar2,param_2);
    FUN_007d2e30(param_1,uVar2,param_2);
  }
  bVar4 = true;
  if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 0x6c) & 0x800) == 0) goto LAB_007e1b2b;
  }
  else if ((*(uint *)(param_1 + 0x6c) & 0x300) != 0x300) goto LAB_007e1b2b;
  bVar4 = false;
LAB_007e1b2b:
  FUN_007da850(param_1,&uStack_8,4);
  if ((!bVar4) ||
     ((((CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)) & 0xff) * 0x100 +
       (CONCAT12(bStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff)) * 0x100 +
      (CONCAT11(bStack_5,uStack_6) & 0xff)) * 0x100 + (uint)bStack_5 == *(int *)(param_1 + 0x110)))
  {
    return 0;
  }
  bVar5 = *(byte *)(param_1 + 0x11c) & 0x20;
  if (((bVar5 == 0) || ((*(uint *)(param_1 + 0x6c) & 0x200) != 0)) &&
     ((bVar5 != 0 || ((*(uint *)(param_1 + 0x6c) & 0x400) == 0)))) {
    FUN_007d3550(param_1,s_CRC_error_008e02e8);
    return 1;
  }
  FUN_007d3620(param_1,s_CRC_error_008e02e8);
  return 1;
}

