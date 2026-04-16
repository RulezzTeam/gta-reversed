/*
 * Decompiled function
 * Entry address: 0x601d10
 * Signature: undefined FUN_00601d10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00601bc0 @ 0x601bc0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_00601d10(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_00601bc0(param_2);
  if (cVar1 == '\0') {
    cVar1 = FUN_00601bc0(param_1);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

