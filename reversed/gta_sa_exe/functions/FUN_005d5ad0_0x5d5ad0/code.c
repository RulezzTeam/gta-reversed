/*
 * Decompiled function
 * Entry address: 0x5d5ad0
 * Signature: undefined FUN_005d5ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * CALLEE: FUN_005da130 @ 0x5da130 | (global)
 * TYPE: int * | int
 */

void FUN_005d5ad0(void)

{
  int *piVar1;
  
  piVar1 = &DAT_00c02bd0;
  do {
    if (*piVar1 != 0) {
      FUN_007f3820(*piVar1);
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
  } while ((int)piVar1 < 0xc02c10);
  FUN_005da130();
  return;
}

