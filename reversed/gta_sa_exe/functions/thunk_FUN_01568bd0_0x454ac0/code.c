/*
 * Decompiled function
 * Entry address: 0x454ac0
 * Signature: undefined thunk_FUN_01568bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 thunk_FUN_01568bd0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00743c60(param_1,1);
  return *(undefined4 *)(iVar1 + 0xc);
}

