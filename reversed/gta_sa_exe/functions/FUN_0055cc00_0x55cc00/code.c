/*
 * Decompiled function
 * Entry address: 0x55cc00
 * Signature: undefined FUN_0055cc00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_0055b980 @ 0x55b980 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055cc00(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x590) == 0) {
    fVar1 = (float)DAT_00b794f0;
    if (DAT_00b794f0 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    if (_DAT_00b78fa8 * 1000.0 < fVar1) {
      DAT_00b794f0 = 0;
      FUN_0055c180(0xdf,DAT_00b78f24);
      FUN_0055b980(1,0xdf,DAT_00b78f24);
      return;
    }
    if (*(char *)(param_1 + 0x960) == '\0') {
      fVar1 = SQRT(*(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c) +
                   *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
                   *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44));
      if ((1.3 < fVar1) || (*(float *)(*(int *)(param_1 + 0x14) + 0x28) < 0.0)) {
        uVar2 = FUN_00821b40();
        DAT_00b794f0 = FUN_00821b40(uVar2);
      }
      else if (0.5 < fVar1) {
        uVar2 = FUN_00821b40();
        DAT_00b794f0 = FUN_00821b40(uVar2);
        return;
      }
    }
  }
  return;
}

