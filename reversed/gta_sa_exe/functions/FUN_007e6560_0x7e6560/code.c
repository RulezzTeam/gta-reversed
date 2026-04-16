/*
 * Decompiled function
 * Entry address: 0x7e6560
 * Signature: undefined FUN_007e6560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d3550 @ 0x7d3550 | (global)
 * CALLEE: FUN_007d3480 @ 0x7d3480 | (global)
 * CALLEE: FUN_007debd0 @ 0x7debd0 | (global)
 * CALLEE: FUN_007da850 @ 0x7da850 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007d2830 @ 0x7d2830 | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * CALLEE: FUN_007d3620 @ 0x7d3620 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 */

void FUN_007e6560(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  byte bStack_19;
  byte abStack_14 [8];
  undefined4 uStack_c;
  uint uStack_8;
  
  if (((*(uint *)(param_1 + 0x68) & 4) != 0) && (*(int *)(param_1 + 0x11c) != 0x54414449)) {
    *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 8;
  }
  bVar4 = *(byte *)(param_1 + 0x11c);
  pbVar6 = (byte *)(param_1 + 0x11c);
  if ((((((bVar4 < 0x29) || (0x7a < bVar4)) || ((0x5a < bVar4 && (bVar4 < 0x61)))) ||
       (((bVar4 = *(byte *)(param_1 + 0x11d), bVar4 < 0x29 || (0x7a < bVar4)) ||
        ((0x5a < bVar4 && (bVar4 < 0x61)))))) ||
      (((bVar4 = *(byte *)(param_1 + 0x11e), bVar4 < 0x29 || (0x7a < bVar4)) ||
       ((0x5a < bVar4 && (bVar4 < 0x61)))))) ||
     (((bVar4 = *(byte *)(param_1 + 0x11f), bVar4 < 0x29 || (0x7a < bVar4)) ||
      ((0x5a < bVar4 && (bVar4 < 0x61)))))) {
    FUN_007d3550(param_1,s_invalid_chunk_type_008e0ddc);
  }
  if ((((*pbVar6 & 0x20) == 0) && (iVar5 = FUN_007d3480(param_1,pbVar6), iVar5 != 3)) &&
     (*(int *)(param_1 + 0x1cc) == 0)) {
    FUN_007d3550(param_1,s_unknown_critical_chunk_008e0dc4);
  }
  if ((char)((uint)*(undefined4 *)(param_1 + 0x6c) >> 8) < '\0') {
    iVar5 = -(int)pbVar6;
    do {
      bVar4 = *pbVar6;
      pbVar6[(int)(abStack_14 + iVar5)] = bVar4;
      pbVar6 = pbVar6 + 1;
    } while (bVar4 != 0);
    uVar7 = FUN_007debd0(param_1,param_3);
    uStack_8 = param_3;
    uStack_c = uVar7;
    FUN_007da850(param_1,uVar7,param_3);
    FUN_007d2e30(param_1,uVar7,param_3);
    if (*(code **)(param_1 + 0x1cc) == (code *)0x0) {
LAB_007e66c1:
      FUN_007d2830(param_1,param_2,abStack_14,1);
    }
    else {
      iVar5 = (**(code **)(param_1 + 0x1cc))(param_1,abStack_14);
      if (iVar5 < 1) {
        if (((*(byte *)(param_1 + 0x11c) & 0x20) == 0) &&
           (iVar5 = FUN_007d3480(param_1,param_1 + 0x11c), iVar5 != 3)) {
          FUN_007d3550(param_1,s_unknown_critical_chunk_008e0dc4);
        }
        goto LAB_007e66c1;
      }
    }
    FUN_007dec70(param_1,uStack_c);
    param_3 = 0;
  }
  uVar1 = *(uint *)(param_1 + 0xb0);
  for (; uVar1 < param_3; param_3 = param_3 - uVar1) {
    uVar7 = *(undefined4 *)(param_1 + 0xb0);
    uVar2 = *(undefined4 *)(param_1 + 0xac);
    FUN_007da850(param_1,uVar2,uVar7);
    FUN_007d2e30(param_1,uVar2,uVar7);
  }
  if (param_3 != 0) {
    uVar7 = *(undefined4 *)(param_1 + 0xac);
    FUN_007da850(param_1,uVar7,param_3);
    FUN_007d2e30(param_1,uVar7,param_3);
  }
  bVar3 = true;
  if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 0x6c) & 0x800) == 0) goto LAB_007e675f;
  }
  else if ((*(uint *)(param_1 + 0x6c) & 0x300) != 0x300) goto LAB_007e675f;
  bVar3 = false;
LAB_007e675f:
  FUN_007da850(param_1,&uStack_1c,4);
  if ((bVar3) &&
     ((((CONCAT12(uStack_1a,CONCAT11(uStack_1b,uStack_1c)) & 0xff) * 0x100 +
       (CONCAT12(bStack_19,CONCAT11(uStack_1a,uStack_1b)) & 0xff)) * 0x100 +
      (CONCAT11(bStack_19,uStack_1a) & 0xff)) * 0x100 + (uint)bStack_19 != *(int *)(param_1 + 0x110)
     )) {
    bVar4 = *(byte *)(param_1 + 0x11c) & 0x20;
    if (((bVar4 != 0) && ((*(uint *)(param_1 + 0x6c) & 0x200) == 0)) ||
       ((bVar4 == 0 && ((*(uint *)(param_1 + 0x6c) & 0x400) != 0)))) {
      FUN_007d3620(param_1,s_CRC_error_008e02e8);
      return;
    }
    FUN_007d3550(param_1,s_CRC_error_008e02e8);
  }
  return;
}

