/*
 * Decompiled function
 * Entry address: 0x409940
 * Signature: undefined FUN_00409940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00409bd3 @ 0x409bd3 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 */

uint FUN_00409940(int *param_1)

{
  uint uVar1;
  
  if (*param_1 != 0) {
    uVar1 = FUN_00409bd3();
    return uVar1;
  }
  return (uint)param_1 & 0xffffff00;
}

