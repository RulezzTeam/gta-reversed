/*
 * Decompiled function
 * Entry address: 0x5d0dd0
 * Signature: undefined FUN_005d0dd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: operator_new @ 0x821195 | (global)
 */

undefined4 FUN_005d0dd0(void)

{
  DAT_00c16ef0 = thunk_FUN_008232d8(&DAT_00c16db8,&DAT_00860adc);
  if (DAT_00c16ef0 == 0) {
    DAT_00c17034 = 4;
    return 0;
  }
  DAT_00c16ef4 = 0;
  DAT_00c16eec = 0;
  if (DAT_00c16ee8 == (void *)0x0) {
    DAT_00c16ee8 = operator_new(0xc801);
  }
  return 1;
}

