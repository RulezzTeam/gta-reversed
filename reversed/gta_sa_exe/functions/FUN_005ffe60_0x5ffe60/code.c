/*
 * Decompiled function
 * Entry address: 0x5ffe60
 * Signature: undefined FUN_005ffe60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_005ffa20 @ 0x5ffa20 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_005ffe60(int param_1)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  int *piVar3;
  
  cVar2 = FUN_005e0170();
  if (cVar2 != '\0') {
    if ((*(int *)(param_1 + 0x58c) == 0) || ((*(uint *)(param_1 + 0x46c) & 0x100) == 0)) {
      FUN_005ffa20(0,param_1);
    }
    else {
      if (*(char *)(param_1 + 0x484) == '\x02') {
        FUN_005ffa20(0,param_1);
      }
      piVar3 = (int *)(in_ECX + 0x4c);
      if (*(int *)(in_ECX + 0x4c) != 0) {
        FUN_00571a00(piVar3);
      }
      iVar1 = *(int *)(param_1 + 0x58c);
      *piVar3 = iVar1;
      if (iVar1 != 0) {
        FUN_00571b70(piVar3);
        return;
      }
    }
  }
  return;
}

