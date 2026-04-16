/*
 * Decompiled function
 * Entry address: 0x55b900
 * Signature: undefined FUN_0055b900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00559760 @ 0x559760 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055b900(char param_1)

{
  if (param_1 != '\x16') {
    if (param_1 == -0x5b) {
      if ((float)_DAT_00b790b4 <= 1000.0) {
        return;
      }
      FUN_0055c180(0x15,(float)_DAT_00b790b4 - 1000.0);
      return;
    }
    if (param_1 != -0x1f) {
      return;
    }
  }
  if (0.0 <= (float)_DAT_00b790b4) {
    return;
  }
  _DAT_00b793d4 = _DAT_00b793d4 - 23.0;
  if (_DAT_00b793d4 <= 0.0) {
    _DAT_00b793d4 = 0.0;
  }
  FUN_00559760();
  return;
}

