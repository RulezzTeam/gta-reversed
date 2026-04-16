/*
 * Decompiled function
 * Entry address: 0x7cbfd0
 * Signature: undefined FUN_007cbfd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ecb30 @ 0x7ecb30 | (global)
 * CALLEE: FUN_007ed460 @ 0x7ed460 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

uint FUN_007cbfd0(uint param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_007ecb30(param_2,param_1,0x20);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_007ed460(param_2,param_1 + 0x20,0x20);
  return -(uint)(iVar1 != 0) & param_1;
}

