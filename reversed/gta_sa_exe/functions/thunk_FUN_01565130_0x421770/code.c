/*
 * Decompiled function
 * Entry address: 0x421770
 * Signature: undefined thunk_FUN_01565130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int thunk_FUN_01565130(int param_1)

{
  if (DAT_00969070 != '\0') {
    return (param_1 + DAT_00969074) % DAT_00969078;
  }
  return ((DAT_00969078 - param_1) + DAT_00969074) % DAT_00969078;
}

