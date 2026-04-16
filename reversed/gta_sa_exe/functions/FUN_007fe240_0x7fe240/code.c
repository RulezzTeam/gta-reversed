/*
 * Decompiled function
 * Entry address: 0x7fe240
 * Signature: undefined FUN_007fe240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_007fe240(int param_1)

{
  if (param_1 != DAT_00c9a4d0) {
    DAT_00c99380 = *(undefined4 *)(&DAT_008849a0 + param_1 * 4);
    if (DAT_00c99384 == 0) {
      DAT_00c99384 = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 0x36;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    DAT_00c9a4d0 = param_1;
  }
  return 1;
}

