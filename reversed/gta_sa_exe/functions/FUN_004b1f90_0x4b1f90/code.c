/*
 * Decompiled function
 * Entry address: 0x4b1f90
 * Signature: undefined FUN_004b1f90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * TYPE: uint | uint
 */

uint FUN_004b1f90(void)

{
  uint uVar1;
  
  uVar1 = FUN_00681740(0x25c);
  if (uVar1 != 0) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = FUN_005e0170();
  return uVar1;
}

