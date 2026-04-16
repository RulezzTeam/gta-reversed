/*
 * Decompiled function
 * Entry address: 0x43a960
 * Signature: undefined thunk_FUN_0156adc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0043a710 @ 0x43a710 | (global)
 * TYPE: int * | int
 */

void thunk_FUN_0156adc0(int param_1)

{
  int *piVar1;
  int *extraout_EDX;
  
  piVar1 = &DAT_009691e0;
  do {
    if (*piVar1 == param_1) {
      FUN_0043a710();
      extraout_EDX[-2] = -1;
      extraout_EDX[-1] = -1;
      *extraout_EDX = 0;
      extraout_EDX[2] = 0;
      extraout_EDX[1] = 0;
      piVar1 = extraout_EDX;
    }
    piVar1 = piVar1 + 7;
  } while ((int)piVar1 < 0x969368);
  return;
}

