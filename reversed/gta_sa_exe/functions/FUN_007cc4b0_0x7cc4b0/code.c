/*
 * Decompiled function
 * Entry address: 0x7cc4b0
 * Signature: undefined FUN_007cc4b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007cd8d0 @ 0x7cd8d0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_007cc4b0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 8;
  piVar1 = (int *)(DAT_00c9b8d0 + 8 + param_1);
  do {
    if (*piVar1 != 0) {
      FUN_007cd8d0(*piVar1,param_2);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return param_1;
}

