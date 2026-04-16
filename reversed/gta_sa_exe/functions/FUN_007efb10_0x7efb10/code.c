/*
 * Decompiled function
 * Entry address: 0x7efb10
 * Signature: undefined FUN_007efb10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_007efb10(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_1 != 0) {
    switch(param_2) {
    case 1:
      *(int *)(DAT_00c9c078 + 0x10 + DAT_00c97b24) = param_1;
      return param_1;
    case 2:
      *(int *)(DAT_00c9c078 + 0x14 + DAT_00c97b24) = param_1;
      return param_1;
    case 3:
      *(int *)(DAT_00c9c078 + 4 + DAT_00c97b24) = param_1;
      return param_1;
    case 4:
      *(int *)(DAT_00c9c078 + 0xc + DAT_00c97b24) = param_1;
      return param_1;
    case 5:
      *(int *)(DAT_00c9c078 + 8 + DAT_00c97b24) = param_1;
      return param_1;
    case 6:
      *(int *)(DAT_00c9c078 + 0x18 + DAT_00c97b24) = param_1;
      return param_1;
    default:
      uStack_8 = 1;
      uStack_4 = FUN_008088d0(0x25,param_2);
      FUN_00808820(&uStack_8);
      return 0;
    }
  }
  switch(param_2) {
  case 1:
    iVar1 = *(int *)(DAT_00c9c078 + 0x2c + DAT_00c97b24);
    if (iVar1 == 0) {
      *(undefined4 *)(DAT_00c9c078 + 0x10 + DAT_00c97b24) = 0;
    }
    else {
      *(int *)(DAT_00c9c078 + 0x10 + DAT_00c97b24) = iVar1;
    }
    return *(int *)(DAT_00c9c078 + 0x2c + DAT_00c97b24);
  case 2:
    break;
  case 3:
    iVar1 = *(int *)(DAT_00c9c078 + 0x20 + DAT_00c97b24);
    if (iVar1 == 0) {
      *(undefined4 *)(DAT_00c9c078 + 4 + DAT_00c97b24) = 0;
    }
    else {
      *(int *)(DAT_00c9c078 + 4 + DAT_00c97b24) = iVar1;
    }
    return *(int *)(DAT_00c9c078 + 4 + DAT_00c97b24);
  case 4:
    iVar1 = *(int *)(DAT_00c9c078 + 0x28 + DAT_00c97b24);
    if (iVar1 == 0) {
      *(undefined4 *)(DAT_00c9c078 + 0xc + DAT_00c97b24) = 0;
      return *(int *)(DAT_00c9c078 + 0x28 + DAT_00c97b24);
    }
    *(int *)(DAT_00c9c078 + 0xc + DAT_00c97b24) = iVar1;
    return *(int *)(DAT_00c9c078 + 0x28 + DAT_00c97b24);
  case 5:
    iVar1 = *(int *)(DAT_00c9c078 + 0x24 + DAT_00c97b24);
    if (iVar1 == 0) {
      *(undefined4 *)(DAT_00c9c078 + 8 + DAT_00c97b24) = 0;
      return *(int *)(DAT_00c9c078 + 8 + DAT_00c97b24);
    }
    *(int *)(DAT_00c9c078 + 8 + DAT_00c97b24) = iVar1;
    return *(int *)(DAT_00c9c078 + 8 + DAT_00c97b24);
  case 6:
    iVar1 = *(int *)(DAT_00c9c078 + 0x34 + DAT_00c97b24);
    if (iVar1 == 0) {
      *(undefined4 *)(DAT_00c9c078 + 0x18 + DAT_00c97b24) = 0;
      return *(int *)(DAT_00c9c078 + 0x34 + DAT_00c97b24);
    }
    *(int *)(DAT_00c9c078 + 0x18 + DAT_00c97b24) = iVar1;
    return *(int *)(DAT_00c9c078 + 0x34 + DAT_00c97b24);
  default:
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x25,param_2);
    FUN_00808820(&uStack_8);
    return 0;
  }
  iVar1 = *(int *)(DAT_00c9c078 + 0x30 + DAT_00c97b24);
  if (iVar1 == 0) {
    *(undefined4 *)(DAT_00c9c078 + 0x14 + DAT_00c97b24) = 0;
    return *(int *)(DAT_00c9c078 + 0x30 + DAT_00c97b24);
  }
  *(int *)(DAT_00c9c078 + 0x14 + DAT_00c97b24) = iVar1;
  return *(int *)(DAT_00c9c078 + 0x30 + DAT_00c97b24);
}

