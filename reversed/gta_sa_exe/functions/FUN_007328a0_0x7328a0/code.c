/*
 * Decompiled function
 * Entry address: 0x7328a0
 * Signature: undefined FUN_007328a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

void FUN_007328a0(int param_1,code *param_2)

{
  if (param_2 == (code *)0x0) {
    param_2 = FUN_007491c0;
  }
  *(code **)(param_1 + 0x48) = param_2;
  if (param_2 == (code *)0x0) {
    *(code **)(param_1 + 0x48) = FUN_007491c0;
  }
  return;
}

