/*
 * Decompiled function
 * Entry address: 0x145c16c
 * Signature: undefined FUN_0145c16c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x46d90462, 4) | (global)
 * TYPE: int | int
 */

bool FUN_0145c16c(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (*(code *)0x46d90462)(*(undefined4 *)(in_ECX + 8 + param_1 * 4),0xffffffff);
  return iVar1 == 0;
}

