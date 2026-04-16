/*
 * Decompiled function
 * Entry address: 0x5da560
 * Signature: undefined FUN_005da560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00812140 @ 0x812140 | (global)
 * CALLEE: FUN_005da230 @ 0x5da230 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: uint | uint
 */

int FUN_005da560(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar2 = FUN_00812140(param_1);
  if (iVar2 == 2) {
    FUN_005da230(param_1,0);
  }
  iVar2 = *(int *)(DAT_008d12c4 + param_1);
  uVar4 = 0;
  if ((((iVar2 != 0) && ((float)*(byte *)(iVar2 + 4) * 0.003921569 != 0.0)) && (iVar2 != 0)) &&
     (*(int *)(iVar2 + 8) != 0)) {
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 8);
    }
    uVar4 = (*(char *)(iVar3 + 0x10) == 'x') + 1;
  }
  pfVar1 = *(float **)(DAT_008d12cc + param_1);
  if (((pfVar1 != (float *)0x0) && (*pfVar1 != 0.0)) &&
     ((pfVar1 != (float *)0x0 && (pfVar1[1] != 0.0)))) {
    uVar4 = uVar4 | 4;
  }
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffff8 | uVar4;
  return param_1;
}

