/*
 * Decompiled function
 * Entry address: 0x74ffa0
 * Signature: undefined FUN_0074ffa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

undefined4 FUN_0074ffa0(int *param_1)

{
  *(int *)param_1[4] = param_1[3];
  *(int *)(param_1[3] + 4) = param_1[4];
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c9259c + 4 + DAT_00c97b24),param_1);
  return 1;
}

