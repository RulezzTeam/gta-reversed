/*
 * Decompiled function
 * Entry address: 0x7cc530
 * Signature: undefined FUN_007cc530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_007cc530(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)(DAT_00c9b8d0 + 8 + param_1);
  do {
    if (*piVar2 != 0) {
      return 1;
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 < 8);
  return 0;
}

