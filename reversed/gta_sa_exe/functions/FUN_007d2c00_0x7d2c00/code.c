/*
 * Decompiled function
 * Entry address: 0x7d2c00
 * Signature: undefined FUN_007d2c00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_007d2c00(int param_1)

{
  if (*(code **)(param_1 + 0x14c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007d2c12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x14c))();
    return;
  }
  return;
}

