/*
 * Decompiled function
 * Entry address: 0x6c2300
 * Signature: undefined FUN_006c2300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: int | int
 */

uint FUN_006c2300(char param_1)

{
  int in_ECX;
  
  return *(uint *)(in_ECX + 0x14) >> ((param_1 + -0xc) * '\x02' & 0x1fU) & 3;
}

