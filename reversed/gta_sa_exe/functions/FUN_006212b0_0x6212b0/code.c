/*
 * Decompiled function
 * Entry address: 0x6212b0
 * Signature: undefined FUN_006212b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

uint FUN_006212b0(undefined4 param_1,int param_2,int *param_3)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (param_2 == 1) {
    if (param_3 != (int *)0x0) {
      iVar1 = (**(code **)(*param_3 + 4))();
      if ((iVar1 == 0x1f) && (in_EAX = 0, param_3[5] == *(int *)(in_ECX + 0xc))) goto LAB_006212da;
    }
  }
  else if (param_2 != 2) {
LAB_006212da:
    return in_EAX & 0xffffff00;
  }
  uVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,param_2,param_3);
  return uVar2;
}

