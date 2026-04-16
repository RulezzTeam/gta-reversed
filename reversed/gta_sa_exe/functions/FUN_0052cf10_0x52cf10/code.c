/*
 * Decompiled function
 * Entry address: 0x52cf10
 * Signature: undefined FUN_0052cf10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 */

void FUN_0052cf10(void)

{
  if (((((int)DAT_00b7015c < DAT_00b7cb84 - DAT_00b70158) || (DAT_0096913b != '\0')) &&
      (DAT_00969167 == '\0')) && (DAT_00969168 == '\0')) {
    DAT_00b70152 = DAT_00b70152 + 1;
    DAT_00b70158 = DAT_00b70158 + DAT_00b7015c;
    if (DAT_0096913b != '\0') {
      DAT_00b70158 = DAT_00b7cb84;
    }
    if (0x3b < DAT_00b70152) {
      DAT_00b70153 = DAT_00b70153 + 1;
      DAT_00b70152 = 0;
      if (0x17 < DAT_00b70153) {
        DAT_00b70153 = 0;
        DAT_00b70154 = DAT_00b70154 + 1;
        if (DAT_00b7014e == '\a') {
          DAT_00b7014e = '\x01';
        }
        else {
          DAT_00b7014e = DAT_00b7014e + '\x01';
        }
        FUN_0055c180(0x86,0x3f800000);
        if ((byte)(&DAT_008ccf23)[DAT_00b70155] <= DAT_00b70154) {
          DAT_00b70155 = DAT_00b70155 + 1;
          DAT_00b70154 = 1;
          if (0xc < DAT_00b70155) {
            DAT_00b70155 = 1;
          }
        }
      }
    }
  }
  DAT_00b70150 = (short)((uint)((DAT_00b7cb84 - DAT_00b70158) * 0x3c) / DAT_00b7015c);
  return;
}

