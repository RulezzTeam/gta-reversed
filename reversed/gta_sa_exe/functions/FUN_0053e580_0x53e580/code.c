/*
 * Decompiled function
 * Entry address: 0x53e580
 * Signature: undefined FUN_0053e580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053bc80 @ 0x53bc80 | (global)
 * CALLEE: FUN_00506db0 @ 0x506db0 | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053e580(void)

{
  _DAT_00b72c68 = 0x4e;
  FUN_0053bc80("DATA\\GTA.DAT");
  FUN_00506db0();
  if (DAT_00ba67a8 != '\0') {
    DAT_00ba67a5 = 1;
  }
  return;
}

