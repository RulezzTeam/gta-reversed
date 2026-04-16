/*
 * Decompiled function
 * Entry address: 0x55e890
 * Signature: undefined FUN_0055e890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

uint FUN_0055e890(int param_1)

{
  int in_ECX;
  
  return *(uint *)(in_ECX + 0x94 + param_1 * 0xc) >> 0x1d & 1;
}

