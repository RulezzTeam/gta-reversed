/*
 * Decompiled function
 * Entry address: 0x7520d0
 * Signature: undefined FUN_007520d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * CALLEE: FUN_00804f40 @ 0x804f40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_007520d0(undefined4 param_1)

{
  FUN_00808740(&DAT_008d62f8,param_1);
  FUN_00804f40(param_1);
  (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c925d8 + DAT_00c97b24),param_1);
  return 1;
}

