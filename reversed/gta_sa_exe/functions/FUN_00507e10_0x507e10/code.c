/*
 * Decompiled function
 * Entry address: 0x507e10
 * Signature: undefined FUN_00507e10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004dbec0 @ 0x4dbec0 | (global)
 * CALLEE: FUN_004e8290 @ 0x4e8290 | (global)
 * TYPE: char | char
 */

void FUN_00507e10(void)

{
  char cVar1;
  
  cVar1 = FUN_004dbec0();
  if (cVar1 == '\0') {
    FUN_004e8290();
    return;
  }
  return;
}

