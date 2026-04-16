/*
 * Decompiled function
 * Entry address: 0x54e9d0
 * Signature: undefined FUN_0054e9d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_0054e9d0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x1a0);
  if (iVar1 != in_ECX + 0x1a4) {
    *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x4c) = *(undefined4 *)(iVar1 + 0x4c);
    *(undefined4 *)(*(int *)(iVar1 + 0x4c) + 0x50) = *(undefined4 *)(iVar1 + 0x50);
    *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(in_ECX + 0x50);
    *(int *)(*(int *)(in_ECX + 0x50) + 0x4c) = iVar1;
    *(int *)(iVar1 + 0x4c) = in_ECX;
    *(int *)(in_ECX + 0x50) = iVar1;
    return iVar1;
  }
  return 0;
}

