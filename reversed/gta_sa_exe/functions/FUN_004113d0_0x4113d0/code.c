/*
 * Decompiled function
 * Entry address: 0x4113d0
 * Signature: undefined FUN_004113d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0040220f @ 0x5b2ac0 | (global)
 * CALLEE: FUN_005b2cc0 @ 0x5b2cc0 | (global)
 * CALLEE: FUN_00410e60 @ 0x410e60 | (global)
 * TYPE: char | char
 */

void FUN_004113d0(void)

{
  char cVar1;
  
  cVar1 = thunk_FUN_0040220f();
  if (cVar1 != '\0') {
    FUN_005b2cc0();
    return;
  }
  FUN_00410e60();
  return;
}

