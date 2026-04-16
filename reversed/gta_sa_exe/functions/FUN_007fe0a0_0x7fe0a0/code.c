/*
 * Decompiled function
 * Entry address: 0x7fe0a0
 * Signature: undefined FUN_007fe0a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_007fe0a0(int param_1)

{
  if (param_1 == 0) {
    if (DAT_00c9a4e8 == 0) {
      return;
    }
    DAT_00c9a4e8 = 0;
    if (DAT_00c9a4ec != 0) {
      DAT_00c9a4e8 = 0;
      return;
    }
    DAT_00c992a8 = 0;
    if (DAT_00c992ac == 0) {
      DAT_00c992ac = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 0x1b;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    if (DAT_00c99248 == 0) {
      return;
    }
    DAT_00c99248 = 0;
  }
  else {
    if (DAT_00c9a4e8 != 0) {
      return;
    }
    DAT_00c9a4e8 = 1;
    if (DAT_00c9a4ec != 0) {
      DAT_00c9a4e8 = 1;
      return;
    }
    DAT_00c992a8 = 1;
    if (DAT_00c992ac == 0) {
      DAT_00c992ac = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 0x1b;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    if (DAT_00c99248 == DAT_00c9a5d4) {
      return;
    }
    DAT_00c99248 = DAT_00c9a5d4;
  }
  if (DAT_00c9924c == 0) {
    DAT_00c9924c = 1;
    (&DAT_00c98b40)[DAT_00c9a5ec] = 0xf;
    DAT_00c9a5ec = DAT_00c9a5ec + 1;
  }
  return;
}

