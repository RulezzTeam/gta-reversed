/*
 * Decompiled function
 * Entry address: 0x52fd40
 * Signature: undefined FUN_0052fd40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_0052fd40(int param_1,int param_2,int param_3)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1130 + param_2 * 8) == param_1) {
    *(undefined2 *)(param_3 + 0x28) = 0;
  }
  if (*(int *)(in_ECX + 0x1010 + param_2 * 8) == param_1) {
    *(undefined2 *)(param_3 + 0x2c) = 0;
  }
  return;
}

