/*
 * Decompiled function
 * Entry address: 0x7fe380
 * Signature: undefined FUN_007fe380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_007fe380(int param_1)

{
  if (param_1 != DAT_00c9a4e0) {
    _DAT_00c993a0 = param_1;
    if (DAT_00c993a4 == 0) {
      DAT_00c993a4 = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 0x3a;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    DAT_00c9a4e0 = param_1;
  }
  return 1;
}

