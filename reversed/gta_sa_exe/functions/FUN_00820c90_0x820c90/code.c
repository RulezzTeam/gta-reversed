/*
 * Decompiled function
 * Entry address: 0x820c90
 * Signature: undefined FUN_00820c90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

bool FUN_00820c90(int param_1)

{
  return (*(byte *)(DAT_00b4e9e0 + 10 + param_1) & 0xf0) != 0;
}

