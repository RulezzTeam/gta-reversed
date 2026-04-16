/*
 * Decompiled function
 * Entry address: 0x53e8d0
 * Signature: undefined FUN_0053e8d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_0053e8d0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (iVar1 != in_ECX + 0xc) {
    do {
      *(undefined4 *)(*(int *)(iVar1 + 8) + 4) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(*(int *)(iVar1 + 4) + 8) = *(undefined4 *)(iVar1 + 8);
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(in_ECX + 0x20);
      *(int *)(*(int *)(in_ECX + 0x20) + 4) = iVar1;
      *(int *)(iVar1 + 4) = in_ECX + 0x18;
      *(int *)(in_ECX + 0x20) = iVar1;
      iVar1 = *(int *)(in_ECX + 8);
    } while (iVar1 != in_ECX + 0xc);
  }
  return;
}

