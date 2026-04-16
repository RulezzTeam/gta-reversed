/*
 * Decompiled function
 * Entry address: 0x5d0890
 * Signature: undefined FUN_005d0890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d2d70 @ 0x5d2d70 | (global)
 * CALLEE: FUN_005d4a40 @ 0x5d4a40 | (global)
 * TYPE: char | char
 */

void FUN_005d0890(void)

{
  char cVar1;
  
  cVar1 = FUN_005d2d70();
  if (cVar1 == '\0') {
    return;
  }
  FUN_005d4a40();
  return;
}

