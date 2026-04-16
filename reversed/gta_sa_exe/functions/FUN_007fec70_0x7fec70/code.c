/*
 * Decompiled function
 * Entry address: 0x7fec70
 * Signature: undefined FUN_007fec70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_007fec70(int param_1)

{
  if (param_1 != DAT_00c9a504) {
    DAT_00c99218 = *(undefined4 *)(&DAT_008848f0 + param_1 * 4);
    if (DAT_00c9921c == 0) {
      DAT_00c9921c = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 9;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    DAT_00c9a504 = param_1;
  }
  return 1;
}

