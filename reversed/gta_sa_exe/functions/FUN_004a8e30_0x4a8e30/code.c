/*
 * Decompiled function
 * Entry address: 0x4a8e30
 * Signature: undefined FUN_004a8e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

void FUN_004a8e30(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  
  piVar1 = (int *)param_1[1];
  iVar2 = *param_1;
  if (piVar1 == (int *)0x0) {
    in_ECX[1] = iVar2;
  }
  else {
    *piVar1 = iVar2;
  }
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = piVar1;
    in_ECX[2] = in_ECX[2] + -1;
    return;
  }
  *in_ECX = param_1[1];
  in_ECX[2] = in_ECX[2] + -1;
  return;
}

