/*
 * Decompiled function
 * Entry address: 0x7d34f0
 * Signature: undefined FUN_007d34f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _longjmp @ 0x825ff8 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

void FUN_007d34f0(int *param_1,undefined4 param_2)

{
  if ((code *)param_1[0x10] != (code *)0x0) {
    (*(code *)param_1[0x10])(param_1,param_2);
  }
                    /* WARNING: Subroutine does not return */
  _longjmp(param_1,1);
}

