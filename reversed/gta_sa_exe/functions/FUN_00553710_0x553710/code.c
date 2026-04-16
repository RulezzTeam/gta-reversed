/*
 * Decompiled function
 * Entry address: 0x553710
 * Signature: undefined FUN_00553710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb745d0 | DAT_00b745d0 | write | type:— | value:../../data/globals/DAT_00b745d0/code.c | xrefs:../../data/globals/DAT_00b745d0/references.md
 */

void FUN_00553710(undefined4 param_1,undefined4 param_2)

{
  *DAT_00b745d0 = param_1;
  DAT_00b745d0[1] = param_2;
  DAT_00b745d0 = DAT_00b745d0 + 2;
  return;
}

