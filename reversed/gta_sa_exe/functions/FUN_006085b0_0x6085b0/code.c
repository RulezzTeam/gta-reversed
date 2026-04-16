/*
 * Decompiled function
 * Entry address: 0x6085b0
 * Signature: undefined4 * FUN_006085b0(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 * __cdecl FUN_006085b0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_00c0b1f0;
  do {
    if (*piVar1 == param_1) {
      return &DAT_00c0b1e8 + iVar2 * 5;
    }
    piVar1 = piVar1 + 5;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0xc0bbf0);
  return (undefined4 *)0x0;
}

