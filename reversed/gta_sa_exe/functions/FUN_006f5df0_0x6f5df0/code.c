/*
 * Decompiled function
 * Entry address: 0x6f5df0
 * Signature: undefined FUN_006f5df0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_006f5df0(int param_1)

{
  for (; param_1 != 0; param_1 = *(int *)(param_1 + 0x5d4)) {
    *(byte *)(param_1 + 0x5b8) = *(byte *)(param_1 + 0x5b8) & 0xdf;
  }
  return;
}

