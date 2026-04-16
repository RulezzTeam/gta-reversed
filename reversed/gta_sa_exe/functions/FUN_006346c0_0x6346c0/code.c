/*
 * Decompiled function
 * Entry address: 0x6346c0
 * Signature: undefined FUN_006346c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006181a0 @ 0x6181a0 | (global)
 * CALLEE: FUN_00618280 @ 0x618280 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined1 FUN_006346c0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_006181a0(param_1);
  if (cVar1 != '\0') {
    FUN_00618280(param_1,500);
  }
  return 1;
}

