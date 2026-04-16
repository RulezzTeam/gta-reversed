/*
 * Decompiled function
 * Entry address: 0x797d66
 * Signature: undefined FUN_00797d66(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0079279c @ 0x79279c | (global)
 * CALLEE: FUN_007930de @ 0x7930de | (global)
 * CALLEE: FUN_0079753c @ 0x79753c | (global)
 * CALLEE: FUN_00793005 @ 0x793005 | (global)
 * CALLEE: FUN_00781f55 @ 0x781f55 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00782e1d @ 0x782e1d | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: double | double
 * TYPE: undefined4 * | undefined4
 */

int FUN_00797d66(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined1 auStack_1c [16];
  double dStack_c;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if ((param_1[6] * param_1[5] != 1) || (iVar1 = FUN_0079279c(param_1[4]), iVar1 == 0)) {
    FUN_007921dc();
    return 0;
  }
  iVar1 = FUN_007930de(param_1);
  if (((iVar1 != 0) && (iVar1 = FUN_0079753c(param_1,auStack_1c), -1 < iVar1)) &&
     (iVar1 = FUN_00793005(&dStack_c,auStack_1c,param_1 + 0xc), -1 < iVar1)) {
    if (dStack_c == 0.0) {
      param_2 = param_3;
    }
    iVar1 = FUN_00781f55(param_2);
    return iVar1;
  }
  pvVar2 = operator_new(0x28);
  if (pvVar2 == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_00782e1d();
  }
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  puVar3[4] = 2;
  iVar1 = (**(code **)(*param_1 + 8))();
  puVar3[6] = iVar1;
  if (iVar1 != 0) {
    if (param_2 != (int *)0x0) {
      iVar1 = (**(code **)(*param_2 + 8))();
      puVar3[8] = iVar1;
      if (iVar1 == 0) goto LAB_00797e66;
    }
    if (param_3 != (int *)0x0) {
      iVar1 = (**(code **)(*param_3 + 8))();
      puVar3[9] = iVar1;
      if (iVar1 == 0) goto LAB_00797e66;
    }
    pvVar2 = operator_new(0x14);
    if (pvVar2 == (void *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00781fab(puVar3,0,"Stmts");
    }
    if (iVar1 != 0) {
      return iVar1;
    }
  }
LAB_00797e66:
  (**(code **)*puVar3)(1);
  return 0;
}

