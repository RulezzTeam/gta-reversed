/*
 * Decompiled function
 * Entry address: 0x6f2d30
 * Signature: undefined FUN_006f2d30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

int FUN_006f2d30(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  int iVar4;
  
  *param_2 = 0;
  if (in_ECX[0x3c] == 0) {
    return -1;
  }
  iVar2 = 0;
  piVar3 = in_ECX;
  do {
    if (*piVar3 == param_1) {
      piVar3 = in_ECX + iVar2 * 4 + 1;
      iVar4 = (int)param_2 - (int)piVar3;
      do {
        iVar1 = *piVar3;
        *(char *)((int)piVar3 + iVar4) = (char)iVar1;
        piVar3 = (int *)((int)piVar3 + 1);
      } while ((char)iVar1 != '\0');
      return iVar2;
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 4;
  } while (iVar2 < 0xf);
  return -1;
}

