/*
 * Decompiled function
 * Entry address: 0x421120
 * Signature: undefined thunk_FUN_01563560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void thunk_FUN_01563560(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(char *)(in_ECX + 0x50) + 1;
  if (0x77 < iVar1) {
    iVar1 = 0x78;
  }
  *(char *)(in_ECX + 0x50) = (char)iVar1;
  return;
}

