/*
 * Decompiled function
 * Entry address: 0x731aa0
 * Signature: undefined FUN_00731aa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00731aa0(int param_1)

{
  if (*(char *)(param_1 + DAT_00c8800c[1]) < '\0') {
    return (int)_DAT_00000004;
  }
  return (int)*(short *)(*DAT_00c8800c + param_1 * 0xc + 4);
}

