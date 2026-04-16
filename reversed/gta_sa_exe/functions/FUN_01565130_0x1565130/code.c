/*
 * Decompiled function
 * Entry address: 0x1565130
 * Signature: undefined FUN_01565130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_01565130(int param_1)

{
  if (DAT_00969070 != '\0') {
    return (param_1 + DAT_00969074) % DAT_00969078;
  }
  return ((DAT_00969078 - param_1) + DAT_00969074) % DAT_00969078;
}

