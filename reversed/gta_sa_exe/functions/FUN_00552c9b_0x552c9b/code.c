/*
 * Decompiled function
 * Entry address: 0x552c9b
 * Signature: undefined FUN_00552c9b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

void FUN_00552c9b(void)

{
  int iVar1;
  int in_ECX;
  int *unaff_ESI;
  
  iVar1 = (in_ECX - *unaff_ESI) / 0x28;
  *(byte *)(unaff_ESI[1] + iVar1) = *(byte *)(unaff_ESI[1] + iVar1) | 0x80;
  if (iVar1 < unaff_ESI[3]) {
    unaff_ESI[3] = iVar1;
  }
  return;
}

