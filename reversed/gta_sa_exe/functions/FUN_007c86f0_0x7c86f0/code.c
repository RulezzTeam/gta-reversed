/*
 * Decompiled function
 * Entry address: 0x7c86f0
 * Signature: undefined FUN_007c86f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00805820 @ 0x805820 | (global)
 * TYPE: int * | int
 */

undefined4 FUN_007c86f0(void)

{
  int *piVar1;
  
  piVar1 = &DAT_00c978c4;
  do {
    if (*piVar1 != 0) {
      FUN_00805820(*piVar1);
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
  } while ((int)piVar1 < 0xc978d4);
  return 1;
}

