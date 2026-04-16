/*
 * Decompiled function
 * Entry address: 0x6357c0
 * Signature: undefined FUN_006357c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

undefined4 FUN_006357c0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_00c188f0;
  do {
    if (*piVar1 == param_1) {
      return (&DAT_00c188fc)[iVar2 * 4];
    }
    piVar1 = piVar1 + 4;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0xc18bf0);
  return 0;
}

