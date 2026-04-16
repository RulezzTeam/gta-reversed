/*
 * Decompiled function
 * Entry address: 0x6819a0
 * Signature: undefined FUN_006819a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_006819a0(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  do {
    piVar1 = *(int **)(in_ECX + iVar2 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(param_1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 5);
  return;
}

