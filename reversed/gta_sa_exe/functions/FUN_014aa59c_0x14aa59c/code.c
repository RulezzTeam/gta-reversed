/*
 * Decompiled function
 * Entry address: 0x14aa59c
 * Signature: undefined FUN_014aa59c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014ab72c @ 0x14ab72c | (global)
 * CALLEE: FUN_014aa7dc @ 0x14aa7dc | (global)
 * TYPE: int | int
 */

int * FUN_014aa59c(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_014ab72c(param_2 + 4,*(undefined4 *)(in_ECX + 8),param_2);
  FUN_014aa7dc(*(int *)(in_ECX + 8) + -4,*(undefined4 *)(in_ECX + 8));
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  *param_1 = param_2;
  return param_1;
}

