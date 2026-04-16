/*
 * Decompiled function
 * Entry address: 0x4058d0
 * Signature: undefined thunk_FUN_0156de30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e3fb0 | DAT_008e3fb0 | read | type:— | value:../../data/globals/DAT_008e3fb0/code.c | xrefs:../../data/globals/DAT_008e3fb0/references.md
 */

void thunk_FUN_0156de30(int param_1)

{
  int iVar1;
  
  if (*(char *)(DAT_008e3fb0[1] + param_1) < '\0') {
    uRam0000002f = 0;
    uRam00000030 = 1;
    return;
  }
  iVar1 = param_1 * 0x34 + *DAT_008e3fb0;
  *(undefined1 *)(iVar1 + 0x2f) = 0;
  *(undefined1 *)(iVar1 + 0x30) = 1;
  return;
}

