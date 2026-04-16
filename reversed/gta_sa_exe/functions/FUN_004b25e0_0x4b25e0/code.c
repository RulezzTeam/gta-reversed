/*
 * Decompiled function
 * Entry address: 0x4b25e0
 * Signature: undefined FUN_004b25e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

bool FUN_004b25e0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = (**(code **)(*param_1 + 4))();
  iVar2 = (**(code **)(*in_ECX + 4))();
  return iVar1 != iVar2;
}

