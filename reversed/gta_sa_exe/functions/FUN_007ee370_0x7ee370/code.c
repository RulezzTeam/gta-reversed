/*
 * Decompiled function
 * Entry address: 0x7ee370
 * Signature: undefined FUN_007ee370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fb1a0 @ 0x7fb1a0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

uint FUN_007ee370(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_007fb1a0(*(undefined4 *)(param_1 + 0x60),param_2,param_3);
  return -(uint)(iVar1 != 0) & param_1;
}

