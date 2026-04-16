/*
 * Decompiled function
 * Entry address: 0x4ef1ca
 * Signature: undefined FUN_004ef1ca(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int * | int
 */

void FUN_004ef1ca(void)

{
  int *unaff_ESI;
  
  if (*unaff_ESI != 0) {
    FUN_00571a00(unaff_ESI);
    *unaff_ESI = 0;
  }
  return;
}

