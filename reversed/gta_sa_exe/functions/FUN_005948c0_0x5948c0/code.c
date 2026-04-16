/*
 * Decompiled function
 * Entry address: 0x5948c0
 * Signature: undefined FUN_005948c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 */

undefined4 FUN_005948c0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  _rand();
  iVar1 = FUN_00821b40();
  iVar4 = 0;
  iVar2 = 0;
  piVar3 = (int *)(in_ECX + 0x10);
  do {
    if (*piVar3 != 0) {
      if (iVar4 == iVar1) {
        return *(undefined4 *)(in_ECX + 0x10 + iVar2 * 4);
      }
      iVar4 = iVar4 + 1;
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar2 < 8);
  return 0;
}

