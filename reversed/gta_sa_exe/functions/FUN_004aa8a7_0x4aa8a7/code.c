/*
 * Decompiled function
 * Entry address: 0x4aa8a7
 * Signature: undefined FUN_004aa8a7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_004aa8a7(void)

{
  int in_ECX;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  for (; in_ECX != 0; in_ECX = in_ECX + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  *(byte *)(unaff_EBX + 0x62) = *(byte *)(unaff_EBX + 0x62) | 1;
  return;
}

