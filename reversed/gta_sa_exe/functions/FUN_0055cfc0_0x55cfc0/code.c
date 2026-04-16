/*
 * Decompiled function
 * Entry address: 0x55cfc0
 * Signature: undefined FUN_0055cfc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_0055b980 @ 0x55b980 | (global)
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055cfc0(void)

{
  float fVar1;
  
  fVar1 = (float)DAT_00b79508;
  if (DAT_00b79508 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (_DAT_00b78ff4 < fVar1) {
    if (400.0 < _DAT_00b793e0) {
      FUN_0055c180(0x18,DAT_00b78f74);
      FUN_0055b980(0,0x18,DAT_00b78f74);
    }
    DAT_00b79508 = 0;
    return;
  }
  DAT_00b79508 = DAT_00b79508 + 1;
  return;
}

