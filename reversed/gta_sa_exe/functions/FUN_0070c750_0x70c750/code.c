/*
 * Decompiled function
 * Entry address: 0x70c750
 * Signature: undefined FUN_0070c750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0070f9b0 @ 0x70f9b0 | (global)
 * CALLEE: thunk_FUN_0070c768 @ 0x405b65 | (global)
 * TYPE: char | char
 */

void FUN_0070c750(void)

{
  char cVar1;
  
  cVar1 = FUN_0070f9b0();
  if (cVar1 == '\0') {
    thunk_FUN_0070c768();
    return;
  }
  return;
}

