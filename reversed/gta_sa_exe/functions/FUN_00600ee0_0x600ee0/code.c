/*
 * Decompiled function
 * Entry address: 0x600ee0
 * Signature: undefined FUN_00600ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006817d0 @ 0x6817d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00600ee0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_006817d0(4,param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_006817d0(3,param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_006817d0(1,param_1);
      if (iVar1 == 0) {
        FUN_006817d0(2,param_1);
      }
    }
  }
  return;
}

