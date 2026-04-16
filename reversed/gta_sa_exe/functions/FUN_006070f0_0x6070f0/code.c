/*
 * Decompiled function
 * Entry address: 0x6070f0
 * Signature: undefined FUN_006070f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00607050 @ 0x607050 | (global)
 * TYPE: int | int
 */

void FUN_006070f0(int param_1,int param_2)

{
  if (param_1 != -1) {
    FUN_00607050();
    return;
  }
  if (param_2 == 0) {
    FUN_00607050();
    return;
  }
  FUN_00607050();
  return;
}

