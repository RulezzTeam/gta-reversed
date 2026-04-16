/*
 * Decompiled function
 * Entry address: 0x7d3e20
 * Signature: undefined FUN_007d3e20(int param_1, int * param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007e7530 @ 0x7e7530 | (global)
 * CALLEE: FUN_007d6e70 @ 0x7d6e70 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * TYPE: int | int
 */

void __cdecl FUN_007d3e20(int param_1,int *param_2)

{
  if ((*(byte *)(param_1 + 0x6c) & 0x40) == 0) {
    FUN_007e7530(param_1);
    FUN_007d6e70(param_1,param_2);
    return;
  }
  FUN_007d3510(param_1,s_Ignoring_extra_png_read_update_i_008df9a8);
  FUN_007d6e70(param_1,param_2);
  return;
}

