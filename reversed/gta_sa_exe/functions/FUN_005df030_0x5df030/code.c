/*
 * Decompiled function
 * Entry address: 0x5df030
 * Signature: undefined FUN_005df030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint3 | uint3
 */

int FUN_005df030(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x530);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((((iVar1 != 0x36) && (iVar1 != 0x37)) && (iVar1 != 0x3f)) &&
     (((iVar1 != 0x3b && (iVar1 != 0x39)) && (iVar1 != 0x3c)))) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

