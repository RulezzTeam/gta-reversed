/*
 * Decompiled function
 * Entry address: 0x794678
 * Signature: undefined FUN_00794678(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00783021 @ 0x783021 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007931f4 @ 0x7931f4 | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: FUN_00781f55 @ 0x781f55 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

undefined4 * FUN_00794678(int param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  
  iVar4 = param_1;
  if (*(int *)(param_1 + 4) == 1) {
    while (param_1 = *(int *)(iVar4 + 8), *(int *)(param_1 + 4) != 2) {
      iVar4 = *(int *)(iVar4 + 0xc);
    }
  }
  pvVar2 = operator_new(0x50);
  if (pvVar2 == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_00783021(0,0,0,0,1,param_1 + 0x10);
  }
  if (puVar3 == (undefined4 *)0x0) {
LAB_0079476b:
    puVar3 = (undefined4 *)0x0;
  }
  else {
    if (param_2 != (int *)0x0) {
      iVar4 = (**(code **)(*param_2 + 8))();
      puVar3[8] = iVar4;
      if (iVar4 == 0) {
LAB_00794763:
        (**(code **)*puVar3)(1);
        goto LAB_0079476b;
      }
    }
    piVar7 = puVar3 + 4;
    for (iVar4 = puVar3[8]; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0xc)) {
      iVar1 = *(int *)(iVar4 + 8);
      if (((iVar1 != 0) && (*(int *)(iVar1 + 4) == 0xc)) && (*(int *)(iVar1 + 0x10) != 0)) {
        pvVar2 = operator_new(0x14);
        if (pvVar2 == (void *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_00781fab(0,0,"Types");
        }
        *piVar7 = iVar5;
        if (iVar5 == 0) goto LAB_00794763;
        uVar6 = FUN_00781f55(*(undefined4 *)(iVar1 + 0x10));
        *(undefined4 *)(*piVar7 + 8) = uVar6;
        if (*(int *)(*piVar7 + 8) == 0) goto LAB_00794763;
        piVar7 = (int *)(*piVar7 + 0xc);
      }
    }
    FUN_007931f4(puVar3);
  }
  return puVar3;
}

