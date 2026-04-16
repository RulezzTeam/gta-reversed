/*
 * Decompiled function
 * Entry address: 0x444010
 * Signature: undefined FUN_00444010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00572440 @ 0x572440 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_00444010(undefined4 param_1)

{
  (&DAT_0096ab68)[DAT_0096ab94] = param_1;
  DAT_0096ab94 = DAT_0096ab94 + 1;
  FUN_00572440();
  return;
}

