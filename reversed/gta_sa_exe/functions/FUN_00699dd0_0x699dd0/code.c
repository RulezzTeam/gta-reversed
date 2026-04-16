/*
 * Decompiled function
 * Entry address: 0x699dd0
 * Signature: undefined FUN_00699dd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f69b0 @ 0x5f69b0 | (global)
 * TYPE: int * | int
 */

void FUN_00699dd0(void)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int *piVar3;
  
  *in_ECX = 0;
  iVar2 = 0;
  do {
    iVar1 = FUN_005f69b0(iVar2);
    if (iVar1 != 0) {
      iVar1 = FUN_005f69b0(iVar2);
      in_ECX[*in_ECX + 1] = iVar1;
      *in_ECX = *in_ECX + 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 7);
  iVar2 = *in_ECX;
  if (iVar2 < 0x1e) {
    piVar3 = in_ECX + iVar2 + 1;
    for (iVar1 = 0x1e - iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar3 = 0;
      piVar3 = piVar3 + 1;
    }
  }
  return;
}

