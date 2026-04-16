/*
 * Decompiled function
 * Entry address: 0x56e210
 * Signature: undefined FUN_0056e210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 */

undefined4 FUN_0056e210(uint param_1)

{
  if ((int)param_1 < 0) {
    param_1 = (uint)DAT_00b7cd74;
  }
  return (&DAT_00b7cd98)[param_1 * 100];
}

