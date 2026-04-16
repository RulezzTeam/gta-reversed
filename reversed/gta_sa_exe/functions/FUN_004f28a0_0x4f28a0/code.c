/*
 * Decompiled function
 * Entry address: 0x4f28a0
 * Signature: undefined FUN_004f28a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 */

void FUN_004f28a0(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
                 undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  int in_ECX;
  
  *(undefined2 *)(in_ECX + 0x7c) = param_1;
  *(undefined2 *)(in_ECX + 0x80) = param_3;
  *(undefined2 *)(in_ECX + 0x8e) = param_5;
  *(undefined2 *)(in_ECX + 0x7e) = param_2;
  *(undefined2 *)(in_ECX + 0x8a) = 0xffff;
  *(undefined2 *)(in_ECX + 0x8c) = 0xffff;
  *(undefined4 *)(in_ECX + 0x84) = param_4;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined2 *)(in_ECX + 0x90) = param_6;
  *(undefined2 *)(in_ECX + 0x9a) = param_7;
  *(undefined1 *)(in_ECX + 0x98) = 1;
  *(undefined2 *)(in_ECX + 0x9c) = param_8;
  *(undefined2 *)(in_ECX + 0x88) = 1;
  return;
}

