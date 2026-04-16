/*
 * Decompiled function
 * Entry address: 0x613180
 * Signature: undefined FUN_00613180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00612f90 @ 0x612f90 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: uint | uint
 */

void FUN_00613180(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0;
  if ((DAT_00c81314 == 2) && (uVar1 = _rand(), (uVar1 & 0x10) != 0)) {
    uVar1 = _rand();
    if ((uVar1 & 0x20) == 0) {
      uStack_8 = 0;
      uStack_4 = 0;
    }
    else {
      uStack_8 = 1;
      uStack_4 = 1;
    }
  }
  iVar2 = FUN_00612f90(uStack_4,uStack_8,0xffffffff,0xffffffff,0xffffffff,0,1,0,0);
  *param_1 = iVar2;
  if (-1 < iVar2) {
    iVar2 = FUN_00612f90(uStack_8,uStack_4,0xffffffff,iVar2,
                         *(undefined4 *)((&DAT_00a9b0c8)[iVar2] + 0x2c),0,1,0,0);
    *param_2 = iVar2;
  }
  if (-1 < *param_2) {
    if (*(int *)((&DAT_00a9b0c8)[*param_1] + 0x2c) != 0x28) {
      if (*(int *)((&DAT_00a9b0c8)[*param_2] + 0x2c) != 0x28) {
        return;
      }
      if (*(int *)((&DAT_00a9b0c8)[*param_1] + 0x2c) != 0x28) goto LAB_00613245;
    }
    if (*(int *)((&DAT_00a9b0c8)[*param_2] + 0x2c) == 0x28) {
      return;
    }
  }
LAB_00613245:
  *param_2 = -1;
  *param_1 = -1;
  return;
}

