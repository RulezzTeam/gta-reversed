/*
 * Decompiled function
 * Entry address: 0x644050
 * Signature: undefined FUN_00644050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0063b500 @ 0x63b500 | (global)
 * CALLEE: FUN_00640be0 @ 0x640be0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

int * FUN_00644050(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = *(int **)(in_ECX + 8);
  iVar2 = (**(code **)(*piVar3 + 0x10))();
  if (iVar2 == 0x2c5) {
    iVar2 = FUN_0063b500();
    if (iVar2 == param_1) {
      cVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0);
      if (cVar1 != '\0') {
        piVar3 = (int *)FUN_00640be0(0x2c0,param_1);
        return piVar3;
      }
    }
  }
  return piVar3;
}

