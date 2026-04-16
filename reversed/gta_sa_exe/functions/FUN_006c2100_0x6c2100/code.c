/*
 * Decompiled function
 * Entry address: 0x6c2100
 * Signature: undefined FUN_006c2100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_006c2100(char param_1,int param_2)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x10) =
       ~(3 << (param_1 << 1 & 0x1fU)) & *(uint *)(in_ECX + 0x10) | param_2 << (param_1 << 1 & 0x1fU)
  ;
  return;
}

