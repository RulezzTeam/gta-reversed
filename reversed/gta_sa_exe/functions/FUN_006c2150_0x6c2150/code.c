/*
 * Decompiled function
 * Entry address: 0x6c2150
 * Signature: undefined FUN_006c2150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_006c2150(char param_1,int param_2)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x14) =
       ~(0xf << (param_1 << 2 & 0x1fU)) & *(uint *)(in_ECX + 0x14) |
       param_2 << (param_1 << 2 & 0x1fU);
  return;
}

