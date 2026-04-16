/*
 * Decompiled function
 * Entry address: 0x5eb4c0
 * Signature: undefined FUN_005eb4c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_005eb4c0(int param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0x14) - *(int *)(in_ECX + 0x10) >> 2;
  }
  iVar3 = 0;
  if (0 < (int)uVar1) {
    piVar2 = *(int **)(in_ECX + 0x10);
    do {
      if (param_1 == *piVar2) goto LAB_005eb523;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < (int)uVar1);
  }
  if (*(int *)(in_ECX + 0x20) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0x24) - *(int *)(in_ECX + 0x20) >> 2;
  }
  iVar3 = 0;
  if (0 < (int)uVar1) {
    piVar2 = *(int **)(in_ECX + 0x20);
    do {
      if (param_1 == *piVar2) {
LAB_005eb523:
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < (int)uVar1);
  }
  return uVar1 & 0xffffff00;
}

