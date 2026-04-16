/*
 * Decompiled function
 * Entry address: 0x802740
 * Signature: undefined FUN_00802740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * TYPE: uint * | uint
 */

undefined4 FUN_00802740(uint *param_1)

{
  if ((*param_1 & 1) != 0) {
    (**(code **)(DAT_00c97b24 + 0x138))(param_1[5]);
    param_1[5] = 0;
    param_1[6] = 0;
    *param_1 = *param_1 & 0xfffffffe;
  }
  FUN_00808740(&DAT_008e2670,param_1);
  (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c9a65c + DAT_00c97b24),param_1);
  return 1;
}

