/*
 * Decompiled function
 * Entry address: 0x608710
 * Signature: undefined FUN_00608710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

int FUN_00608710(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = &DAT_00c0b1e8;
  while (((param_2 != -1 && (*piVar1 != param_2)) || (piVar1[3] != param_1))) {
    piVar1 = piVar1 + 5;
    if (0xc0bbe7 < (int)piVar1) {
      return -1;
    }
  }
  return piVar1[4];
}

