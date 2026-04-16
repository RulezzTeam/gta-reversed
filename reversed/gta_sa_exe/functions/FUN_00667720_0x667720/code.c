/*
 * Decompiled function
 * Entry address: 0x667720
 * Signature: undefined FUN_00667720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_00667720(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  iVar7 = 0;
  iVar4 = *in_ECX + -1;
  if (0 < iVar4) {
    piVar5 = in_ECX + 1;
    piVar6 = in_ECX + iVar4 * 3 + 1;
    do {
      iVar1 = *piVar5;
      iVar2 = piVar5[1];
      iVar3 = piVar5[2];
      *piVar5 = *piVar6;
      piVar5[1] = piVar6[1];
      piVar5[2] = piVar6[2];
      *piVar6 = iVar1;
      iVar7 = iVar7 + 1;
      piVar5 = piVar5 + 3;
      piVar6[1] = iVar2;
      iVar4 = iVar4 + -1;
      piVar6[2] = iVar3;
      piVar6 = piVar6 + -3;
    } while (iVar7 < iVar4);
  }
  return;
}

