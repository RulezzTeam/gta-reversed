/*
 * Decompiled function
 * Entry address: 0x481290
 * Signature: undefined FUN_00481290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00403ec0 @ 0x403ec0 | (global)
 * TYPE: int * | int
 */

void FUN_00481290(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = &DAT_00a44a30;
  iVar1 = 0x19;
  do {
    if (*piVar2 != 0) {
      FUN_00403ec0(piVar2[2]);
      *piVar2 = 0;
      piVar2[1] = -1;
      piVar2[2] = -1;
    }
    piVar2 = piVar2 + 3;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

