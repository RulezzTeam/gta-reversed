/*
 * Decompiled function
 * Entry address: 0x7f0990
 * Signature: undefined FUN_007f0990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008097d0 @ 0x8097d0 | (global)
 * TYPE: int | int
 */

int FUN_007f0990(int param_1)

{
  if ((*(byte *)(*(int *)(param_1 + 0xa0) + 3) & 1) != 0) {
    FUN_008097d0(*(int *)(param_1 + 0xa0));
  }
  return param_1 + 0x50;
}

