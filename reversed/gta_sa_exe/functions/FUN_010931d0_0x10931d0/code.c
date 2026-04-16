/*
 * Decompiled function
 * Entry address: 0x10931d0
 * Signature: undefined FUN_010931d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_010931d0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  int iStack_8;
  
  if (in_ECX[1] == 0) {
    uVar1 = 3;
  }
  else {
    iVar2 = (**(code **)(*(int *)in_ECX[1] + 4))();
    if (param_2 % iVar2 == 0) {
      for (iStack_8 = 0; iStack_8 < param_2; iStack_8 = iVar2 + iStack_8) {
        (**(code **)(*(int *)in_ECX[1] + 8))(param_1 + iStack_8,param_3 + iStack_8);
        iVar2 = (**(code **)(*in_ECX + 4))();
      }
      uVar1 = 0;
    }
    else {
      uVar1 = 2;
    }
  }
  return uVar1;
}

