/*
 * Decompiled function
 * Entry address: 0x719510
 * Signature: undefined FUN_00719510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00719510(undefined4 param_1)

{
  DAT_00c71a97 = (undefined1)param_1;
  DAT_00c71a98 = (undefined1)((uint)param_1 >> 8);
  DAT_00c71a99 = (undefined1)((uint)param_1 >> 0x10);
  DAT_00c71a9a = (undefined1)((uint)param_1 >> 0x18);
  if (_DAT_00c71a80 < 255.0) {
    DAT_00c71a9a = FUN_00821b40();
  }
  return;
}

