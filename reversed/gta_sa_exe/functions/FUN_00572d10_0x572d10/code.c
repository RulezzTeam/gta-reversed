/*
 * Decompiled function
 * Entry address: 0x572d10
 * Signature: undefined FUN_00572d10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00572800 @ 0x572800 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00572d10(void)

{
  if ((DAT_00ba6724 & 1) == 0) {
    DAT_00ba6724 = DAT_00ba6724 | 1;
    _DAT_00ba6720 = DAT_00b7cb84 + -5000;
  }
  if (DAT_00b72914 == 0) {
    if (5000 < (uint)(DAT_00b7cb84 - _DAT_00ba6720)) {
      FUN_00572800();
      _DAT_00ba6720 = DAT_00b7cb84;
      return;
    }
  }
  else {
    _DAT_00ba6720 = DAT_00b7cb84;
  }
  return;
}

