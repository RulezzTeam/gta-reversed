/*
 * Decompiled function
 * Entry address: 0x7fe1f0
 * Signature: undefined FUN_007fe1f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_007fe1f0(int param_1)

{
  if (param_1 != DAT_00c9a4cc) {
    DAT_00c99378 = *(undefined4 *)(&DAT_008849a0 + param_1 * 4);
    if (DAT_00c9937c == 0) {
      DAT_00c9937c = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 0x35;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    DAT_00c9a4cc = param_1;
  }
  return 1;
}

