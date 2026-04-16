/*
 * Decompiled function
 * Entry address: 0x7f5c90
 * Signature: undefined FUN_007f5c90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

bool FUN_007f5c90(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x30))(param_1);
  return -1 < iVar1;
}

