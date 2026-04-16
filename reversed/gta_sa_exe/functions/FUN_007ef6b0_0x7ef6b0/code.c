/*
 * Decompiled function
 * Entry address: 0x7ef6b0
 * Signature: undefined FUN_007ef6b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008052f0 @ 0x8052f0 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: FUN_00805710 @ 0x805710 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_007ef6b0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(DAT_00c9c078 + 0x3c + DAT_00c97b24);
  FUN_008052f0();
  iVar2 = DAT_00c9c078;
  iVar3 = DAT_00c97b24;
  if (iVar1 == 0) {
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x23);
    FUN_00808820(&uStack_8);
  }
  else {
    *(undefined4 *)(DAT_00c9c078 + 100 + DAT_00c97b24) = 0;
    iVar3 = iVar2 + 0x44 + iVar3;
    *(undefined4 *)(iVar3 + 0x24) = param_1;
    *(undefined4 *)(iVar3 + 0x28) = 0;
    *(uint *)(iVar3 + 0x2c) = (uint)*(ushort *)(DAT_00c9c078 + 0x38 + DAT_00c97b24);
    switch(param_1) {
    case 1:
      *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(DAT_00c9c078 + 0x10 + DAT_00c97b24);
      break;
    case 2:
      *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(DAT_00c9c078 + 0x14 + DAT_00c97b24);
      break;
    case 3:
      *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(DAT_00c9c078 + 4 + DAT_00c97b24);
      break;
    case 4:
      *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(DAT_00c9c078 + 0xc + DAT_00c97b24);
      break;
    case 5:
      *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(DAT_00c9c078 + 8 + DAT_00c97b24);
      break;
    default:
      uStack_8 = 1;
      uStack_4 = FUN_008088d0(0x25,param_1);
      FUN_00808820(&uStack_8);
    }
    iVar3 = FUN_00805710(*(undefined4 *)(iVar3 + 0x20),iVar3,0);
    if (iVar3 != 0) {
      return 1;
    }
  }
  return 0;
}

