/*
 * Decompiled function
 * Entry address: 0x4ac1e0
 * Signature: undefined FUN_004ac1e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int * | int
 */

undefined4 FUN_004ac1e0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = -1;
  iVar3 = 0;
  piVar4 = &DAT_00a9afbc;
  do {
    if (piVar4[-1] == param_1) {
      iVar1 = (**(code **)(*(int *)*piVar4 + 4))();
      iVar2 = (**(code **)(*param_2 + 4))();
      if (iVar2 == iVar1) {
        return 0;
      }
    }
    else if ((iVar5 == -1) && (*piVar4 == 0)) {
      iVar5 = iVar3;
    }
    piVar4 = piVar4 + 3;
    iVar3 = iVar3 + 1;
  } while ((int)piVar4 < 0xa9b01c);
  if (iVar5 == -1) {
    return 0;
  }
  _rand();
  (&DAT_00a9afb8)[iVar5 * 3] = param_1;
  if (param_1 != 0) {
    FUN_00571b70(&DAT_00a9afb8 + iVar5 * 3);
  }
  (&DAT_00a9afbc)[iVar5 * 3] = param_2;
  iVar3 = FUN_00821b40();
  (&DAT_00a9afc0)[iVar5 * 3] = (DAT_00b7cb84 - iVar3) + 300;
  return 1;
}

