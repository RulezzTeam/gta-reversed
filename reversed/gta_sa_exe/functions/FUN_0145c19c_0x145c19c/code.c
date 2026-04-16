/*
 * Decompiled function
 * Entry address: 0x145c19c
 * Signature: undefined FUN_0145c19c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x462d804, 4) | (global)
 * TYPE: int | int
 */

bool FUN_0145c19c(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (*(code *)0x462d804)(*(undefined4 *)(in_ECX + 8 + param_1 * 4));
  return 0 < iVar1;
}

