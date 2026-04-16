/*
 * Decompiled function
 * Entry address: 0x794389
 * Signature: undefined FUN_00794389(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00783021 @ 0x783021 | (global)
 * CALLEE: FUN_0078283c @ 0x78283c | (global)
 * CALLEE: FUN_0078328e @ 0x78328e | (global)
 * CALLEE: FUN_00783256 @ 0x783256 | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007931f4 @ 0x7931f4 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: void * | void
 */

undefined4 * FUN_00794389(int param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int iStack_8;
  
  iStack_8 = 2;
  if (param_1 == 0) {
    iStack_8 = 0;
  }
  else if (0 < param_1) {
    if (param_1 < 5) {
      iStack_8 = 1;
    }
    else if (param_1 < 9) {
      iStack_8 = 2;
    }
    else if (param_1 < 0xd) {
      iStack_8 = 3;
    }
  }
  pvVar1 = operator_new(0x50);
  if (pvVar1 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00783021(0,0,0,0,1,param_4);
  }
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  pvVar1 = operator_new(0x24);
  if (pvVar1 == (void *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0078283c(0,param_1,1,1,0x200);
  }
  puVar2[4] = iVar3;
  if (iVar3 == 0) goto LAB_0079448c;
  pvVar1 = operator_new(0x40);
  if (iStack_8 == 3) {
    if (pvVar1 == (void *)0x0) {
LAB_0079445f:
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0078328e(3,param_3,param_4);
    }
  }
  else {
    if (pvVar1 == (void *)0x0) goto LAB_0079445f;
    iVar3 = FUN_00783256(iStack_8,param_2,param_4);
  }
  puVar2[8] = iVar3;
  if (iVar3 != 0) {
    pvVar1 = operator_new(0x14);
    if (pvVar1 == (void *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00781fab(puVar2[8],0,"Value");
    }
    if (iVar3 != 0) {
      puVar2[8] = iVar3;
      FUN_007931f4(puVar2);
      return puVar2;
    }
  }
LAB_0079448c:
  (**(code **)*puVar2)(1);
  return (undefined4 *)0x0;
}

