/*
 * Decompiled function
 * Entry address: 0x5371f0
 * Signature: undefined FUN_005371f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004c75a0 @ 0x4c75a0 | (global)
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_0074b420 @ 0x74b420 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_0074a310 @ 0x74a310 | (global)
 * CALLEE: FUN_004c75c0 @ 0x4c75c0 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005371f0(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(*(int *)(&DAT_00a9b0c8)[param_2] + 4))();
  bVar1 = false;
  if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x13) & 0x80) != 0)) {
    bVar1 = true;
    FUN_004c75a0();
  }
  iVar3 = FUN_007ed2d0(param_1,0x10,0,0);
  if (iVar3 != 0) {
    iVar3 = FUN_0074b420(param_1);
    if (iVar3 == 0) {
      if (!bVar1) {
        return 0;
      }
      FUN_004c75c0();
      return 0;
    }
    DAT_00b71840 = param_2;
    FUN_00749b70(iVar3,&LAB_00537150,iVar3);
    FUN_0074a310(iVar3);
  }
  if (*(int *)(iVar2 + 0x1c) == 0) {
    return 0;
  }
  if (bVar1) {
    FUN_004c75c0();
  }
  return 1;
}

