/*
 * Decompiled function
 * Entry address: 0x55cd60
 * Signature: undefined FUN_0055cd60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_0055b980 @ 0x55b980 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055cd60(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  
  fVar3 = (float)DAT_00b794f8;
  if (DAT_00b794f8 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  if (_DAT_00b78fb0 * 1000.0 < fVar3) {
    DAT_00b794f8 = 0;
    FUN_0055c180(0xe5,DAT_00b78f2c);
    FUN_0055b980(1,0xe5,DAT_00b78f2c);
    return;
  }
  fVar1 = SQRT(*(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c) +
               *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
               *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44));
  if ((0.6 < fVar1) || ((*(byte *)(param_1 + 0x804) < 3 && (0.1 < fVar1)))) {
    uVar2 = FUN_00821b40();
    DAT_00b794f8 = FUN_00821b40(fVar3,uVar2);
  }
  else if (0.2 < fVar1) {
    uVar2 = FUN_00821b40();
    DAT_00b794f8 = FUN_00821b40(fVar3,uVar2);
    return;
  }
  return;
}

