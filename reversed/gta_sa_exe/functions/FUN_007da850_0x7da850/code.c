/*
 * Decompiled function
 * Entry address: 0x7da850
 * Signature: undefined FUN_007da850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * TYPE: int | int
 */

void FUN_007da850(int param_1)

{
  if (*(code **)(param_1 + 0x50) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007da85f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x50))();
    return;
  }
  FUN_007d34f0(param_1,s_Call_to_NULL_read_function_008dfbb0);
  return;
}

