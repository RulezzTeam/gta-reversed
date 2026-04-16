/*
 * Decompiled function
 * Entry address: 0x6320f0
 * Signature: undefined FUN_006320f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: char | char
 */

undefined4 FUN_006320f0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (param_3 != (int *)0x0) {
    iVar2 = (**(code **)(*param_3 + 4))();
    if (iVar2 == 2) {
      return 0;
    }
    iVar2 = (**(code **)(*param_3 + 4))();
    if (iVar2 == 3) {
      return 0;
    }
  }
  cVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,param_2,param_3);
  if (cVar1 == '\0') {
    return 0;
  }
  *(undefined1 *)(in_ECX + 0x10) = 1;
  return 1;
}

