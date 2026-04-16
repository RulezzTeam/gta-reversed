/*
 * Decompiled function
 * Entry address: 0x698eff
 * Signature: undefined FUN_00698eff(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int | int
 */

void FUN_00698eff(void)

{
  int unaff_EBX;
  int *unaff_ESI;
  int unaff_EDI;
  
  do {
    if (*unaff_ESI == unaff_EBX) {
      if (*unaff_ESI != 0) {
        FUN_00571a00(unaff_ESI);
      }
      *unaff_ESI = 0;
    }
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + -1;
  } while (unaff_EDI != 0);
  return;
}

