/*
 * Decompiled function
 * Entry address: 0x7c8840
 * Signature: undefined FUN_007c8840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed270 @ 0x7ed270 | (global)
 * CALLEE: FUN_007ed460 @ 0x7ed460 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_007c8840(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_4;
  
  uStack_4 = 9;
  iVar1 = FUN_007ed270(param_1,1,0xfffffff4,0x36003,0xffff);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_007ed460(param_1,&uStack_4,4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_007ed460(param_1,*(undefined4 *)(DAT_00c978a8 + param_2),4);
  return -(uint)(iVar1 != 0) & param_1;
}

