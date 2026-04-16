/*
 * Decompiled function
 * Entry address: 0x5f7f10
 * Signature: undefined FUN_005f7f10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

uint FUN_005f7f10(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x480);
  if (piVar1 == (int *)0x0) {
    piVar1 = &DAT_00c0992c;
    do {
      if (*piVar1 == param_1) goto LAB_005f7f39;
      piVar1 = piVar1 + 1;
    } while ((int)piVar1 < 0xc09948);
    if (DAT_00c09948 == param_1) {
LAB_005f7f39:
      return CONCAT31((int3)((uint)piVar1 >> 8),1);
    }
  }
  return (uint)piVar1 & 0xffffff00;
}

