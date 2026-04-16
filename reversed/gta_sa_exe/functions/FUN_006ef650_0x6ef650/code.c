/*
 * Decompiled function
 * Entry address: 0x6ef650
 * Signature: undefined FUN_006ef650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053c4b0 @ 0x53c4b0 | (global)
 * CALLEE: FUN_006e9c80 @ 0x6e9c80 | (global)
 * CALLEE: FUN_00734650 @ 0x734650 | (global)
 * CALLEE: FUN_00407ee4 @ 0x407ee4 | (global)
 * TYPE: char | char
 */

void FUN_006ef650(void)

{
  char cVar1;
  
  cVar1 = FUN_0053c4b0();
  if (cVar1 != '\0') {
    FUN_006e9c80();
    FUN_00734650();
    FUN_00407ee4();
    return;
  }
  return;
}

