/*
 * Decompiled function
 * Entry address: 0x7fed00
 * Signature: undefined FUN_007fed00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_007fed00(int param_1)

{
  if (param_1 != DAT_00c9a4f0) {
    _DAT_00c99280 = *(undefined4 *)(&DAT_00884990 + param_1 * 4);
    if (DAT_00c99284 == 0) {
      DAT_00c99284 = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 0x16;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    DAT_00c9a4f0 = param_1;
  }
  return 1;
}

