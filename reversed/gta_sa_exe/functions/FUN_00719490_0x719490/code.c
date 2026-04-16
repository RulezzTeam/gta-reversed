/*
 * Decompiled function
 * Entry address: 0x719490
 * Signature: undefined FUN_00719490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 */

void FUN_00719490(char param_1)

{
  if (param_1 == '\x02') {
    DAT_00c71a94 = 0;
    DAT_00c71a95 = 2;
    return;
  }
  if (param_1 != '\x03') {
    DAT_00c71a94 = param_1;
    DAT_00c71a95 = 0;
    return;
  }
  DAT_00c71a94 = 1;
  DAT_00c71a95 = 1;
  return;
}

