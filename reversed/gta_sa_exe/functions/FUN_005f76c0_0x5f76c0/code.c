/*
 * Decompiled function
 * Entry address: 0x5f76c0
 * Signature: undefined FUN_005f76c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_005f76c0(int param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = 0;
  piVar5 = (int *)(param_3 + 4);
  do {
    if ((piVar5[-1] == param_1) && ((int *)*piVar5 != (int *)0x0)) {
      iVar2 = (**(code **)(*(int *)*piVar5 + 0x10))();
      iVar3 = (**(code **)(*param_2 + 0x10))();
      if (iVar3 == iVar2) {
        piVar5 = (int *)(param_3 + 4 + iVar4 * 0x14);
        puVar1 = (undefined4 *)*piVar5;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        *piVar5 = 0;
        return 1;
      }
    }
    iVar4 = iVar4 + 1;
    piVar5 = piVar5 + 5;
  } while (iVar4 < 8);
  return 0;
}

