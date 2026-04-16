/*
 * Decompiled function
 * Entry address: 0x619440
 * Signature: undefined thunk_FUN_00745240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ee370 @ 0x7ee370 | (global)
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc17054 | DAT_00c17054 | read | type:— | value:../../data/globals/DAT_00c17054/code.c | xrefs:../../data/globals/DAT_00c17054/references.md
 */

void thunk_FUN_00745240(undefined4 param_1)

{
  undefined4 uVar1;
  
  if ((DAT_00ba6794 == '\0') && (DAT_00bab318 == '\0')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  FUN_007ee370(param_1,*DAT_00c17054,uVar1);
  return;
}

