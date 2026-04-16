/*
 * Decompiled function
 * Entry address: 0x7fe290
 * Signature: undefined FUN_007fe290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_007fe290(int param_1)

{
  if (param_1 != DAT_00c9a4d4) {
    DAT_00c99388 = *(undefined4 *)(&DAT_008849a0 + param_1 * 4);
    if (DAT_00c9938c == 0) {
      DAT_00c9938c = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 0x37;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    DAT_00c9a4d4 = param_1;
  }
  return 1;
}

