/*
 * Decompiled function
 * Entry address: 0x619060
 * Signature: undefined FUN_00619060(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d0e90 @ 0x5d0e90 | (global)
 * CALLEE: FUN_00744fb0 @ 0x744fb0 | (global)
 * CALLEE: FUN_00618f50 @ 0x618f50 | (global)
 * CALLEE: FUN_005d13e0 @ 0x5d13e0 | (global)
 * TYPE: char | char
 */

byte FUN_00619060(char param_1)

{
  char cVar1;
  
  FUN_005d0e90((int)param_1);
  DAT_00c17034 = 0;
  FUN_00744fb0();
  FUN_00618f50();
  cVar1 = FUN_005d13e0(0);
  return (cVar1 != '\0') - 1U & 2;
}

