/*
 * Decompiled function
 * Entry address: 0x108a800
 * Signature: undefined FUN_0108a800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0108ace0 @ 0x108ace0 | (global)
 * CALLEE: FUN_012a8c50 @ 0x12a8c50 | (global)
 * TYPE: int | int
 */

int * FUN_0108a800(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_0108ace0(param_2 + 4,*(undefined4 *)(in_ECX + 8),param_2);
  FUN_012a8c50(*(int *)(in_ECX + 8) + -4,*(undefined4 *)(in_ECX + 8));
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  *param_1 = param_2;
  return param_1;
}

