/*
 * Decompiled function
 * Entry address: 0x5b3860
 * Signature: undefined FUN_005b3860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ecef0 @ 0x7ecef0 | (global)
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_00730fc0 @ 0x730fc0 | (global)
 * CALLEE: FUN_007ece20 @ 0x7ece20 | (global)
 * CALLEE: FUN_007f3600 @ 0x7f3600 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_005b3860(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_007ecef0(2,1,param_1);
  if (iVar1 != 0) {
    iVar2 = FUN_007ed2d0(iVar1,0x16,0,0);
    if (iVar2 != 0) {
      iVar3 = FUN_00730fc0(iVar1);
    }
    FUN_007ece20(iVar1,0);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  iVar1 = FUN_007f3600();
  return iVar1;
}

