/*
 * Decompiled function
 * Entry address: 0x4dfba0
 * Signature: undefined FUN_004dfba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_004dfba0(void)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 0;
  if (0 < (short)in_ECX[3]) {
    iVar1 = *in_ECX;
    iVar2 = 0;
    do {
      *(int *)(iVar2 + iVar1) = iVar3;
      iVar1 = *in_ECX;
      iVar3 = iVar3 + *(int *)(iVar2 + 4 + iVar1);
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 0x12d4;
    } while (iVar4 < (short)in_ECX[3]);
  }
  return;
}

