/*
 * Decompiled function
 * Entry address: 0x492cb0
 * Signature: undefined thunk_FUN_0156e990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void thunk_FUN_0156e990(undefined4 param_1)

{
  bool bVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  *(undefined1 *)(in_ECX + 0x20) = 1;
  bVar1 = false;
  do {
    if (bVar1) {
      return;
    }
    if (*(int *)(in_ECX + iVar2 * 4) == -1) {
      *(undefined4 *)(in_ECX + iVar2 * 4) = 0xfffffffe;
      *(undefined4 *)(in_ECX + 0x10 + iVar2 * 4) = param_1;
      bVar1 = true;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}

