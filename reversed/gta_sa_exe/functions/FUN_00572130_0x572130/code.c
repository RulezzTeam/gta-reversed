/*
 * Decompiled function
 * Entry address: 0x572130
 * Signature: undefined FUN_00572130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: uint | uint
 */

bool FUN_00572130(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_00821b40();
  uVar2 = FUN_00821b40();
  return (&DAT_00ba3739)[(uVar1 & 0xff) * 10 - (uVar2 & 0xff)] != '\0';
}

