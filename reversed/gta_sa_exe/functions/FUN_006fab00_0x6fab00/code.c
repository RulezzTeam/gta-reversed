/*
 * Decompiled function
 * Entry address: 0x6fab00
 * Signature: undefined FUN_006fab00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * TYPE: int * | int
 */

void FUN_006fab00(void)

{
  int *piVar1;
  
  piVar1 = &DAT_00c3e000;
  do {
    if (*piVar1 != 0) {
      FUN_007f3820(*piVar1);
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
  } while ((int)piVar1 < 0xc3e028);
  return;
}

