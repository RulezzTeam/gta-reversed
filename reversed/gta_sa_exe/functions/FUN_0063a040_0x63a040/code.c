/*
 * Decompiled function
 * Entry address: 0x63a040
 * Signature: undefined FUN_0063a040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

void FUN_0063a040(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  int iVar4;
  
  iVar2 = *param_1;
  iVar4 = 0;
  *in_ECX = iVar2;
  if (0 < iVar2) {
    piVar3 = in_ECX + 1;
    do {
      piVar1 = (int *)(((int)param_1 - (int)in_ECX) + (int)piVar3);
      *piVar3 = *piVar1;
      piVar3[1] = piVar1[1];
      piVar3[2] = piVar1[2];
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 3;
    } while (iVar4 < *in_ECX);
  }
  return;
}

