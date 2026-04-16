/*
 * Decompiled function
 * Entry address: 0x7fea70
 * Signature: undefined FUN_007fea70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_007fea70(int param_1)

{
  if (param_1 == 0) {
    if (DAT_00c9a4c0 != 0) {
      if ((DAT_00c9a4c4 == 0) && (DAT_00c99208 = 0, DAT_00c9920c == 0)) {
        DAT_00c9920c = 1;
        (&DAT_00c98b40)[DAT_00c9a5ec] = 7;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
      }
      DAT_00c99240 = 0;
      if (DAT_00c99244 == 0) {
        DAT_00c99244 = 1;
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0xe;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
      }
      DAT_00c9a4c0 = 0;
    }
  }
  else if (DAT_00c9a4c0 == 0) {
    if ((DAT_00c9a4c4 == 0) && (DAT_00c99208 = 1, DAT_00c9920c == 0)) {
      DAT_00c9920c = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 7;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    DAT_00c99240 = 1;
    if (DAT_00c99244 == 0) {
      DAT_00c99244 = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 0xe;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    DAT_00c9a4c0 = 1;
    return;
  }
  return;
}

