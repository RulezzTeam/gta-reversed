/*
 * Decompiled function
 * Entry address: 0x6698e0
 * Signature: undefined FUN_006698e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

void FUN_006698e0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x30);
  if (*piVar1 == 1) {
    *param_1 = piVar1[1];
    param_1[1] = piVar1[2];
    param_1[2] = piVar1[3];
    return;
  }
  if (*(int *)(in_ECX + 0x38) == 0) {
    iVar2 = *(int *)(param_2 + 0x14);
    if (iVar2 != 0) {
      *param_1 = *(int *)(iVar2 + 0x30);
      param_1[1] = *(int *)(iVar2 + 0x34);
      param_1[2] = *(int *)(iVar2 + 0x38);
      return;
    }
    *param_1 = *(int *)(param_2 + 4);
    param_1[1] = *(int *)(param_2 + 8);
    param_1[2] = *(int *)(param_2 + 0xc);
    return;
  }
  piVar1 = piVar1 + *(int *)(in_ECX + 0x38) * 3 + -2;
  *param_1 = *piVar1;
  param_1[1] = piVar1[1];
  param_1[2] = piVar1[2];
  return;
}

