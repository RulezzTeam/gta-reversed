/*
 * Decompiled function
 * Entry address: 0x601c90
 * Signature: undefined FUN_00601c90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00608970 @ 0x608970 | (global)
 * CALLEE: FUN_00608830 @ 0x608830 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

bool FUN_00601c90(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_00608970(0);
  uVar2 = FUN_00608830(*(undefined4 *)(param_1 + 0x598));
  return (uVar1 & uVar2) != 0;
}

