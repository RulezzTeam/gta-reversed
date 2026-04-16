/*
 * Decompiled function
 * Entry address: 0x448e50
 * Signature: undefined thunk_FUN_01569180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00448d30 @ 0x448d30 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void thunk_FUN_01569180(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0056e0d0(0xffffffff,0);
  if (iVar1 != 0) {
    uVar2 = FUN_0056e0d0(0xffffffff,0,param_1);
    FUN_00448d30(uVar2,param_1);
    return;
  }
  uVar2 = FUN_0056e210(0xffffffff,param_1);
  FUN_00448d30(uVar2,param_1);
  return;
}

