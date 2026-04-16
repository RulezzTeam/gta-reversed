/*
 * Decompiled function
 * Entry address: 0x420b80
 * Signature: undefined thunk_FUN_01566e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void thunk_FUN_01566e30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x30) = param_1;
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x34) = param_2;
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x38) = param_3;
    return;
  }
  *(undefined4 *)(in_ECX + 4) = param_1;
  *(undefined4 *)(in_ECX + 8) = param_2;
  *(undefined4 *)(in_ECX + 0xc) = param_3;
  return;
}

