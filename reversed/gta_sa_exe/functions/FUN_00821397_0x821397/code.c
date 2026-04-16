/*
 * Decompiled function
 * Entry address: 0x821397
 * Signature: undefined FUN_00821397(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082134f @ 0x82134f | (global)
 * CALLEE: __ms_p5_mp_test_fdiv @ 0x826f04 | (global)
 * CALLEE: FUN_00826eb2 @ 0x826eb2 | (global)
 */

void FUN_00821397(void)

{
  FUN_0082134f();
  DAT_00c9ac00 = __ms_p5_mp_test_fdiv();
  FUN_00826eb2();
  return;
}

