/*
 * Decompiled function
 * Entry address: 0x50cb10
 * Signature: undefined FUN_0050cb10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_0050cb10(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x854) = *param_1;
  *(undefined4 *)(in_ECX + 0x858) = param_1[1];
  *(undefined4 *)(in_ECX + 0x85c) = param_1[2];
  return;
}

