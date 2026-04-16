/*
 * Decompiled function
 * Entry address: 0x1561040
 * Signature: undefined FUN_01561040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

void FUN_01561040(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = &DAT_00969084;
  iVar2 = 2;
  do {
    if (*piVar1 == param_1) {
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

