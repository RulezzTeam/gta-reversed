/*
 * Decompiled function
 * Entry address: 0x72e870
 * Signature: undefined FUN_0072e870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

void FUN_0072e870(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)(*param_1 + 0x10 + (int)param_1);
  piVar1 = (int *)param_1[3];
  if ((char)piVar2[1] == '\0') {
    *(int *)(piVar2[4] + 0x14) = piVar2[5];
    *(int *)(piVar2[5] + 0x10) = piVar2[4];
    piVar2 = (int *)((int)piVar2 + *piVar2 + 0x10);
  }
  if ((piVar1 != (int *)0x0) && ((char)piVar1[1] == '\0')) {
    *(int *)(piVar1[4] + 0x14) = piVar1[5];
    *(int *)(piVar1[5] + 0x10) = piVar1[4];
    param_1 = piVar1;
  }
  *param_1 = (int)piVar2 + (-0x10 - (int)param_1);
  piVar2[3] = (int)param_1;
  return;
}

