/*
 * Decompiled function
 * Entry address: 0x43b0b0
 * Signature: undefined thunk_FUN_01563250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0043ac40 @ 0x43ac40 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_01563250(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = &DAT_009691e0;
  do {
    if (*piVar1 == param_1) {
      FUN_0043ac40(param_2);
      return;
    }
    piVar1 = piVar1 + 7;
  } while ((int)piVar1 < 0x969368);
  FUN_0043ac40(param_2);
  return;
}

