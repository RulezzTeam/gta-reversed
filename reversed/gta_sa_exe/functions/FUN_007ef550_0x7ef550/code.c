/*
 * Decompiled function
 * Entry address: 0x7ef550
 * Signature: undefined FUN_007ef550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: FUN_00805710 @ 0x805710 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_007ef550(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(DAT_00c9c078 + 0x3c + DAT_00c97b24) == 0) {
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x23);
    FUN_00808820(&uStack_8);
  }
  else {
    iVar1 = DAT_00c9c078 + 0x44 + DAT_00c97b24;
    *(undefined4 *)(iVar1 + 0x28) = param_2;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = param_1;
    *(uint *)(iVar1 + 0x2c) = param_3;
    switch(param_1) {
    case 1:
      uVar2 = param_3 & 0x80000001;
      *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(DAT_00c9c078 + 0x10 + DAT_00c97b24);
      if ((int)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
      }
      *(uint *)(iVar1 + 0x2c) = param_3 - uVar2;
      break;
    case 2:
      *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(DAT_00c9c078 + 0x14 + DAT_00c97b24);
      break;
    case 3:
      *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(DAT_00c9c078 + 4 + DAT_00c97b24);
      *(uint *)(iVar1 + 0x2c) = param_3 - (int)param_3 % 3;
      break;
    case 4:
      *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(DAT_00c9c078 + 0xc + DAT_00c97b24);
      break;
    case 5:
      *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(DAT_00c9c078 + 8 + DAT_00c97b24);
      break;
    default:
      uStack_8 = 1;
      uStack_4 = FUN_008088d0(0x25,param_1);
      FUN_00808820(&uStack_8);
    }
    iVar1 = FUN_00805710(*(undefined4 *)(iVar1 + 0x20),iVar1,0);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

