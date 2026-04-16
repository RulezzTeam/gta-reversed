/*
 * Decompiled function
 * Entry address: 0x743cd0
 * Signature: undefined FUN_00743cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_00743cd0(int param_1)

{
  if ((param_1 < 0x16) || (0x20 < param_1)) {
    return -1;
  }
  if (param_1 < 0x20) {
    return param_1 + 0x2f;
  }
  if (param_1 != 0x20) {
    if (param_1 == 0x21) {
      return 0x51;
    }
    return param_1 + 0x45;
  }
  return 0x4b;
}

