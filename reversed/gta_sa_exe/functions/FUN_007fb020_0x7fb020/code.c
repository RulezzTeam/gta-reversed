/*
 * Decompiled function
 * Entry address: 0x7fb020
 * Signature: undefined FUN_007fb020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_007fb020(undefined4 param_1)

{
  FUN_00808740(&DAT_008e2518,param_1);
  (**(code **)(DAT_00c97b24 + 0x5c))(0,param_1,0);
  (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c980d8 + 0x60 + DAT_00c97b24),param_1);
  return 1;
}

