/*
 * Decompiled function
 * Entry address: 0x55c6f0
 * Signature: undefined FUN_0055c6f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0055c470 @ 0x55c470 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_0055b980 @ 0x55b980 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055c6f0(void)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_00821b40();
  FUN_0055c470(uVar2);
  fVar1 = (float)DAT_00b79500;
  if (DAT_00b79500 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (_DAT_00b78fa0 * 1000.0 < fVar1) {
    DAT_00b79500 = 0;
    FUN_0055c180(0x16,DAT_00b78f1c);
    FUN_0055b980(1,0x16,DAT_00b78f1c);
    return;
  }
  iVar3 = FUN_00821b40();
  DAT_00b79500 = DAT_00b79500 + iVar3;
  return;
}

