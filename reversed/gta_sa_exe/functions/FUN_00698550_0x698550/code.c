/*
 * Decompiled function
 * Entry address: 0x698550
 * Signature: undefined FUN_00698550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0040a427 @ 0x697b70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int * FUN_00698550(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    piVar2 = (int *)thunk_FUN_0040a427(0x516,param_1);
    return piVar2;
  }
  piVar2 = *(int **)(in_ECX + 8);
  iVar3 = (**(code **)(*piVar2 + 0x10))();
  if ((iVar3 == 0x390) && (*(char *)(in_ECX + 0x18) != '\0')) {
    if (*(char *)(in_ECX + 0x19) != '\0') {
      *(uint *)(in_ECX + 0x10) = DAT_00b7cb84;
      *(undefined1 *)(in_ECX + 0x19) = 0;
    }
    if ((uint)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 0x10)) <= DAT_00b7cb84) {
      cVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0);
      if (cVar1 != '\0') {
        piVar2 = (int *)0x0;
      }
    }
  }
  return piVar2;
}

