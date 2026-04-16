/*
 * Decompiled function
 * Entry address: 0x701170
 * Signature: undefined FUN_00701170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

void FUN_00701170(undefined1 param_1,int param_2)

{
  DAT_00c402c4 = param_1;
  if (param_2 == -1) {
    DAT_008d5204 = DAT_008d50f4;
    return;
  }
  if (param_2 < 0) {
    DAT_008d5204 = 0;
    return;
  }
  if (0xff < param_2) {
    param_2 = 0xff;
  }
  DAT_008d5204 = param_2;
  return;
}

