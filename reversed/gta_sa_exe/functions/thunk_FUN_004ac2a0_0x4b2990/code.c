/*
 * Decompiled function
 * Entry address: 0x4b2990
 * Signature: undefined thunk_FUN_004ac2a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

void thunk_FUN_004ac2a0(void)

{
  int *piVar1;
  
  piVar1 = &DAT_00a9afb8;
  do {
    if (*piVar1 != 0) {
      FUN_00571a00(piVar1);
      *piVar1 = 0;
    }
    if ((undefined4 *)piVar1[1] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar1[1])(1);
      piVar1[1] = 0;
    }
    piVar1[2] = -1;
    piVar1 = piVar1 + 3;
  } while ((int)piVar1 < 0xa9b018);
  return;
}

