/*
 * Decompiled function
 * Entry address: 0x7cc0c0
 * Signature: undefined FUN_007cc0c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007ccf10 @ 0x7ccf10 | (global)
 * TYPE: int | int
 */

undefined4 FUN_007cc0c0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x40) + -1;
  *(int *)(*(int *)(param_1 + 0x14) + 0x40) = iVar1;
  if (iVar1 == 0) {
    (**(code **)(DAT_00c97b24 + 0x148))(DAT_00c978f4,*(undefined4 *)(param_1 + 0x14));
    FUN_007ccf10(param_1);
  }
  return 1;
}

