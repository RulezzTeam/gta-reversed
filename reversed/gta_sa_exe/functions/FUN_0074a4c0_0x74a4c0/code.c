/*
 * Decompiled function
 * Entry address: 0x74a4c0
 * Signature: undefined FUN_0074a4c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0074a4c0(undefined4 param_1,int param_2)

{
  **(undefined4 **)(param_2 + 0x44) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(*(int *)(param_2 + 0x40) + 4) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_2 + 0x3c) = 0;
  return param_1;
}

