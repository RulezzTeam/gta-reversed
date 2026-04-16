/*
 * Decompiled function
 * Entry address: 0x644250
 * Signature: undefined FUN_00644250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00640f30 @ 0x640f30 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

int * FUN_00644250(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = *(int **)(in_ECX + 8);
  iVar2 = (**(code **)(*piVar3 + 0x10))();
  if ((iVar2 == 0x2bd) && (*(char *)(in_ECX + 0x18) != '\0')) {
    if (*(char *)(in_ECX + 0x19) != '\0') {
      *(uint *)(in_ECX + 0x10) = DAT_00b7cb84;
      *(undefined1 *)(in_ECX + 0x19) = 0;
    }
    if ((uint)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 0x10)) <= DAT_00b7cb84) {
      cVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0);
      if (cVar1 != '\0') {
        piVar3 = (int *)FUN_00640f30(0xca,param_1);
        return piVar3;
      }
    }
  }
  return piVar3;
}

