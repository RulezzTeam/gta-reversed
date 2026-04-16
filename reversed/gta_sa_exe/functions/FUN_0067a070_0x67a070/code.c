/*
 * Decompiled function
 * Entry address: 0x67a070
 * Signature: undefined FUN_0067a070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

char FUN_0067a070(int param_1,int param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if ((param_2 == 1) && (param_3 != (int *)0x0)) {
    iVar2 = (**(code **)(*param_3 + 4))();
    if (iVar2 == 9) {
      if (((param_3[7] != 0x36) || ((char)param_3[0x10] == '\0')) || ((char)param_3[3] == '\0'))
      goto LAB_0067a0d0;
    }
    else {
      iVar2 = (**(code **)(*param_3 + 4))();
      if (iVar2 != 10) goto LAB_0067a0d0;
    }
    *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) & 0xfffff9ff;
    return '\x01';
  }
LAB_0067a0d0:
  cVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,param_2,param_3);
  if (cVar1 == '\x01') {
    *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) & 0xfffff9ff;
  }
  return cVar1;
}

