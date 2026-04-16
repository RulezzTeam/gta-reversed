/*
 * Decompiled function
 * Entry address: 0x667900
 * Signature: undefined FUN_00667900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_00667900(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = *in_ECX + -1;
  if (0 < iVar2) {
    piVar3 = in_ECX + *in_ECX;
    do {
      in_ECX = in_ECX + 1;
      iVar1 = *in_ECX;
      *in_ECX = *piVar3;
      iVar4 = iVar4 + 1;
      *piVar3 = iVar1;
      iVar2 = iVar2 + -1;
      piVar3 = piVar3 + -1;
    } while (iVar4 < iVar2);
  }
  return;
}

