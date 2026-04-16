/*
 * Decompiled function
 * Entry address: 0x50c8b0
 * Signature: undefined FUN_0050c8b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined2 | undefined2
 */

void FUN_0050c8b0(undefined4 *param_1,undefined2 param_2,int param_3)

{
  int in_ECX;
  
  if ((param_3 != 2) || (*(int *)(in_ECX + 0xb0) != 1)) {
    *(int *)(in_ECX + 0xb0) = param_3;
    *(undefined1 *)(in_ECX + 0x2c) = 1;
    *(undefined2 *)(in_ECX + 0xc38) = 0xf;
    *(undefined1 *)(in_ECX + 0x2b) = 0;
    *(undefined4 *)(in_ECX + 0x860) = *param_1;
    *(undefined4 *)(in_ECX + 0x864) = param_1[1];
    *(undefined4 *)(in_ECX + 0x868) = param_1[2];
    *(undefined2 *)(in_ECX + 0xc3c) = param_2;
    *(undefined1 *)(in_ECX + 0x32) = 1;
  }
  return;
}

