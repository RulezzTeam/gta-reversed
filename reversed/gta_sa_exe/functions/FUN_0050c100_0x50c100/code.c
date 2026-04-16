/*
 * Decompiled function
 * Entry address: 0x50c100
 * Signature: undefined FUN_0050c100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059bd10 @ 0x59bd10 | (global)
 * CALLEE: FUN_0071d710 @ 0x71d710 | (global)
 * TYPE: int | int
 */

void FUN_0050c100(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x954) = param_1;
  FUN_0059bd10(param_1 + 0x20,0);
  FUN_0071d710(*(undefined4 *)(in_ECX + 0x954));
  return;
}

