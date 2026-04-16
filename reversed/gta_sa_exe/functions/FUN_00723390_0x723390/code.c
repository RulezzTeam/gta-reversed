/*
 * Decompiled function
 * Entry address: 0x723390
 * Signature: undefined FUN_00723390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00722710 @ 0x722710 | (global)
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * CALLEE: FUN_007fb020 @ 0x7fb020 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00723390(void)

{
  FUN_00722710();
  if (DAT_00c7c718 != 0) {
    FUN_007f3820(DAT_00c7c718);
    DAT_00c7c718 = 0;
  }
  if (DAT_00c7c71c != 0) {
    FUN_007fb020(DAT_00c7c71c);
    DAT_00c7c71c = 0;
  }
  if (DAT_00c7c720 != 0) {
    FUN_007fb020(DAT_00c7c720);
    DAT_00c7c720 = 0;
  }
  DAT_00c7c724 = 0;
  _DAT_00c7c618 = 0;
  return;
}

