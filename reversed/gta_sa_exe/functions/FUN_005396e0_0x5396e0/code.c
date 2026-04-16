/*
 * Decompiled function
 * Entry address: 0x5396e0
 * Signature: undefined FUN_005396e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: short | short
 */

uint FUN_005396e0(short param_1)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)(param_1 * 5) >> 8),~*(byte *)(in_ECX + param_1 * 0x28)) & 0xffffff01
  ;
}

