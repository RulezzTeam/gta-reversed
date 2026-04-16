/*
 * Decompiled function
 * Entry address: 0x44d830
 * Signature: undefined FUN_0044d830(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: uint | uint
 */

int FUN_0044d830(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_00821b40();
  uVar1 = ((int)uVar1 < 1) - 1 & uVar1;
  if (6 < (int)uVar1) {
    uVar1 = 7;
  }
  uVar2 = FUN_00821b40();
  uVar2 = uVar2 & ((int)uVar2 < 1) - 1;
  if (6 < (int)uVar2) {
    uVar2 = 7;
  }
  return uVar1 + uVar2 * 8;
}

