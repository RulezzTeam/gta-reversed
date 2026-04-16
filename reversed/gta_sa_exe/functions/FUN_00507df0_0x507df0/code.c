/*
 * Decompiled function
 * Entry address: 0x507df0
 * Signature: undefined FUN_00507df0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004dbec0 @ 0x4dbec0 | (global)
 * CALLEE: thunk_FUN_004eb557 @ 0x4eb550 | (global)
 * TYPE: char | char
 */

void FUN_00507df0(void)

{
  char cVar1;
  
  cVar1 = FUN_004dbec0();
  if (cVar1 == '\0') {
    thunk_FUN_004eb557();
    return;
  }
  return;
}

