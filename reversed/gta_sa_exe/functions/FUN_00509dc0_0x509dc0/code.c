/*
 * Decompiled function
 * Entry address: 0x509dc0
 * Signature: undefined FUN_00509dc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint3 | uint3
 */

int FUN_00509dc0(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x21c);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x36) & 7) == 3)) {
    return CONCAT31(uVar2,*(undefined1 *)(*(char *)(iVar1 + 0x718) * 0x1c + 0x5b4 + iVar1));
  }
  return (uint)uVar2 << 8;
}

