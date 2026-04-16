/*
 * Decompiled function
 * Entry address: 0x7f0450
 * Signature: undefined4 FUN_007f0450(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0360 @ 0x7f0360 | (global)
 * TYPE: int | int
 */

undefined4 __cdecl FUN_007f0450(int param_1)

{
  FUN_007f0360(param_1);
  *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 0x10;
  return 1;
}

