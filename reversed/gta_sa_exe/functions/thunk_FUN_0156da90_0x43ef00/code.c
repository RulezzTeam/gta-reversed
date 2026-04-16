/*
 * Decompiled function
 * Entry address: 0x43ef00
 * Signature: undefined thunk_FUN_0156da90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x96a7d8 | DAT_0096a7d8 | read | type:— | value:../../data/globals/DAT_0096a7d8/code.c | xrefs:../../data/globals/DAT_0096a7d8/references.md
 */

int thunk_FUN_0156da90(int param_1)

{
  if (*(char *)(DAT_0096a7d8[1] + param_1) < '\0') {
    return 0;
  }
  return param_1 * 0x3c + *DAT_0096a7d8;
}

