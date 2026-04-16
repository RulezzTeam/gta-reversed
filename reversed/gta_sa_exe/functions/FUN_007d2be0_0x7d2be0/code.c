/*
 * Decompiled function
 * Entry address: 0x7d2be0
 * Signature: undefined FUN_007d2be0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * TYPE: int | int
 */

void FUN_007d2be0(int param_1)

{
  if (*(code **)(param_1 + 0x4c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007d2bef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x4c))();
    return;
  }
  FUN_007d34f0(param_1,s_Call_to_NULL_write_function_008df628);
  return;
}

