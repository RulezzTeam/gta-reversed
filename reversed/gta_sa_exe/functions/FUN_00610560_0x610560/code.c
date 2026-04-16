/*
 * Decompiled function
 * Entry address: 0x610560
 * Signature: undefined FUN_00610560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc0bc68 | DAT_00c0bc68 | read | type:— | value:../../data/globals/DAT_00c0bc68/code.c | xrefs:../../data/globals/DAT_00c0bc68/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00610560(void)

{
  _DAT_00c0bc60 =
       (float)DAT_00c0bc68[9] * 0.01 +
       (float)DAT_00c0bc68[8] * 0.01 +
       (float)DAT_00c0bc68[7] * 0.01 +
       (float)DAT_00c0bc68[6] * 0.01 +
       (float)DAT_00c0bc68[5] * 0.01 +
       (float)DAT_00c0bc68[4] * 0.01 +
       (float)DAT_00c0bc68[3] * 0.01 +
       (float)DAT_00c0bc68[2] * 0.01 +
       (float)DAT_00c0bc68[1] * 0.01 + (float)*DAT_00c0bc68 * 0.01 + (float)DAT_00c0bc68[10] * 0.07;
  if (1.0 <= _DAT_00c0bc60) {
    _DAT_00c0bc60 = 1.0;
  }
  return;
}

