/*
 * Decompiled function
 * Entry address: 0x733f40
 * Signature: undefined FUN_00733f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_00733f40(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 != in_ECX + 0x14) {
    do {
      *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0xc) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x10) = *(undefined4 *)(iVar1 + 0x10);
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(in_ECX + 0x38);
      *(int *)(*(int *)(in_ECX + 0x38) + 0xc) = iVar1;
      *(int *)(iVar1 + 0xc) = in_ECX + 0x28;
      *(int *)(in_ECX + 0x38) = iVar1;
      iVar1 = *(int *)(in_ECX + 0x10);
    } while (iVar1 != in_ECX + 0x14);
  }
  return;
}

