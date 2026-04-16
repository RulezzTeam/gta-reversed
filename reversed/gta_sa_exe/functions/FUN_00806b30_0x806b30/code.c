/*
 * Decompiled function
 * Entry address: 0x806b30
 * Signature: undefined FUN_00806b30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

int * FUN_00806b30(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (((param_1 != 0) && (param_2 != 0)) && (iVar2 = *(int *)(param_1 + 4), iVar2 != 0)) {
    piVar3 = *(int **)(param_1 + 8);
    if (param_3 != (int *)0x0) {
      for (; (piVar3 != param_3 && (0 < iVar2)); iVar2 = iVar2 + -1) {
        piVar3 = piVar3 + 10;
      }
      piVar3 = piVar3 + 10;
      iVar2 = iVar2 + -1;
    }
    for (; 0 < iVar2; iVar2 = iVar2 + -1) {
      if (((undefined4 *)*piVar3 != (undefined4 *)0x0) &&
         (iVar1 = (**(code **)(DAT_00c97b24 + 0x114))(*(undefined4 *)*piVar3,param_2), iVar1 == 0))
      {
        if (param_4 != (int *)0x0) {
          *param_4 = *(int *)(param_1 + 4) - iVar2;
        }
        return piVar3;
      }
      piVar3 = piVar3 + 10;
    }
  }
  if (param_4 != (int *)0x0) {
    *param_4 = -1;
  }
  return (int *)0x0;
}

