/*
 * Decompiled function
 * Entry address: 0x5eb550
 * Signature: undefined FUN_005eb550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_005eb550(int param_1)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(in_ECX + 0x20) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x24) - *(int *)(in_ECX + 0x20) >> 2;
  }
  iVar3 = -1;
  if (0 < iVar2) {
    piVar1 = *(int **)(in_ECX + 0x20);
    iVar3 = 0;
    while (*piVar1 != param_1) {
      iVar3 = iVar3 + 1;
      piVar1 = piVar1 + 1;
      if (iVar2 <= iVar3) {
        return -1;
      }
    }
  }
  return iVar3;
}

