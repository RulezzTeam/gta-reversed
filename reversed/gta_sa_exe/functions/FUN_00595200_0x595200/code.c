/*
 * Decompiled function
 * Entry address: 0x595200
 * Signature: undefined FUN_00595200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005929f0 @ 0x5929f0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00595200(void)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  *(undefined1 *)(in_ECX + 0x35) = *(undefined1 *)(in_ECX + 0x34);
  iVar2 = 0;
  *(undefined1 *)(in_ECX + 0x34) = 0;
  if ('\0' < *(char *)(in_ECX + 0xf)) {
    while (cVar1 = FUN_005929f0(), cVar1 == '\0') {
      iVar2 = iVar2 + 1;
      if (*(char *)(in_ECX + 0xf) <= iVar2) {
        return;
      }
    }
    *(undefined1 *)(in_ECX + 0x34) = 1;
  }
  return;
}

