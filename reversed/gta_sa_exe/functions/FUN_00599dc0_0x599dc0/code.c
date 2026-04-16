/*
 * Decompiled function
 * Entry address: 0x599dc0
 * Signature: undefined FUN_00599dc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00591920 @ 0x591920 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00599bb0 @ 0x599bb0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_00599dc0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((param_4 == 2) || (uVar1 = 2, param_4 == 0)) {
    uVar1 = 1;
  }
  iVar2 = FUN_00591920(param_2,param_3,uVar1,1);
  if (iVar2 < 2) {
    return 1;
  }
  _rand();
  iVar3 = FUN_00821b40();
  iVar5 = -iVar3 + 2;
  if (((iVar2 != 3) && (iVar4 = iVar2 - iVar5, -1 < iVar4)) && (iVar2 = iVar5, iVar4 == 1)) {
    iVar2 = -iVar3 + 1;
  }
  if (param_1 != -1) {
    FUN_00599bb0(param_1,param_2,param_3,param_4,iVar2);
    return iVar2;
  }
  if (0x32 < DAT_00bb3de4) {
    FUN_00599bb0(0,param_2,param_3,param_4,iVar2);
    return iVar2;
  }
  if (DAT_00bb3de4 < 0x1a) {
    if (DAT_00bb3de4 < 0xb) {
      FUN_00599bb0(9,param_2,param_3,param_4,iVar2);
      return iVar2;
    }
    FUN_00599bb0(6,param_2,param_3,param_4,iVar2);
    return iVar2;
  }
  FUN_00599bb0(3,param_2,param_3,param_4,iVar2);
  return iVar2;
}

