/*
 * Decompiled function
 * Entry address: 0x4e08f0
 * Signature: undefined FUN_004e08f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004dfb60 @ 0x4dfb60 | (global)
 * CALLEE: FUN_004e0590 @ 0x4e0590 | (global)
 * CALLEE: FUN_004dfbd0 @ 0x4dfbd0 | (global)
 * CALLEE: FUN_004dfc70 @ 0x4dfc70 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

undefined1 FUN_004e08f0(void)

{
  char cVar1;
  int in_ECX;
  
  FUN_004dfb60();
  cVar1 = FUN_004e0590();
  if (cVar1 != '\0') {
    cVar1 = FUN_004dfbd0();
    if (cVar1 != '\0') {
      cVar1 = FUN_004dfc70();
      if (cVar1 != '\0') {
        *(undefined1 *)(in_ECX + 0x14) = 1;
        return 1;
      }
    }
  }
  return 0;
}

