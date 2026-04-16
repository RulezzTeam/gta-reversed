/*
 * Decompiled function
 * Entry address: 0x54ea10
 * Signature: undefined FUN_0054ea10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_0054ea10(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x1a0);
  if (iVar1 != in_ECX + 0x1a4) {
    *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x4c) = *(undefined4 *)(iVar1 + 0x4c);
    *(undefined4 *)(*(int *)(iVar1 + 0x4c) + 0x50) = *(undefined4 *)(iVar1 + 0x50);
    *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(in_ECX + 0xf8);
    *(int *)(*(int *)(in_ECX + 0xf8) + 0x4c) = iVar1;
    *(int *)(iVar1 + 0x4c) = in_ECX + 0xa8;
    *(int *)(in_ECX + 0xf8) = iVar1;
    return iVar1;
  }
  return 0;
}

