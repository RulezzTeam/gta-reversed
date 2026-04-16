/*
 * Decompiled function
 * Entry address: 0x563fa0
 * Signature: undefined FUN_00563fa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_00563fa0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_00b7cd98;
  do {
    if (*piVar2 == param_1) {
      return iVar1;
    }
    piVar2 = piVar2 + 100;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0xb7d0b8);
  return -1;
}

