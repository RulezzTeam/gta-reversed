/*
 * Decompiled function
 * Entry address: 0x423ed0
 * Signature: undefined thunk_FUN_01561040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

void thunk_FUN_01561040(int param_1)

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

