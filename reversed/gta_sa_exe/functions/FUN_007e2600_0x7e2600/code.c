/*
 * Decompiled function
 * Entry address: 0x7e2600
 * Signature: undefined FUN_007e2600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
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

void FUN_007e2600(int param_1,undefined4 param_2,uint param_3)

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
  
  if (((*(uint *)(param_1 + 0x68) & 1) == 0) || ((*(uint *)(param_1 + 0x68) & 4) == 0)) {
    FUN_007d34f0(param_1,s_No_image_in_file_008e0474);
  }
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 0x18;
  if (param_3 != 0) {
    FUN_007d3510(param_1,s_Incorrect_IEND_chunk_length_008e0458);
  }
  uVar1 = *(uint *)(param_1 + 0xb0);
  for (; uVar1 < param_3; param_3 = param_3 - uVar1) {
    uVar2 = *(undefined4 *)(param_1 + 0xb0);
    uVar3 = *(undefined4 *)(param_1 + 0xac);
    FUN_007da850(param_1,uVar3,uVar2);
    FUN_007d2e30(param_1,uVar3,uVar2);
  }
  if (param_3 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0xac);
    FUN_007da850(param_1,uVar2,param_3);
    FUN_007d2e30(param_1,uVar2,param_3);
  }
  bVar4 = true;
  if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 0x6c) & 0x800) == 0) goto LAB_007e26c0;
  }
  else if ((*(uint *)(param_1 + 0x6c) & 0x300) != 0x300) goto LAB_007e26c0;
  bVar4 = false;
LAB_007e26c0:
  FUN_007da850(param_1,&uStack_8,4);
  if ((bVar4) &&
     ((((CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)) & 0xff) * 0x100 +
       (CONCAT12(bStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff)) * 0x100 +
      (CONCAT11(bStack_5,uStack_6) & 0xff)) * 0x100 + (uint)bStack_5 != *(int *)(param_1 + 0x110)))
  {
    bVar5 = *(byte *)(param_1 + 0x11c) & 0x20;
    if (((bVar5 != 0) && ((*(uint *)(param_1 + 0x6c) & 0x200) == 0)) ||
       ((bVar5 == 0 && ((*(uint *)(param_1 + 0x6c) & 0x400) != 0)))) {
      FUN_007d3620(param_1,s_CRC_error_008e02e8);
      return;
    }
    FUN_007d3550(param_1,s_CRC_error_008e02e8);
  }
  return;
}

