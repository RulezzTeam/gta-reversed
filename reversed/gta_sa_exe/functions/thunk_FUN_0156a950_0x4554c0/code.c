/*
 * Decompiled function
 * Entry address: 0x4554c0
 * Signature: undefined thunk_FUN_0156a950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00601110 @ 0x601110 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 thunk_FUN_0156a950(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00743c60(param_1,1);
  if ((*(uint *)(iVar1 + 0x18) >> 1 & 1) == 0) {
    FUN_0056e210(0xffffffff);
    iVar1 = FUN_00601110();
    if (iVar1 != 0) {
      return 0;
    }
  }
  return 1;
}

