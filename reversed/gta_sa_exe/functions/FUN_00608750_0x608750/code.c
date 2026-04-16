/*
 * Decompiled function
 * Entry address: 0x608750
 * Signature: undefined FUN_00608750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_00608750(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00c0b1f4;
  do {
    if (*piVar1 == param_1) {
      return 1;
    }
    piVar1 = piVar1 + 5;
  } while ((int)piVar1 < 0xc0bbf4);
  return 0;
}

