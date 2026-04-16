/*
 * Decompiled function
 * Entry address: 0x52f9e0
 * Signature: undefined FUN_0052f9e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_0052f9e0(int param_1,int param_2,int param_3)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc70 + param_2 * 8) == param_1) {
    *(undefined2 *)(param_3 + 0x1c) = 0xff;
  }
  if (*(int *)(in_ECX + 0xc90 + param_2 * 8) == param_1) {
    *(undefined2 *)(param_3 + 0x20) = 0xff;
  }
  if (*(int *)(in_ECX + 0xd50 + param_2 * 8) == param_1) {
    *(undefined2 *)(param_3 + 0x24) = 0xff;
  }
  return;
}

