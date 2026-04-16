/*
 * Decompiled function
 * Entry address: 0x635970
 * Signature: undefined FUN_00635970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00635970(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (param_3 != (int *)0x0) {
    iVar1 = (**(code **)(*param_3 + 4))();
    if ((iVar1 == 0x20) && ((int *)param_3[4] != (int *)0x0)) {
      iVar1 = (**(code **)(*(int *)param_3[4] + 0x10))();
      if (iVar1 == 0xe9) {
        *(undefined1 *)(in_ECX + 0xc) = 1;
        return 0;
      }
    }
  }
  uVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,param_2,param_3);
  return uVar2;
}

