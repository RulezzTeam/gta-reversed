/*
 * Decompiled function
 * Entry address: 0x749d20
 * Signature: undefined FUN_00749d20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007491f0 @ 0x7491f0 | (global)
 * TYPE: int | int
 */

int FUN_00749d20(int param_1)

{
  if ((*(byte *)(param_1 + 0x4c) & 2) != 0) {
    FUN_007491f0(param_1);
  }
  *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 1;
  return param_1;
}

