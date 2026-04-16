/*
 * Decompiled function
 * Entry address: 0x4e6dc0
 * Signature: undefined FUN_004e6dc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef850 @ 0x4ef850 | (global)
 * CALLEE: FUN_004e6c30 @ 0x4e6c30 | (global)
 * TYPE: char | char
 */

void FUN_004e6dc0(char param_1)

{
  if ((DAT_00b61d4c != 0) && (DAT_00b61cfc = 1, param_1 != '\0')) {
    if (DAT_00b61d00 != 0) {
      FUN_004ef850();
      DAT_00b61d00 = 0;
    }
    FUN_004e6c30();
    return;
  }
  return;
}

