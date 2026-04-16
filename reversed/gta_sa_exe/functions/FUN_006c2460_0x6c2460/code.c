/*
 * Decompiled function
 * Entry address: 0x6c2460
 * Signature: undefined FUN_006c2460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: int | int
 */

uint FUN_006c2460(char param_1)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  int in_ECX;
  
  bVar3 = (param_1 + -0xc) * '\x02';
  uVar2 = *(uint *)(in_ECX + 0x14) >> (bVar3 & 0x1f);
  bVar1 = (byte)uVar2 & 3;
  if (bVar1 == 2) {
    return uVar2 & 0xffffff00;
  }
  uVar2 = (uint)(byte)(bVar1 + 1) << (bVar3 & 0x1f);
  *(uint *)(in_ECX + 0x14) = ~(3 << (bVar3 & 0x1f)) & *(uint *)(in_ECX + 0x14) | uVar2;
  return CONCAT31((int3)(uVar2 >> 8),1);
}

