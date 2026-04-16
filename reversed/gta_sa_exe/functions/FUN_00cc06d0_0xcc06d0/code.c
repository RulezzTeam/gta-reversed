/*
 * Decompiled function
 * Entry address: 0xcc06d0
 * Signature: undefined FUN_00cc06d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc4270 @ 0xcc4270 | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: FUN_00d43d50 @ 0xd43d50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_00cc06d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5)

{
  int iVar1;
  char acStack_204 [512];
  
  iVar1 = FUN_00cc4270(param_1,param_2,param_3,param_4);
  if ((iVar1 == 0) || (param_5 != 0)) {
    iVar1 = 0;
  }
  else {
    _sprintf(acStack_204,s_7001B7B69925565A37940C5329576FF0_01536500,param_1,param_2,iVar1);
    FUN_00d43d50(acStack_204);
  }
  return iVar1;
}

