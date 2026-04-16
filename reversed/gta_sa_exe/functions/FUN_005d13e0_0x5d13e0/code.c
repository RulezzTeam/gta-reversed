/*
 * Decompiled function
 * Entry address: 0x5d13e0
 * Signature: undefined FUN_005d13e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d0dd0 @ 0x5d0dd0 | (global)
 * CALLEE: FUN_005d13fd @ 0x5d13fd | (global)
 * TYPE: char | char
 */

void FUN_005d13e0(void)

{
  char cVar1;
  
  DAT_00c16efc = 0;
  cVar1 = FUN_005d0dd0();
  if (cVar1 != '\0') {
    FUN_005d13fd();
    return;
  }
  return;
}

