/*
 * Decompiled function
 * Entry address: 0x7f3980
 * Signature: undefined FUN_007f3980(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_007f3980(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_2 + 4) != 0) {
    **(undefined4 **)(param_2 + 0xc) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(*(int *)(param_2 + 8) + 4) = *(undefined4 *)(param_2 + 0xc);
  }
  *(int *)(param_2 + 4) = param_1;
  piVar3 = (int *)(param_1 + 8);
  piVar1 = (int *)(param_2 + 8);
  iVar2 = *piVar3;
  *(int **)(param_2 + 0xc) = piVar3;
  *piVar1 = iVar2;
  *(int **)(*piVar3 + 4) = piVar1;
  *piVar3 = (int)piVar1;
  return;
}

