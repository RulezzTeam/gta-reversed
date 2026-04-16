/*
 * Decompiled function
 * Entry address: 0x600b50
 * Signature: undefined FUN_00600b50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_00600b50(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xb4) == 0) {
    *(int *)(in_ECX + 0xb8) = param_1;
  }
  else if (param_1 == 0) {
    *(int *)(in_ECX + 0xb8) = *(int *)(in_ECX + 0xb4);
    *(undefined4 *)(in_ECX + 0xb4) = 0;
  }
  else {
    *(int *)(in_ECX + 0xb4) = param_1;
  }
  if (*(int *)(in_ECX + 0xb4) == 7) {
    *(undefined4 *)(in_ECX + 200) = 0x40a00000;
    *(undefined4 *)(in_ECX + 0xc4) = 0xf;
  }
  return;
}

