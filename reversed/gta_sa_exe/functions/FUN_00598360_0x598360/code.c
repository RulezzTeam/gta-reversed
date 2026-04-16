/*
 * Decompiled function
 * Entry address: 0x598360
 * Signature: undefined FUN_00598360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

int FUN_00598360(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x43a8)) {
    piVar2 = (int *)(in_ECX + 0x43ac);
    do {
      if (*piVar2 == param_1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 7;
    } while (iVar1 < *(int *)(in_ECX + 0x43a8));
  }
  return -1;
}

