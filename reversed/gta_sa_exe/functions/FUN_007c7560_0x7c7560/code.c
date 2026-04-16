/*
 * Decompiled function
 * Entry address: 0x7c7560
 * Signature: undefined FUN_007c7560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007c8820 @ 0x7c8820 | (global)
 * CALLEE: FUN_007c8740 @ 0x7c8740 | (global)
 * TYPE: int | int
 */

int FUN_007c7560(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != *(int *)(DAT_00c978a8 + param_1)) {
    if (*(int *)(DAT_00c978a8 + param_1) != 0) {
      FUN_007c8820(param_1);
    }
    *(int *)(DAT_00c978a8 + param_1) = param_2;
    if (param_2 != 0) {
      iVar1 = FUN_007c8740(param_1);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  return param_1;
}

