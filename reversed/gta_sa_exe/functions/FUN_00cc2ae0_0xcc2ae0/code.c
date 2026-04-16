/*
 * Decompiled function
 * Entry address: 0xcc2ae0
 * Signature: undefined FUN_00cc2ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc27f0 @ 0xcc27f0 | (global)
 * CALLEE: const_iterator::operator!= @ 0x12432d0 | const_iterator
 * TYPE: int * | int
 * TYPE: char | char
 */

void FUN_00cc2ae0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  while( true ) {
    cVar1 = const_iterator__operator__(&param_2);
    if (cVar1 == '\0') break;
    *param_3 = *param_3 + 1;
    FUN_00cc27f0();
  }
  return;
}

