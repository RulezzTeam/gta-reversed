/*
 * Decompiled function
 * Entry address: 0x40bda0
 * Signature: undefined thunk_FUN_015703e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00409c10 @ 0x409c10 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * TYPE: int * | int
 */

void thunk_FUN_015703e0(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_008e4c00;
  param_1 = param_1 + -0x8e4c00;
  do {
    if (*(int *)((int)piVar1 + param_1) < 0) {
      if ((*(int *)((int)piVar1 + param_1) == -2) && (-1 < *piVar1)) {
        FUN_00409c10(*piVar1);
        FUN_00409c10(*(short *)((&DAT_00a9b0c8)[*piVar1] + 10) + 20000);
        *piVar1 = -1;
        DAT_008e4bb0 = DAT_008e4bb0 + -1;
      }
    }
    else {
      if (-1 < *piVar1) {
        FUN_00409c10(*piVar1);
        FUN_00409c10(*(short *)((&DAT_00a9b0c8)[*piVar1] + 10) + 20000);
        DAT_008e4bb0 = DAT_008e4bb0 + -1;
        *piVar1 = -1;
      }
      FUN_004087e0(*(undefined4 *)((int)piVar1 + param_1),8);
      *piVar1 = *(int *)((int)piVar1 + param_1);
      DAT_008e4bb0 = DAT_008e4bb0 + 1;
    }
    piVar1 = piVar1 + 1;
  } while ((int)piVar1 < 0x8e4c20);
  return;
}

