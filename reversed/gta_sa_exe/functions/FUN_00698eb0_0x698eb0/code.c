/*
 * Decompiled function
 * Entry address: 0x698eb0
 * Signature: undefined FUN_00698eb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 */

void FUN_00698eb0(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)(in_ECX + 0x14);
  while( true ) {
    if (*piVar2 == param_1) {
      return;
    }
    if (*piVar2 == 0) break;
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
    if (1 < iVar1) {
      return;
    }
  }
  *(int *)(in_ECX + 0x14 + iVar1 * 4) = param_1;
  FUN_00571b70();
  return;
}

