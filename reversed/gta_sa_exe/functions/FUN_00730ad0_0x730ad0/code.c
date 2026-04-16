/*
 * Decompiled function
 * Entry address: 0x730ad0
 * Signature: undefined FUN_00730ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint3 | uint3
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_00730ad0(undefined4 param_1)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x10);
  iVar1 = *(int *)(in_ECX + 0x14);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (iVar1 < *(int *)(in_ECX + 0xc)) {
    *(undefined4 *)(*(int *)(in_ECX + 0x18) + iVar1 * 4) = param_1;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

