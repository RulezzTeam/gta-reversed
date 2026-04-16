/*
 * Decompiled function
 * Entry address: 0x79992c
 * Signature: undefined FUN_0079992c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00782e1d @ 0x782e1d | (global)
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * CALLEE: FUN_007994a6 @ 0x7994a6 | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

int FUN_0079992c(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    return 0;
  }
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
  puVar2[4] = 1;
  iVar4 = *(int *)(in_ECX + 0x14);
  if (param_1 == 0) {
    if (*(int *)(iVar4 + 0x20) == 0) goto LAB_007999c0;
  }
  else if (*(int *)(iVar4 + 0x20) != 0) {
    uVar3 = FUN_007994a6(0x15,*(undefined4 *)(iVar4 + 0x2c),param_1,1);
    puVar2[5] = uVar3;
    goto LAB_007999c0;
  }
  FUN_007921dc();
LAB_007999c0:
  pvVar1 = operator_new(0x14);
  if (pvVar1 == (void *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00781fab(puVar2,0,"Stmts");
  }
  if (iVar4 == 0) {
    (**(code **)*puVar2)(1);
    return 0;
  }
  return iVar4;
}

