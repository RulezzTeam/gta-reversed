/*
 * Decompiled function
 * Entry address: 0x7feb70
 * Signature: undefined FUN_007feb70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_007feb70(int param_1)

{
  if (param_1 == 0) {
    if (DAT_00c9a4c4 != 0) {
      if ((DAT_00c9a4c0 == 0) && (DAT_00c99208 = 0, DAT_00c9920c == 0)) {
        DAT_00c9920c = 1;
        (&DAT_00c98b40)[DAT_00c9a5ec] = 7;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
      }
      DAT_00c99288 = 8;
      if (DAT_00c9928c == 0) {
        DAT_00c9928c = 1;
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x17;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
      }
      DAT_00c9a4c4 = 0;
    }
  }
  else if (DAT_00c9a4c4 == 0) {
    if ((DAT_00c9a4c0 == 0) && (DAT_00c99208 = 1, DAT_00c9920c == 0)) {
      DAT_00c9920c = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 7;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    DAT_00c99288 = 4;
    if (DAT_00c9928c == 0) {
      DAT_00c9928c = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 0x17;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    DAT_00c9a4c4 = 1;
    return;
  }
  return;
}

