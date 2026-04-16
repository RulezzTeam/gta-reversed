/*
 * Decompiled function
 * Entry address: 0x65ca00
 * Signature: undefined FUN_0065ca00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

void FUN_0065ca00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = (int *)FUN_00681810(0);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x10))();
    if (iVar2 == 0x3f9) {
      (**(code **)(*piVar1 + 0x18))(param_1,param_2,param_3);
    }
  }
  (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,param_2,param_3);
  return;
}

