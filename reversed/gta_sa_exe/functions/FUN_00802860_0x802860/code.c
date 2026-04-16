/*
 * Decompiled function
 * Entry address: 0x802860
 * Signature: undefined FUN_00802860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint * | uint
 */

uint * FUN_00802860(uint *param_1)

{
  (**(code **)(DAT_00c97b24 + 0x138))(param_1[5]);
  param_1[5] = 0;
  param_1[6] = 0;
  *param_1 = *param_1 & 0xfffffffe;
  return param_1;
}

