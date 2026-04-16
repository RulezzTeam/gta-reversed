/*
 * Decompiled function
 * Entry address: 0x669fb0
 * Signature: undefined FUN_00669fb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint3 | uint3
 */

int FUN_00669fb0(void)

{
  undefined4 in_EAX;
  uint3 uVar1;
  int in_ECX;
  
  uVar1 = (uint3)((uint)in_EAX >> 8);
  if (*(char *)(in_ECX + 0x30) != '\0') {
    if (*(char *)(in_ECX + 0x31) != '\0') {
      *(uint *)(in_ECX + 0x28) = DAT_00b7cb84;
      *(undefined1 *)(in_ECX + 0x31) = 0;
    }
    uVar1 = (uint3)((uint)*(int *)(in_ECX + 0x28) >> 8);
    if ((uint)(*(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x28)) <= DAT_00b7cb84) {
      return CONCAT31(uVar1,1);
    }
  }
  return (uint)uVar1 << 8;
}

