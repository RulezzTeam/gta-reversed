/*
 * Decompiled function
 * Entry address: 0x7fe3d0
 * Signature: undefined FUN_007fe3d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_007fe3d0(int param_1)

{
  if (param_1 != DAT_00c9a4e4) {
    _DAT_00c993a8 = param_1;
    if (DAT_00c993ac == 0) {
      DAT_00c993ac = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 0x3b;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    DAT_00c9a4e4 = param_1;
  }
  return 1;
}

