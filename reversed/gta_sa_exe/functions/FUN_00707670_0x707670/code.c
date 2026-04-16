/*
 * Decompiled function
 * Entry address: 0x707670
 * Signature: undefined FUN_00707670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00707670(void)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[1] != 0) {
    iVar1 = in_ECX[1];
    iVar2 = *(int *)(iVar1 + 0x54);
    while (iVar2 != 0) {
      iVar1 = *(int *)(iVar1 + 0x54);
      iVar2 = *(int *)(iVar1 + 0x54);
    }
    iVar2 = in_ECX[1];
    *(int *)(iVar1 + 0x54) = DAT_00c403d8;
    DAT_00c403d8 = iVar2;
  }
  in_ECX[1] = 0;
  *in_ECX = 0;
  return;
}

