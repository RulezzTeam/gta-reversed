/*
 * Decompiled function
 * Entry address: 0x50ae60
 * Signature: undefined FUN_0050ae60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint3 | uint3
 */

int FUN_0050ae60(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = (uint)*(byte *)(in_ECX + 0x59) * 0x238 + in_ECX;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((*(short *)(iVar1 + 0x180) == 0x10) && (*(int *)(iVar1 + 0x19c) != 3)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

