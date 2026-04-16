/*
 * Decompiled function
 * Entry address: 0x584bb0
 * Signature: undefined FUN_00584bb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040c180 @ 0x40c180 | (global)
 * TYPE: int | int
 */

void FUN_00584bb0(int param_1,int param_2)

{
  if ((((-1 < param_1) && (param_1 < 0xc)) && (-1 < param_2)) &&
     ((param_2 < 0xc && ((&DAT_00ba8478)[param_1 + param_2 * 0xc] != -1)))) {
    FUN_0040c180((&DAT_00ba8478)[param_1 + param_2 * 0xc]);
  }
  return;
}

