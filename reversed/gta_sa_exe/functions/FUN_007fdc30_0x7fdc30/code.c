/*
 * Decompiled function
 * Entry address: 0x7fdc30
 * Signature: undefined FUN_007fdc30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_007fdc30(int param_1)

{
  if (param_1 != DAT_00c9a5c8) {
    _DAT_00c99268 = *(undefined4 *)(&DAT_0088490c + param_1 * 4);
    if (DAT_00c9926c == 0) {
      DAT_00c9926c = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 0x13;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    DAT_00c9a5c8 = param_1;
  }
  return 1;
}

