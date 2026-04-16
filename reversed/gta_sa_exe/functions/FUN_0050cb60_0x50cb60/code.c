/*
 * Decompiled function
 * Entry address: 0x50cb60
 * Signature: undefined FUN_0050cb60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050cb60(uint param_1)

{
  if (param_1 != DAT_008ccb80) {
    DAT_008ccb80 = (byte)param_1;
    DAT_00b6fe88 = &DAT_008cc8e0 + param_1 * 0x18;
    _DAT_008ccb84 = 0x3f800000;
  }
  return;
}

