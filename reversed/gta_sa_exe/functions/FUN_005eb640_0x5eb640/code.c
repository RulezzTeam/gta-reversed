/*
 * Decompiled function
 * Entry address: 0x5eb640
 * Signature: undefined FUN_005eb640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005eb4c0 @ 0x5eb4c0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_005eb640(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_2 + 4) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      cVar1 = FUN_005eb4c0(param_1);
      if (cVar1 != '\0') {
        return 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return 0;
}

