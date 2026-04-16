/*
 * Decompiled function
 * Entry address: 0x559560
 * Signature: undefined FUN_00559560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_00559560(int param_1)

{
  if (0x3b < param_1) {
    param_1 = param_1 + ((param_1 - 0x3cU) / 0x3c) * -0x3c + -0x3c;
  }
  if (param_1 < 0) {
    param_1 = -param_1;
  }
  return param_1;
}

