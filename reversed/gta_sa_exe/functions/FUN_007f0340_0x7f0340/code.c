/*
 * Decompiled function
 * Entry address: 0x7f0340
 * Signature: undefined FUN_007f0340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

byte FUN_007f0340(int param_1)

{
  return *(byte *)(*(int *)(param_1 + 0xa0) + 3) & 3;
}

