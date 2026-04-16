/*
 * Decompiled function
 * Entry address: 0x5df090
 * Signature: undefined FUN_005df090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint3 | uint3
 */

int FUN_005df090(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x530);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((((((iVar1 != 1) && (iVar1 != 9)) && (iVar1 != 8)) && ((iVar1 != 0 && (iVar1 != 0x16)))) &&
      ((iVar1 != 0x10 && ((iVar1 != 0x11 && (iVar1 != 0x29)))))) && (iVar1 != 0x24)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

