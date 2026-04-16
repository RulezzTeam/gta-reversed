/*
 * Decompiled function
 * Entry address: 0x6fa640
 * Signature: undefined FUN_006fa640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 */

undefined4 FUN_006fa640(uint param_1)

{
  param_1 = param_1 & 3;
  if (param_1 == 1) {
    return 1;
  }
  if (param_1 != 2) {
    if (param_1 != 3) {
      return 4;
    }
    return 3;
  }
  return 2;
}

