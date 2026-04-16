/*
 * Decompiled function
 * Entry address: 0x737bc0
 * Signature: undefined FUN_00737bc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9810 @ 0x4a9810 | (global)
 * TYPE: int * | int
 */

void FUN_00737bc0(void)

{
  int *piVar1;
  
  piVar1 = &DAT_00c891c8;
  do {
    if (*piVar1 != 0) {
      FUN_004a9810(*piVar1);
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 9;
  } while ((int)piVar1 < 0xc89648);
  return;
}

