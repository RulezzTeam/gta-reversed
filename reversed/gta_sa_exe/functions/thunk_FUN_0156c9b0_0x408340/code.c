/*
 * Decompiled function
 * Entry address: 0x408340
 * Signature: undefined thunk_FUN_0156c9b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

undefined4 thunk_FUN_0156c9b0(int param_1)

{
  if (*(char *)(DAT_00c8800c[1] + param_1) < '\0') {
    return uRam00000000;
  }
  return *(undefined4 *)(*DAT_00c8800c + param_1 * 0xc);
}

