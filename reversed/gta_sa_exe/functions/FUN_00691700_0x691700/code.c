/*
 * Decompiled function
 * Entry address: 0x691700
 * Signature: undefined FUN_00691700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint3 | uint3
 */

int FUN_00691700(void)

{
  uint3 uVar1;
  int in_ECX;
  
  uVar1 = (uint3)((uint)*(int *)(in_ECX + 8) >> 8);
  if (((*(int *)(in_ECX + 8) != 0) && (*(char *)(in_ECX + 0x19) == '\x10')) &&
     (*(char *)(in_ECX + 0x18) == '\x06')) {
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}

