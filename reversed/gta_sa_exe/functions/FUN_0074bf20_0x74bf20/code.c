/*
 * Decompiled function
 * Entry address: 0x74bf20
 * Signature: undefined FUN_0074bf20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00804ef0 @ 0x804ef0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_0074bf20(int param_1,undefined4 param_2)

{
  FUN_00804ef0(param_1,param_2);
  *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 1;
  return param_1;
}

