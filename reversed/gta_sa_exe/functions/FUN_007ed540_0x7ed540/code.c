/*
 * Decompiled function
 * Entry address: 0x7ed540
 * Signature: undefined FUN_007ed540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_007ed540(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = FUN_007ec9d0(param_1,param_2,param_3);
  if (iVar1 == 0) {
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x8000001a);
    FUN_00808820(&uStack_8);
    return 0;
  }
  return param_1;
}

