/*
 * Decompiled function
 * Entry address: 0x15624a0
 * Signature: undefined FUN_015624a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_015624a0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = &DAT_00a44940;
  iVar2 = 0x28;
  do {
    if (*piVar1 == param_1) {
      *piVar1 = -1;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

