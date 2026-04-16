/*
 * Decompiled function
 * Entry address: 0x804ef0
 * Signature: undefined FUN_00804ef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * TYPE: int * | int
 */

void FUN_00804ef0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 4) != 0) {
    **(undefined4 **)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(param_1 + 0xc);
  }
  *(int *)(param_1 + 4) = param_2;
  if (param_2 != 0) {
    piVar2 = (int *)(param_2 + 0x90);
    piVar1 = (int *)(param_1 + 8);
    iVar3 = *piVar2;
    *(int **)(param_1 + 0xc) = piVar2;
    *piVar1 = iVar3;
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar2 = (int)piVar1;
    FUN_007f0910(param_2);
  }
  return;
}

