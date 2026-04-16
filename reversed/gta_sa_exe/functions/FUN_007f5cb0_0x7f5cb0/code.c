/*
 * Decompiled function
 * Entry address: 0x7f5cb0
 * Signature: undefined FUN_007f5cb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f5d20 @ 0x7f5d20 | (global)
 * CALLEE: FUN_00801980 @ 0x801980 | (global)
 * CALLEE: FUN_007f5940 @ 0x7f5940 | (global)
 */

undefined4 FUN_007f5cb0(void)

{
  FUN_007f5d20();
  DAT_00c97b80 = FUN_00801980(0x10,0x10,4,0x40411);
  DAT_00c97b84 = FUN_00801980(0x14,100,4,0x40411);
  DAT_00c97b88 = FUN_00801980(8,100,4,0x40411);
  DAT_00c97b90 = FUN_00801980(0x14,0x2a,4,0x40411);
  FUN_007f5940();
  return 1;
}

