/*
 * Decompiled function
 * Entry address: 0x710ba0
 * Signature: undefined FUN_00710ba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int * FUN_00710ba0(int param_1)

{
  int *piVar1;
  
  piVar1 = DAT_00c6a16c;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*piVar1 == param_1) break;
    piVar1 = (int *)piVar1[5];
  }
  return piVar1;
}

