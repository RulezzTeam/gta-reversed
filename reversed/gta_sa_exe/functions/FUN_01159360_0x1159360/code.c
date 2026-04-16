/*
 * Decompiled function
 * Entry address: 0x1159360
 * Signature: undefined FUN_01159360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_01159360(int param_1,int param_2)

{
  if (param_2 == 1) {
    return 0xffffffff;
  }
  *(int *)(param_1 + 8) = param_2;
  return 0;
}

