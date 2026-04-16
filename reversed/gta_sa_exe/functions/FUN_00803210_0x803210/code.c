/*
 * Decompiled function
 * Entry address: 0x803210
 * Signature: undefined FUN_00803210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00803210(int param_1)

{
  int iVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(DAT_00c9a65c + 0x214 + DAT_00c97b24) < param_1) {
    iVar1 = *(int *)(DAT_00c9a65c + 0x210 + DAT_00c97b24);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(DAT_00c97b24 + 0x134))(param_1,&DAT_01040018);
    }
    else {
      iVar1 = (**(code **)(DAT_00c97b24 + 0x13c))(iVar1);
    }
    if (iVar1 == 0) {
      uStack_8 = 1;
      uStack_4 = FUN_008088d0(0x80000013,param_1);
      FUN_00808820(&uStack_8);
      return 0;
    }
    *(int *)(DAT_00c9a65c + 0x210 + DAT_00c97b24) = iVar1;
    *(int *)(DAT_00c9a65c + 0x214 + DAT_00c97b24) = param_1;
  }
  return *(undefined4 *)(DAT_00c9a65c + 0x210 + DAT_00c97b24);
}

