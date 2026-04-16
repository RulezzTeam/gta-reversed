/*
 * Decompiled function
 * Entry address: 0x7fe1a0
 * Signature: undefined FUN_007fe1a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_007fe1a0(int param_1)

{
  if (param_1 != DAT_00c9a4c8) {
    DAT_00c99370 = param_1;
    if (DAT_00c99374 == 0) {
      DAT_00c99374 = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 0x34;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    DAT_00c9a4c8 = param_1;
  }
  return 1;
}

