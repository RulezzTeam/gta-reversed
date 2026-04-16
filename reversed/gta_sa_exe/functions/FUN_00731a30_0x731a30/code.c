/*
 * Decompiled function
 * Entry address: 0x731a30
 * Signature: undefined FUN_00731a30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

void FUN_00731a30(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + DAT_00c8800c[1]) < '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = *DAT_00c8800c + param_1 * 0xc;
  }
  *(short *)(iVar1 + 4) = *(short *)(iVar1 + 4) + -1;
  if (*(short *)(iVar1 + 4) < 1) {
    FUN_004089a0();
    return;
  }
  return;
}

