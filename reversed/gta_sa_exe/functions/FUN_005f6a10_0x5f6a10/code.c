/*
 * Decompiled function
 * Entry address: 0x5f6a10
 * Signature: undefined FUN_005f6a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_005f6a10(int param_1)

{
  int iVar1;
  int *in_ECX;
  int *piVar2;
  
  if (param_1 != 0) {
    iVar1 = 0;
    piVar2 = in_ECX;
    do {
      piVar2 = piVar2 + 1;
      if (*piVar2 == param_1) {
        return 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 7);
    if (in_ECX[8] == param_1) {
      return 1;
    }
  }
  return 0;
}

