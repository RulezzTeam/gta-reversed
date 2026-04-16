/*
 * Decompiled function
 * Entry address: 0x645840
 * Signature: undefined FUN_00645840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

uint FUN_00645840(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x48) != '\0') && (*(int **)(in_ECX + 8) != (int *)0x0)) {
    iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    if ((iVar1 == 0xca) && (param_3 != (int *)0x0)) {
      uVar2 = (**(code **)(*param_3 + 4))();
      if (uVar2 != 0x42) {
        uVar2 = (**(code **)(*param_3 + 4))();
        if (uVar2 != 0x21) goto LAB_00645885;
      }
      return uVar2 & 0xffffff00;
    }
  }
LAB_00645885:
  uVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,param_2,param_3);
  return uVar2;
}

