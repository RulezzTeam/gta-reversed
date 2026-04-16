/*
 * Decompiled function
 * Entry address: 0x669420
 * Signature: undefined FUN_00669420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

void FUN_00669420(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x20);
  iVar1 = *piVar3;
  if (iVar1 == 1) {
LAB_0066942b:
    *param_1 = piVar3[1];
    param_1[1] = piVar3[2];
    param_1[2] = piVar3[3];
    return;
  }
  iVar2 = *(int *)(in_ECX + 0xc);
  if (iVar2 < 0) {
LAB_00669497:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  if (iVar2 < 3) {
    iVar2 = *(int *)(in_ECX + 0x24);
    if (iVar1 <= iVar2 + 1) {
      iVar1 = iVar2 * 3 + -2;
      goto LAB_0066947d;
    }
  }
  else {
    if (iVar2 != 3) goto LAB_00669497;
    iVar2 = *(int *)(in_ECX + 0x24);
    if (iVar2 + 1 == iVar1) goto LAB_0066942b;
  }
  iVar1 = iVar2 * 3 + 4;
LAB_0066947d:
  piVar3 = piVar3 + iVar1;
  *param_1 = *piVar3;
  param_1[1] = piVar3[1];
  param_1[2] = piVar3[2];
  return;
}

