/*
 * Decompiled function
 * Entry address: 0x4c7790
 * Signature: undefined FUN_004c7790(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00732370 @ 0x732370 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_004c7790(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00732370(param_1);
  *(byte *)(param_1 + 2) = ((uVar1 & param_2) != 0) - 1U & 4;
  return param_1;
}

