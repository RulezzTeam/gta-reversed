/*
 * Decompiled function
 * Entry address: 0x7d3550
 * Signature: undefined FUN_007d3550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d3590 @ 0x7d3590 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _longjmp @ 0x825ff8 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

void FUN_007d3550(int *param_1,undefined4 param_2)

{
  undefined1 auStack_54 [84];
  
  FUN_007d3590(param_1,auStack_54,param_2);
  if ((code *)param_1[0x10] != (code *)0x0) {
    (*(code *)param_1[0x10])(param_1,auStack_54);
  }
                    /* WARNING: Subroutine does not return */
  _longjmp(param_1,1);
}

