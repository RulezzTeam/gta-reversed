/*
 * Decompiled function
 * Entry address: 0x507dc0
 * Signature: undefined FUN_00507dc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004dbec0 @ 0x4dbec0 | (global)
 * CALLEE: FUN_004eb3c0 @ 0x4eb3c0 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_00507dc0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_004dbec0();
  if (cVar1 == '\0') {
    FUN_004eb3c0(param_1,param_2,0,0);
  }
  return;
}

