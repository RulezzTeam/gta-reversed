/*
 * Decompiled function
 * Entry address: 0x6d25d0
 * Signature: undefined FUN_006d25d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint3 | uint3
 * TYPE: int | int
 */

int FUN_006d25d0(void)

{
  int iVar1;
  int in_ECX;
  uint3 uVar2;
  
  iVar1 = *(int *)(in_ECX + 900);
  if ((*(uint *)(iVar1 + 0xcc) & 0x800) != 0) {
    uVar2 = (uint3)((uint)iVar1 >> 8);
    iVar1 = CONCAT31(uVar2,*(char *)(in_ECX + 0x438));
    if ((*(char *)(in_ECX + 0x438) != '\0') &&
       (iVar1 = CONCAT31(uVar2,*(char *)(in_ECX + 0x439)), *(char *)(in_ECX + 0x439) != '\0')) {
      return (uint)uVar2 << 8;
    }
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

