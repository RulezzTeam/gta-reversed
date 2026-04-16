/*
 * Decompiled function
 * Entry address: 0x79329e
 * Signature: undefined FUN_0079329e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0079279c @ 0x79279c | (global)
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00782e1d @ 0x782e1d | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00793237 @ 0x793237 | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 */

int FUN_0079329e(int *param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  
  if ((param_2 != (int *)0x0) &&
     ((param_2[6] * param_2[5] != 1 || (iVar1 = FUN_0079279c(param_2[4]), iVar1 == 0)))) {
    FUN_007921dc();
    return 0;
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
  puVar3[4] = 3;
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 8))();
    puVar3[5] = iVar1;
    if (iVar1 == 0) goto LAB_0079337d;
  }
  if (param_2 != (int *)0x0) {
    iVar1 = (**(code **)(*param_2 + 8))();
    puVar3[6] = iVar1;
    if (iVar1 == 0) goto LAB_0079337d;
  }
  if (param_3 != 0) {
    iVar1 = FUN_00793237(param_3);
    puVar3[7] = iVar1;
    if (iVar1 == 0) goto LAB_0079337d;
  }
  if (param_4 != (int *)0x0) {
    iVar1 = (**(code **)(*param_4 + 8))();
    puVar3[8] = iVar1;
    if (iVar1 == 0) goto LAB_0079337d;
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
LAB_0079337d:
  (**(code **)*puVar3)(1);
  return 0;
}

