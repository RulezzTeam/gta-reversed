/*
 * Decompiled function
 * Entry address: 0x681920
 * Signature: undefined FUN_00681920(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00681a30 @ 0x681a30 | (global)
 * TYPE: int | int
 */

void FUN_00681920(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 != (int *)0x0) {
    while (iVar1 = (**(code **)(*param_1 + 0x20))(*(undefined4 *)(in_ECX + 0x2c)), iVar1 == 0) {
      (**(code **)(*param_1 + 0x1c))(0);
      param_1 = (int *)param_1[1];
      if (param_1 == (int *)0x0) {
        return;
      }
    }
    (**(code **)(*param_1 + 0x1c))(iVar1);
    FUN_00681a30(iVar1);
  }
  return;
}

