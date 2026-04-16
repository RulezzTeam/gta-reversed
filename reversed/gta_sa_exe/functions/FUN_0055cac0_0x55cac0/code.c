/*
 * Decompiled function
 * Entry address: 0x55cac0
 * Signature: undefined FUN_0055cac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_0055b980 @ 0x55b980 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055cac0(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(int *)(param_1 + 0x590) == 0) {
    iVar3 = param_1;
  }
  fVar1 = (float)DAT_00b794ec;
  if (DAT_00b794ec < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (_DAT_00b78fa4 * 1000.0 < fVar1) {
    DAT_00b794ec = 0;
    FUN_0055c180(0xa0,DAT_00b78f20);
    FUN_0055b980(1,0xa0,DAT_00b78f20);
    return;
  }
  fVar1 = SQRT(*(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c) +
               *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
               *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44));
  if ((0.8 < fVar1) || ((iVar3 != 0 && (*(char *)(iVar3 + 0x960) == '\0')))) {
    uVar2 = FUN_00821b40();
    DAT_00b794ec = FUN_00821b40(uVar2);
  }
  else if (0.2 < fVar1) {
    uVar2 = FUN_00821b40();
    DAT_00b794ec = FUN_00821b40(uVar2);
    return;
  }
  return;
}

