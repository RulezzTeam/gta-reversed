/*
 * Decompiled function
 * Entry address: 0x6f4928
 * Signature: undefined FUN_006f4928(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 */

void FUN_006f4928(void)

{
  undefined2 in_AX;
  undefined2 *in_ECX;
  undefined2 in_stack_00000014;
  undefined4 in_stack_00000018;
  
  *in_ECX = in_AX;
  in_ECX[1] = in_stack_00000014;
  *(undefined4 *)(in_ECX + 2) = in_stack_00000018;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 6) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 10) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0xe) = 0;
  return;
}

