/*
 * Decompiled function
 * Entry address: 0x809440
 * Signature: undefined FUN_00809440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

undefined4 FUN_00809440(int *param_1)

{
  if ((*param_1 != 0) && (param_1[2] != 0)) {
    (**(code **)(DAT_00c97b24 + 0x138))(*param_1);
    *param_1 = 0;
    param_1[2] = 0;
  }
  (**(code **)(DAT_00c97b24 + 0x138))(param_1);
  return 1;
}

