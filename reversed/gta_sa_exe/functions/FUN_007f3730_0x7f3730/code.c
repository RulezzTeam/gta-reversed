/*
 * Decompiled function
 * Entry address: 0x7f3730
 * Signature: undefined FUN_007f3730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (stack, 0x8, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: undefined * | undefined
 */

int FUN_007f3730(int param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 == (int *)(param_1 + 8)) {
    return param_1;
  }
  do {
    piVar1 = (int *)*piVar2;
    iVar3 = (*param_2)(piVar2 + -2,param_3);
    if (iVar3 == 0) {
      return param_1;
    }
    piVar2 = piVar1;
  } while (piVar1 != (int *)(param_1 + 8));
  return param_1;
}

