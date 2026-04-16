/*
 * Decompiled function
 * Entry address: 0x7d13b0
 * Signature: undefined FUN_007d13b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_007d13b0(int param_1)

{
  if (*(char *)(param_1 + 0x123) != '\0') {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 2;
    return 7;
  }
  return 1;
}

