/*
 * Decompiled function
 * Entry address: 0x8076e0
 * Signature: undefined4 FUN_008076e0(undefined4 * param_1, int param_2, int * param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 __cdecl FUN_008076e0(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < (int)param_1[1]) {
    piVar2 = (int *)*param_1;
    do {
      if (*piVar2 == param_2) {
        *param_3 = iVar1;
        return 1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)param_1[1]);
  }
  return 0;
}

