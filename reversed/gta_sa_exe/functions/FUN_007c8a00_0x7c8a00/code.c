/*
 * Decompiled function
 * Entry address: 0x7c8a00
 * Signature: undefined FUN_007c8a00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_007c8a00(int param_1)

{
  int iVar1;
  
  if ((((DAT_00c978e0 != 0) && (DAT_00c978e4 != 0)) &&
      (iVar1 = *(int *)(DAT_00c978a8 + *(int *)(param_1 + 0x18)), iVar1 != 0)) &&
     (*(uint *)(iVar1 + 0x1c) <= DAT_00c978e8)) {
    return 1;
  }
  return 0;
}

