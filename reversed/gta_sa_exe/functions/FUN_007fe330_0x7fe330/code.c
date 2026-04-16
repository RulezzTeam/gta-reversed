/*
 * Decompiled function
 * Entry address: 0x7fe330
 * Signature: undefined FUN_007fe330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_007fe330(int param_1)

{
  if (param_1 != DAT_00c9a4dc) {
    DAT_00c99398 = param_1;
    if (DAT_00c9939c == 0) {
      DAT_00c9939c = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 0x39;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    DAT_00c9a4dc = param_1;
  }
  return 1;
}

