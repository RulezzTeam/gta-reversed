/*
 * Decompiled function
 * Entry address: 0x7fdc80
 * Signature: undefined FUN_007fdc80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_007fdc80(int param_1)

{
  if (param_1 != DAT_00c9a5cc) {
    _DAT_00c99270 = *(undefined4 *)(&DAT_0088490c + param_1 * 4);
    if (DAT_00c99274 == 0) {
      DAT_00c99274 = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 0x14;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    DAT_00c9a5cc = param_1;
  }
  return 1;
}

