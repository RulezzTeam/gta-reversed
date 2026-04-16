/*
 * Decompiled function
 * Entry address: 0x61a150
 * Signature: undefined FUN_0061a150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_0061a150(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  do {
    if (*(int *)(in_ECX + iVar1 * 8) == param_1) {
      *(undefined4 *)(in_ECX + iVar1 * 8) = 0;
      *(undefined1 *)(in_ECX + 4 + iVar1 * 8) = 0;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  return;
}

