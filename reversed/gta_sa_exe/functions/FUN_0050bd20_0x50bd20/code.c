/*
 * Decompiled function
 * Entry address: 0x50bd20
 * Signature: undefined FUN_0050bd20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0050bd20(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x884) = *param_1;
  *(undefined4 *)(in_ECX + 0x888) = param_1[1];
  *(undefined4 *)(in_ECX + 0x88c) = param_1[2];
  return;
}

