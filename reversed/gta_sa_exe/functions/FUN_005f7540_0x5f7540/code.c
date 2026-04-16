/*
 * Decompiled function
 * Entry address: 0x5f7540
 * Signature: undefined FUN_005f7540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

void FUN_005f7540(int param_1,int *param_2,int *param_3,int param_4,char param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = 0;
  piVar5 = param_3;
  while (*piVar5 != param_1) {
    iVar2 = iVar2 + 1;
    piVar5 = piVar5 + 5;
    if (7 < iVar2) {
      return;
    }
  }
  if ((int *)param_3[iVar2 * 5 + 1] == (int *)0x0) {
LAB_005f75b5:
    if (param_3[iVar2 * 5 + 1] == 0) {
      iVar3 = (**(code **)(*param_2 + 4))();
      param_3[iVar2 * 5 + 1] = iVar3;
      param_3[iVar2 * 5 + 2] = param_4;
    }
  }
  else {
    if (param_5 == '\0') {
      iVar3 = (**(code **)(*(int *)param_3[iVar2 * 5 + 1] + 0x10))();
      iVar4 = (**(code **)(*param_2 + 0x10))();
      if (iVar3 == iVar4) goto LAB_005f75b5;
    }
    puVar1 = (undefined4 *)param_3[iVar2 * 5 + 1];
    iVar3 = (**(code **)(*param_2 + 4))();
    param_3[iVar2 * 5 + 1] = iVar3;
    param_3[iVar2 * 5 + 2] = param_4;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
      return;
    }
  }
  return;
}

