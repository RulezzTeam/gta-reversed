/*
 * Decompiled function
 * Entry address: 0x669340
 * Signature: undefined FUN_00669340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

void FUN_00669340(int *param_1,int param_2)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = *(int **)(in_ECX + 0x20);
  if (*piVar1 == 1) {
    *param_1 = piVar1[1];
    param_1[1] = piVar1[2];
    param_1[2] = piVar1[3];
    return;
  }
  if ((*(int *)(in_ECX + 0xc) < 0) || (3 < *(int *)(in_ECX + 0xc))) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  if (*(int *)(in_ECX + 0x24) != 0) {
    piVar1 = piVar1 + *(int *)(in_ECX + 0x24) * 3 + -2;
    *param_1 = *piVar1;
    param_1[1] = piVar1[1];
    param_1[2] = piVar1[2];
    return;
  }
  if (0 < *(int *)(in_ECX + 0x10)) {
    piVar1 = piVar1 + *piVar1 * 3 + -2;
    *param_1 = *piVar1;
    param_1[1] = piVar1[1];
    param_1[2] = piVar1[2];
    return;
  }
  if (*(int *)(param_2 + 0x14) == 0) {
    piVar1 = (int *)(param_2 + 4);
  }
  else {
    piVar1 = (int *)(*(int *)(param_2 + 0x14) + 0x30);
  }
  *param_1 = *piVar1;
  param_1[1] = piVar1[1];
  param_1[2] = piVar1[2];
  return;
}

