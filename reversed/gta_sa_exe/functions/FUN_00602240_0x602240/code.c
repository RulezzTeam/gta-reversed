/*
 * Decompiled function
 * Entry address: 0x602240
 * Signature: undefined FUN_00602240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int * | int
 */

void FUN_00602240(int param_1)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(in_ECX + 0x290);
  iVar1 = 2;
  do {
    if (*piVar2 != 0) {
      FUN_00571a00(piVar2);
    }
    *piVar2 = piVar2[-1];
    if (piVar2[-1] != 0) {
      FUN_00571b70(piVar2);
    }
    piVar2 = piVar2 + -1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  piVar2 = (int *)(in_ECX + 0x288);
  if (*(int *)(in_ECX + 0x288) != 0) {
    FUN_00571a00(piVar2);
  }
  *piVar2 = param_1;
  if (param_1 != 0) {
    FUN_00571b70(piVar2);
  }
  return;
}

