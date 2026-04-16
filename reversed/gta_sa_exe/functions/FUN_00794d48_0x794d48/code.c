/*
 * Decompiled function
 * Entry address: 0x794d48
 * Signature: undefined FUN_00794d48(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00783021 @ 0x783021 | (global)
 * CALLEE: FUN_0078283c @ 0x78283c | (global)
 * CALLEE: FUN_007832c6 @ 0x7832c6 | (global)
 * CALLEE: FUN_00781f55 @ 0x781f55 | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007931f4 @ 0x7931f4 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_00794d48(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  pvVar1 = operator_new(0x50);
  if (pvVar1 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00783021(0,0,0,0,1,in_ECX + 0x20);
  }
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  pvVar1 = operator_new(0x24);
  if (pvVar1 == (void *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0078283c(3,0x14,1,1,0x200);
  }
  puVar2[4] = iVar3;
  if (iVar3 != 0) {
    pvVar1 = operator_new(0x40);
    if (pvVar1 == (void *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_007832c6(4,0,in_ECX + 0x20);
    }
    if (iVar3 != 0) {
      puVar2[8] = iVar3;
      if (param_1 != 0) {
        iVar4 = FUN_00781f55(param_1);
        *(int *)(iVar3 + 0x18) = iVar4;
        if (iVar4 == 0) goto LAB_00794e0a;
      }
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
  }
LAB_00794e0a:
  (**(code **)*puVar2)(1);
  return (undefined4 *)0x0;
}

