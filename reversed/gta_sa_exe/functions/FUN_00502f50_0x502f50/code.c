/*
 * Decompiled function
 * Entry address: 0x502f50
 * Signature: undefined FUN_00502f50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00502f50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x80) = param_1;
  *(undefined4 *)(in_ECX + 0x84) = param_2;
  *(undefined4 *)(in_ECX + 0x88) = param_3;
  *(undefined1 *)(in_ECX + 0x7d) = 1;
  *(undefined4 *)(in_ECX + 0x8c) = param_4;
  return;
}

