/*
 * Decompiled function
 * Entry address: 0x6c22d0
 * Signature: undefined FUN_006c22d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: int | int
 */

void FUN_006c22d0(char param_1,int param_2)

{
  byte bVar1;
  int in_ECX;
  
  bVar1 = (param_1 + -0xc) * '\x02';
  *(uint *)(in_ECX + 0x14) =
       ~(3 << (bVar1 & 0x1f)) & *(uint *)(in_ECX + 0x14) | param_2 << (bVar1 & 0x1f);
  return;
}

