/*
 * Decompiled function
 * Entry address: 0x5ff9d0
 * Signature: undefined FUN_005ff9d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int * | int
 */

void FUN_005ff9d0(void)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(in_ECX + 0xc);
  iVar2 = 0x10;
  do {
    if (*piVar1 != 0) {
      FUN_00571a00(piVar1);
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (*(int *)(in_ECX + 0x4c) != 0) {
    FUN_00571a00((undefined4 *)(in_ECX + 0x4c));
    *(undefined4 *)(in_ECX + 0x4c) = 0;
  }
  return;
}

