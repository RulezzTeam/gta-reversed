/*
 * Decompiled function
 * Entry address: 0x751910
 * Signature: undefined FUN_00751910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * TYPE: int * | int
 */

int FUN_00751910(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  *(int *)(DAT_00c925b0 + param_2) = param_1;
  if (*(byte *)(param_2 + 1) < 0x80) {
    piVar3 = (int *)(param_1 + 0x3c);
  }
  else {
    if (*(int *)(param_2 + 4) != 0) {
      FUN_007f0910(*(int *)(param_2 + 4));
    }
    piVar3 = (int *)(param_1 + 0x34);
  }
  iVar2 = *piVar3;
  piVar1 = (int *)(param_2 + 0x34);
  *(int **)(param_2 + 0x38) = piVar3;
  *piVar1 = iVar2;
  *(int **)(*piVar3 + 4) = piVar1;
  *piVar3 = (int)piVar1;
  return param_1;
}

