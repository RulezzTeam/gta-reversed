/*
 * Decompiled function
 * Entry address: 0x7faff0
 * Signature: undefined FUN_007faff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

int FUN_007faff0(int param_1)

{
  (**(code **)(DAT_00c97b24 + 0xa8))(0,param_1,0);
  *(byte *)(param_1 + 0x22) = *(byte *)(param_1 + 0x22) & 0xe7;
  return param_1;
}

