/*
 * Decompiled function
 * Entry address: 0x442020
 * Signature: undefined thunk_FUN_0156ff70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_0156ff70(int param_1)

{
  int iVar1;
  
  if (DAT_00b7cd98 != 0) {
    if (DAT_00b7cf28 != 0) {
      iVar1 = *(int *)(PTR_LAB_015605cc + -FUN_004e37b0);
      if (iVar1 == 2) {
        return 1;
      }
      return CONCAT31((int3)((uint)(iVar1 * 400) >> 8),param_1 != (&DAT_00b7cd98)[iVar1 * 100]);
    }
  }
  return 0;
}

