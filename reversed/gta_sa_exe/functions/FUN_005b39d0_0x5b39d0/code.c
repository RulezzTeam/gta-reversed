/*
 * Decompiled function
 * Entry address: 0x5b39d0
 * Signature: undefined FUN_005b39d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ecef0 @ 0x7ecef0 | (global)
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_0074b420 @ 0x74b420 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_0074a310 @ 0x74a310 | (global)
 * CALLEE: FUN_007ece20 @ 0x7ece20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_005b39d0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_007ecef0(2,1,param_1);
  iVar2 = FUN_007ed2d0(uVar1,0x10,0,0);
  if ((iVar2 != 0) && (iVar2 = FUN_0074b420(uVar1), iVar2 != 0)) {
    FUN_00749b70(iVar2,&LAB_005b3930,iVar2);
    FUN_0074a310(iVar2);
  }
  FUN_007ece20(uVar1,0);
  return;
}

