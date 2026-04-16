/*
 * Decompiled function
 * Entry address: 0x719610
 * Signature: undefined FUN_00719610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 */

void FUN_00719610(char param_1)

{
  if (param_1 == '\0') {
    DAT_00c71a79 = 1;
    DAT_00c71a7a = 0;
  }
  else {
    if (param_1 == '\x01') {
      DAT_00c71a79 = 0;
      DAT_00c71a7a = 0;
      return;
    }
    if (param_1 == '\x02') {
      DAT_00c71a79 = 0;
      DAT_00c71a7a = 1;
      return;
    }
  }
  return;
}

