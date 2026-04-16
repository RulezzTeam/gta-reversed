/*
 * Decompiled function
 * Entry address: 0x6d1e60
 * Signature: undefined FUN_006d1e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint3 | uint3
 */

int FUN_006d1e60(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x4f8);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (((iVar1 != 0) && (iVar1 != 1)) && (iVar1 != 7)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

