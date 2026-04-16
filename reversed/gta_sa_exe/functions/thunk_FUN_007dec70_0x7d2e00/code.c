/*
 * Decompiled function
 * Entry address: 0x7d2e00
 * Signature: undefined thunk_FUN_007dec70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * TYPE: void * | void
 * TYPE: int | int
 */

void thunk_FUN_007dec70(int param_1,void *param_2)

{
  if ((param_1 != 0) && (param_2 != (void *)0x0)) {
    if (*(code **)(param_1 + 0x1f0) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007dec92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x1f0))();
      return;
    }
                    /* WARNING: Subroutine does not return */
    _free(param_2);
  }
  return;
}

