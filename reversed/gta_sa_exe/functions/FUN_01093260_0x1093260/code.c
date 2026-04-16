/*
 * Decompiled function
 * Entry address: 0x1093260
 * Signature: undefined FUN_01093260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01093260(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined4 uStack_8;
  
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 3;
  }
  else {
    iVar2 = (**(code **)(**(int **)(in_ECX + 4) + 4))();
    if (param_2 % iVar2 == 0) {
      for (uStack_8 = 0; uStack_8 < param_2; uStack_8 = iVar2 + uStack_8) {
        (**(code **)(**(int **)(in_ECX + 4) + 0xc))(param_1 + uStack_8,param_3 + uStack_8);
        iVar2 = (**(code **)(**(int **)(in_ECX + 4) + 4))();
      }
      uVar1 = 0;
    }
    else {
      uVar1 = 2;
    }
  }
  return uVar1;
}

