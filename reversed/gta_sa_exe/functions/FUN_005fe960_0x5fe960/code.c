/*
 * Decompiled function
 * Entry address: 0x5fe960
 * Signature: undefined FUN_005fe960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined1 FUN_005fe960(int param_1)

{
  int in_ECX;
  int iVar1;
  
  if (*(char *)(in_ECX + 0x20) == '\0') {
    return 1;
  }
  iVar1 = 0;
  while ((*(int *)(in_ECX + iVar1 * 4) != -2 || (*(int *)(in_ECX + 0x10 + iVar1 * 4) != param_1))) {
    iVar1 = iVar1 + 1;
    if (3 < iVar1) {
      return 0;
    }
  }
  return 1;
}

