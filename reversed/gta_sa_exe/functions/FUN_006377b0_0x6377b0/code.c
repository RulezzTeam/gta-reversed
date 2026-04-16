/*
 * Decompiled function
 * Entry address: 0x6377b0
 * Signature: undefined FUN_006377b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_00409bde @ 0x62fd50 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

int * FUN_006377b0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = *(int **)(in_ECX + 8);
  iVar2 = (**(code **)(*piVar3 + 0x10))();
  if ((iVar2 == 0x2c5) && (*(char *)(in_ECX + 0x18) != '\0')) {
    if (*(char *)(in_ECX + 0x19) != '\0') {
      *(uint *)(in_ECX + 0x10) = DAT_00b7cb84;
      *(undefined1 *)(in_ECX + 0x19) = 0;
    }
    if ((uint)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 0x10)) <= DAT_00b7cb84) {
      if (*(char *)(param_1 + 0x484) != '\x02') {
        cVar1 = (**(code **)(**(int **)(param_1 + 0x58c) + 0xe4))(0);
        if (cVar1 == '\0') {
          piVar3 = (int *)thunk_FUN_00409bde(0xd6,param_1);
          return piVar3;
        }
      }
      piVar3 = (int *)thunk_FUN_00409bde(0x2c1,param_1);
      return piVar3;
    }
  }
  return piVar3;
}

