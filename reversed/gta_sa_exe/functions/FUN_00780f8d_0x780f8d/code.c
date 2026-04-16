/*
 * Decompiled function
 * Entry address: 0x780f8d
 * Signature: undefined FUN_00780f8d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00780e74 @ 0x780e74 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

int FUN_00780f8d(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  void *pvVar2;
  int *extraout_ECX;
  int *piVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    iVar1 = -0x7789f794;
  }
  else {
    pvVar2 = operator_new(0x10);
    if (pvVar2 == (void *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      FUN_00780e74();
      *extraout_ECX = (int)&PTR_FUN_0087addc;
      piVar3 = extraout_ECX;
    }
    if (piVar3 == (int *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = (**(code **)(*piVar3 + 0x18))(param_1);
      if (iVar1 < 0) {
        (**(code **)(*piVar3 + 0x14))(1);
      }
      else {
        *param_2 = piVar3;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

