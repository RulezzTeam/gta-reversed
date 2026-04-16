/*
 * Decompiled function
 * Entry address: 0x7ef450
 * Signature: undefined FUN_007ef450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: FUN_00805710 @ 0x805710 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_007ef450(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_2 < 0x10001) {
    *(short *)(DAT_00c9c078 + 0x38 + DAT_00c97b24) = (short)param_2;
    *(undefined4 *)(DAT_00c9c078 + 0x3c + DAT_00c97b24) = param_1;
    *(undefined4 *)(DAT_00c9c078 + 0x40 + DAT_00c97b24) = 0x24;
    *(undefined4 *)(DAT_00c9c078 + 0x48 + DAT_00c97b24) = param_3;
    *(uint *)(DAT_00c9c078 + 0x44 + DAT_00c97b24) = param_4 | 0x18;
    iVar1 = FUN_00805710(*(undefined4 *)(DAT_00c9c078 + DAT_00c97b24),
                         DAT_00c9c078 + 0x38 + DAT_00c97b24,1);
    if (iVar1 != 0) {
      return param_1;
    }
  }
  else {
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x32);
    FUN_00808820(&uStack_8);
  }
  return 0;
}

