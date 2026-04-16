/*
 * Decompiled function
 * Entry address: 0x59f120
 * Signature: undefined FUN_0059f120(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint3 | uint3
 */

int FUN_0059f120(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(byte *)(in_ECX + 0x13c) - 1;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  switch(iVar1) {
  default:
    return CONCAT31(uVar2,1);
  case 1:
  case 3:
  case 4:
  case 5:
    return (uint)uVar2 << 8;
  }
}

