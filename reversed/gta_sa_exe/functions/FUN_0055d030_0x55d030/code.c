/*
 * Decompiled function
 * Entry address: 0x55d030
 * Signature: undefined FUN_0055d030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_0055b980 @ 0x55b980 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055d030(int param_1)

{
  float fVar1;
  
  DAT_00b79510 = DAT_00b79510 + param_1;
  fVar1 = (float)DAT_00b79510;
  if (DAT_00b79510 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (_DAT_00b78ff8 < fVar1) {
    FUN_0055c180(0x18,DAT_00b78f3c);
    FUN_0055b980(1,0x18,DAT_00b78f3c);
    DAT_00b79510 = 0;
  }
  return;
}

