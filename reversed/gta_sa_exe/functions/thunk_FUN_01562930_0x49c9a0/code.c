/*
 * Decompiled function
 * Entry address: 0x49c9a0
 * Signature: undefined thunk_FUN_01562930(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void thunk_FUN_01562930(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    do {
      *(byte *)(*(int *)(in_ECX + 4) + iVar1) = *(byte *)(iVar1 + *(int *)(in_ECX + 4)) | 0x80;
      *(byte *)(*(int *)(in_ECX + 4) + iVar1) = *(byte *)(iVar1 + *(int *)(in_ECX + 4)) & 0x80;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 8));
  }
  return;
}

