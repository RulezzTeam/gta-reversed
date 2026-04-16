/*
 * Decompiled function
 * Entry address: 0x5d0880
 * Signature: undefined FUN_005d0880(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d4b40 @ 0x5d4b40 | (global)
 * CALLEE: FUN_005d4940 @ 0x5d4940 | (global)
 * TYPE: char | char
 */

void FUN_005d0880(void)

{
  char cVar1;
  
  cVar1 = FUN_005d4b40();
  if (cVar1 == '\0') {
    return;
  }
  FUN_005d4940();
  return;
}

