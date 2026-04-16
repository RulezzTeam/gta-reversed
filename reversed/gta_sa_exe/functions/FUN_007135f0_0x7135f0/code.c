/*
 * Decompiled function
 * Entry address: 0x7135f0
 * Signature: undefined FUN_007135f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_007135f0(int param_1)

{
  if (param_1 < 0) {
    DAT_00c6aab0 = 0;
    DAT_00c6ab64 = 0;
    return;
  }
  if (0xb3 < param_1) {
    param_1 = 0xb3;
  }
  (&DAT_00c6aab0)[param_1] = 0;
  (&DAT_00c6ab64)[param_1] = 0;
  return;
}

