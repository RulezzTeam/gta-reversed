/*
 * Decompiled function
 * Entry address: 0x4ab700
 * Signature: undefined FUN_004ab700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_004ab700(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int aiStack_40 [16];
  
  iVar2 = 0;
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    piVar1 = (int *)(in_ECX + 0xc);
    do {
      if (*piVar1 != 0) {
        aiStack_40[iVar2] = *piVar1;
        iVar2 = iVar2 + 1;
        *piVar1 = 0;
      }
      iVar3 = iVar3 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar3 < *(int *)(in_ECX + 8));
  }
  iVar3 = 0;
  *(int *)(in_ECX + 8) = iVar2;
  if (0 < iVar2) {
    piVar1 = (int *)(in_ECX + 0xc);
    do {
      *piVar1 = aiStack_40[iVar3];
      iVar3 = iVar3 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar3 < *(int *)(in_ECX + 8));
  }
  return;
}

