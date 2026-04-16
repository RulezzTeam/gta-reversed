/*
 * Decompiled function
 * Entry address: 0x7e1f70
 * Signature: undefined FUN_007e1f70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007da850 @ 0x7da850 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007d3620 @ 0x7d3620 | (global)
 * CALLEE: FUN_007d3550 @ 0x7d3550 | (global)
 * CALLEE: FUN_007d1d60 @ 0x7d1d60 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 */

void FUN_007e1f70(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  byte bStack_15;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  char cStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  
  if ((*(byte *)(param_1 + 0x68) & 1) != 0) {
    FUN_007d34f0(param_1,s_Out_of_place_IHDR_008e0364);
  }
  if (param_3 != 0xd) {
    FUN_007d34f0(param_1,s_Invalid_IHDR_chunk_008e0350);
  }
  bVar1 = true;
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 1;
  FUN_007da850(param_1,&uStack_10,0xd);
  FUN_007d2e30(param_1,&uStack_10,0xd);
  if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 0x6c) & 0x800) == 0) goto LAB_007e1ff5;
  }
  else if ((*(uint *)(param_1 + 0x6c) & 0x300) != 0x300) goto LAB_007e1ff5;
  bVar1 = false;
LAB_007e1ff5:
  FUN_007da850(param_1,&uStack_18,4);
  if ((bVar1) &&
     ((((CONCAT12(uStack_16,CONCAT11(uStack_17,uStack_18)) & 0xff) * 0x100 +
       (CONCAT12(bStack_15,CONCAT11(uStack_16,uStack_17)) & 0xff)) * 0x100 +
      (CONCAT11(bStack_15,uStack_16) & 0xff)) * 0x100 + (uint)bStack_15 != *(int *)(param_1 + 0x110)
     )) {
    bVar2 = *(byte *)(param_1 + 0x11c) & 0x20;
    if (((bVar2 == 0) || ((*(uint *)(param_1 + 0x6c) & 0x200) != 0)) &&
       ((bVar2 != 0 || ((*(uint *)(param_1 + 0x6c) & 0x400) == 0)))) {
      FUN_007d3550(param_1,s_CRC_error_008e02e8);
    }
    else {
      FUN_007d3620(param_1,s_CRC_error_008e02e8);
    }
  }
  iVar3 = (((CONCAT12(uStack_e,CONCAT11(uStack_f,uStack_10)) & 0xff) * 0x100 +
           (CONCAT12(uStack_d,CONCAT11(uStack_e,uStack_f)) & 0xff)) * 0x100 +
          (CONCAT12(uStack_c,CONCAT11(uStack_d,uStack_e)) & 0xff)) * 0x100 +
          (CONCAT12(uStack_b,CONCAT11(uStack_c,uStack_d)) & 0xff);
  *(undefined1 *)(param_1 + 0x123) = uStack_4;
  iVar4 = (((CONCAT12(uStack_a,CONCAT11(uStack_b,uStack_c)) & 0xff) * 0x100 +
           (CONCAT12(uStack_9,CONCAT11(uStack_a,uStack_b)) & 0xff)) * 0x100 +
          (CONCAT12(cStack_8,CONCAT11(uStack_9,uStack_a)) & 0xff)) * 0x100 +
          (CONCAT12(uStack_7,CONCAT11(cStack_8,uStack_9)) & 0xff);
  *(int *)(param_1 + 200) = iVar3;
  *(int *)(param_1 + 0xcc) = iVar4;
  *(char *)(param_1 + 0x127) = cStack_8;
  *(undefined1 *)(param_1 + 0x126) = uStack_7;
  switch(uStack_7) {
  case 0:
  case 3:
    *(undefined1 *)(param_1 + 0x12a) = 1;
    break;
  case 2:
    *(undefined1 *)(param_1 + 0x12a) = 3;
    break;
  case 4:
    *(undefined1 *)(param_1 + 0x12a) = 2;
    break;
  case 6:
    *(undefined1 *)(param_1 + 0x12a) = 4;
  }
  bVar2 = *(char *)(param_1 + 0x12a) * cStack_8;
  *(byte *)(param_1 + 0x129) = bVar2;
  *(uint *)(param_1 + 0xd8) = (uint)bVar2 * iVar3 + 7 >> 3;
  FUN_007d1d60(param_1,param_2,iVar3,iVar4,cStack_8,uStack_7,uStack_4,uStack_6,uStack_5);
  return;
}

