/*
 * Decompiled function
 * Entry address: 0x74e420
 * Signature: undefined FUN_0074e420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_0074e420(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[1];
  if (0 < iVar2) {
    iVar3 = *param_1 + iVar2 * 4;
    do {
      piVar1 = (int *)(iVar3 + -4);
      iVar3 = iVar3 + -4;
      iVar2 = iVar2 + -1;
      if (*piVar1 == param_2) {
        return iVar2;
      }
    } while (0 < iVar2);
  }
  return iVar2 + -1;
}

