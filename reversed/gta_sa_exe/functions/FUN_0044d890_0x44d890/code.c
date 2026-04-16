/*
 * Decompiled function
 * Entry address: 0x44d890
 * Signature: undefined FUN_0044d890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: uint | uint
 */

uint FUN_0044d890(void)

{
  uint uVar1;
  
  uVar1 = FUN_00821b40();
  uVar1 = uVar1 & ((int)uVar1 < 1) - 1;
  if (6 < (int)uVar1) {
    uVar1 = 7;
  }
  return uVar1;
}

