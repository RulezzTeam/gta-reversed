/*
 * Decompiled function
 * Entry address: 0x669980
 * Signature: undefined FUN_00669980(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

void FUN_00669980(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x30);
  if (*piVar3 == 1) {
    *param_1 = piVar3[1];
    param_1[1] = piVar3[2];
    param_1[2] = piVar3[3];
    return;
  }
  iVar1 = *(int *)(in_ECX + 0x38);
  iVar2 = iVar1 * 3 + -2;
  if (iVar1 + 1 < *piVar3) {
    iVar2 = iVar1 * 3 + 4;
  }
  piVar3 = piVar3 + iVar2;
  *param_1 = *piVar3;
  param_1[1] = piVar3[1];
  param_1[2] = piVar3[2];
  return;
}

