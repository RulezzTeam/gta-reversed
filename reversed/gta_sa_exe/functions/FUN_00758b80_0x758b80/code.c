/*
 * Decompiled function
 * Entry address: 0x758b80
 * Signature: undefined FUN_00758b80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

undefined4 FUN_00758b80(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(DAT_00c97b24 + 0x138))(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  (**(code **)(DAT_00c97b24 + 0x148))(DAT_00c926f0,param_1);
  return 1;
}

