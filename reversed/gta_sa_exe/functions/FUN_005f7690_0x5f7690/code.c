/*
 * Decompiled function
 * Entry address: 0x5f7690
 * Signature: int FUN_005f7690(int param_1, int * param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_005f7690(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = param_2;
  do {
    if (*piVar2 == param_1) {
      return param_2[iVar1 * 5 + 2];
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 5;
  } while (iVar1 < 8);
  return -1;
}

