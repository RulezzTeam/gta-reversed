/*
 * Decompiled function
 * Entry address: 0x4b2ad0
 * Signature: undefined thunk_FUN_004ac410(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

void thunk_FUN_004ac410(void)

{
  int *piVar1;
  
  piVar1 = &DAT_00a9b018;
  do {
    if (*piVar1 != 0) {
      FUN_00571a00(piVar1);
      *piVar1 = 0;
    }
    if ((undefined4 *)piVar1[2] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[2])(1);
      piVar1[2] = 0;
    }
    piVar1[3] = -1;
    piVar1 = piVar1 + 4;
  } while ((int)piVar1 < 0xa9b098);
  return;
}

