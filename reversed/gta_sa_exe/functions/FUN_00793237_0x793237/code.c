/*
 * Decompiled function
 * Entry address: 0x793237
 * Signature: undefined FUN_00793237(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00782e1d @ 0x782e1d | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 */

int FUN_00793237(int *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  
  pvVar1 = operator_new(0x28);
  if (pvVar1 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00782e1d();
  }
  if (puVar2 == (undefined4 *)0x0) {
    return 0;
  }
  puVar2[4] = 0;
  if (param_1 != (int *)0x0) {
    iVar3 = (**(code **)(*param_1 + 8))();
    puVar2[5] = iVar3;
    if (iVar3 == 0) goto LAB_00793290;
  }
  pvVar1 = operator_new(0x14);
  if (pvVar1 == (void *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00781fab(puVar2,0,"Stmts");
  }
  if (iVar3 != 0) {
    return iVar3;
  }
LAB_00793290:
  (**(code **)*puVar2)(1);
  return 0;
}

