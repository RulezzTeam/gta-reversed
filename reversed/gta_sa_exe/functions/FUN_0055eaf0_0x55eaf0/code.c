/*
 * Decompiled function
 * Entry address: 0x55eaf0
 * Signature: undefined FUN_0055eaf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

byte FUN_0055eaf0(int param_1)

{
  int in_ECX;
  
  return *(byte *)(in_ECX + 0x9a + param_1 * 0xc) & 1;
}

