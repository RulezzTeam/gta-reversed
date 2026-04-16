/*
 * Decompiled function
 * Entry address: 0x15620b0
 * Signature: undefined FUN_015620b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_015620b0(int param_1)

{
  int in_ECX;
  
  if (param_1 < 0) {
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x10) - param_1;
    return;
  }
  *(int *)(in_ECX + 0x14) = (int)&DAT_00a49960 + param_1;
  return;
}

