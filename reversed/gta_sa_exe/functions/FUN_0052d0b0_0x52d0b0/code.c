/*
 * Decompiled function
 * Entry address: 0x52d0b0
 * Signature: undefined FUN_0052d0b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_0052d0b0(int param_1)

{
  if (param_1 == 0) {
    DAT_00b70154 = DAT_00b70154 - 1;
    if (DAT_00b70154 == 0) {
      DAT_00b70155 = DAT_00b70155 - 1;
      if (DAT_00b70155 == 0) {
        DAT_00b70155 = 0xc;
      }
      DAT_00b70154 = (&DAT_008ccf23)[DAT_00b70155];
    }
    DAT_00b7014e = DAT_00b7014e - 1;
    if (DAT_00b7014e == 0) {
      DAT_00b7014e = 7;
    }
  }
  else {
    DAT_00b70154 = DAT_00b70154 + 1;
    if ((byte)(&DAT_008ccf23)[DAT_00b70155] < DAT_00b70154) {
      DAT_00b70155 = DAT_00b70155 + 1;
      DAT_00b70154 = 1;
      if (0xc < DAT_00b70155) {
        DAT_00b70155 = 1;
      }
    }
    DAT_00b7014e = DAT_00b7014e + 1;
    if (7 < DAT_00b7014e) {
      DAT_00b7014e = 1;
      return;
    }
  }
  return;
}

