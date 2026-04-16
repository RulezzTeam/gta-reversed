/*
 * Decompiled function
 * Entry address: 0x405890
 * Signature: undefined thunk_FUN_0156a140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e3fb0 | DAT_008e3fb0 | read | type:— | value:../../data/globals/DAT_008e3fb0/code.c | xrefs:../../data/globals/DAT_008e3fb0/references.md
 */

void thunk_FUN_0156a140(int param_1)

{
  int iVar1;
  
  if (*(char *)(DAT_008e3fb0[1] + param_1) < '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 * 0x34 + *DAT_008e3fb0;
  }
  FUN_004089a0(param_1 + 0x62a7);
  *(undefined1 *)(iVar1 + 0x2f) = 1;
  *(undefined1 *)(iVar1 + 0x30) = 0;
  return;
}

