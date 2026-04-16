/*
 * Decompiled function
 * Entry address: 0x6485a0
 * Signature: undefined FUN_006485a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_006485a0(void)

{
  char cVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 10) {
    if (*(int *)(*(int *)(in_ECX + 0xc) + 0x460) != 0) {
      cVar1 = FUN_005df8f0();
      if (cVar1 != '\0') {
        *(byte *)(*(int *)(in_ECX + 0xc) + 0x36) =
             *(byte *)(*(int *)(in_ECX + 0xc) + 0x36) & 7 | 0x48;
        return;
      }
    }
    *(byte *)(*(int *)(in_ECX + 0xc) + 0x36) = *(byte *)(*(int *)(in_ECX + 0xc) + 0x36) & 7 | 0x20;
  }
  return;
}

