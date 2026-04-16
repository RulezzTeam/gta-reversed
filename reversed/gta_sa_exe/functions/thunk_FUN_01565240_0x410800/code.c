/*
 * Decompiled function
 * Entry address: 0x410800
 * Signature: undefined thunk_FUN_01565240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x965560 | DAT_00965560 | read | type:— | value:../../data/globals/DAT_00965560/code.c | xrefs:../../data/globals/DAT_00965560/references.md
 */

int thunk_FUN_01565240(int param_1)

{
  if (*(char *)(DAT_00965560[1] + param_1) < '\0') {
    return 0;
  }
  return param_1 * 0x2c + *DAT_00965560;
}

