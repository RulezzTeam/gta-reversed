/*
 * Decompiled function
 * Entry address: 0x5fb240
 * Signature: undefined FUN_005fb240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f80d0 @ 0x5f80d0 | (global)
 * CALLEE: FUN_005f6ae0 @ 0x5f6ae0 | (global)
 * TYPE: int * | int
 */

void FUN_005fb240(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  
  if (in_ECX[8] == 0) {
    iVar2 = 0;
    piVar3 = in_ECX;
    while (piVar3 = piVar3 + 1, *piVar3 == 0) {
      iVar2 = iVar2 + 1;
      if (6 < iVar2) {
        return;
      }
    }
    if (iVar2 != -1) {
      iVar1 = in_ECX[iVar2 + 1];
      FUN_005f80d0(iVar2);
      FUN_005f6ae0(iVar1,7);
    }
  }
  return;
}

