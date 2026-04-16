/*
 * Decompiled function
 * Entry address: 0x6d0e60
 * Signature: undefined FUN_006d0e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005d5db0 @ 0x5d5db0 | (global)
 * CALLEE: FUN_00534310 @ 0x534310 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_006d0e60(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = FUN_00821b40();
  FUN_005d5db0((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)],uVar1 & 0xf);
  FUN_00534310();
  return;
}

