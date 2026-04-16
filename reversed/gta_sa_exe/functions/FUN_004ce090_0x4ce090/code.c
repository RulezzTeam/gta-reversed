/*
 * Decompiled function
 * Entry address: 0x4ce090
 * Signature: undefined FUN_004ce090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_004ce090(int param_1)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 4) + (param_1 - *(int *)(in_ECX + 0xc)) * 0x14;
}

