/*
 * Decompiled function
 * Entry address: 0x4c74b0
 * Signature: undefined FUN_004c74b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 */

void FUN_004c74b0(undefined2 param_1,undefined2 param_2)

{
  int in_ECX;
  
  *(undefined2 *)(in_ECX + *(int *)(in_ECX + 0x78) * 2) = param_1;
  *(undefined2 *)(in_ECX + 0x3c + *(int *)(in_ECX + 0x78) * 2) = param_2;
  *(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + 1;
  return;
}

