/*
 * Decompiled function
 * Entry address: 0x72ff60
 * Signature: undefined FUN_0072ff60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int[6] | int[6
 * TYPE: int | int
 * TYPE: uint | uint
 */

int * FUN_0072ff60(int param_1,int param_2,int param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int aiStack_20 [6];
  int iStack_8;
  int iStack_4;
  
  iVar3 = *(int *)(in_ECX + 0x14);
  do {
    if (iVar3 == 0) {
      return (int *)0x0;
    }
    piVar1 = *(int **)(*(int *)(in_ECX + 0x18) + -4 + iVar3 * 4);
    iVar3 = iVar3 + -1;
    iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1);
  } while (((((iVar2 == 1) != param_4) ||
            ((**(code **)(*piVar1 + 0x44))(piVar1,0,aiStack_20), aiStack_20[0] != param_1)) ||
           (iStack_8 != param_2)) || (iStack_4 != param_3));
  iVar2 = *(int *)(in_ECX + 0x14) + -1;
  *(int *)(in_ECX + 0x14) = iVar2;
  if ((0 < iVar2) && (iVar2 != iVar3)) {
    *(undefined4 *)(*(int *)(in_ECX + 0x18) + iVar3 * 4) =
         *(undefined4 *)(*(int *)(in_ECX + 0x18) + iVar2 * 4);
  }
  return piVar1;
}

