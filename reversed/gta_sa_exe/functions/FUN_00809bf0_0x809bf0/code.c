/*
 * Decompiled function
 * Entry address: 0x809bf0
 * Signature: undefined FUN_00809bf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008099f0 @ 0x8099f0 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_00809bf0(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  
  piVar5 = (int *)FUN_008099f0(param_3);
  if (piVar5 != (int *)0x0) {
    piVar3 = (int *)*param_1;
    piVar2 = (int *)(param_1[1] + -0x20 + (int)piVar3);
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar3[3] = 0;
    piVar1 = piVar3 + 8;
    piVar7 = piVar3;
    piVar8 = piVar2;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar8 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar8 = piVar8 + 1;
    }
    piVar3[1] = (int)piVar1;
    *piVar1 = (int)piVar3;
    piVar3[9] = (int)piVar2;
    *piVar2 = (int)piVar1;
    piVar3[0xb] = (int)piVar5;
    piVar3[10] = (int)piVar2 + (-0x20 - (int)piVar1);
    piVar5[1] = (int)piVar1;
    *piVar5 = piVar3[10];
    if (param_2 != (int *)0x0) {
      iVar6 = param_2[1];
      iVar4 = *param_2;
      *(int **)(iVar6 + -0x1c + iVar4) = piVar3;
      *piVar3 = iVar6 + -0x20 + iVar4;
    }
    return 1;
  }
  return 0;
}

