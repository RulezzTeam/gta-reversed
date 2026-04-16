/*
 * Decompiled function
 * Entry address: 0x55c990
 * Signature: undefined FUN_0055c990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0055c470 @ 0x55c470 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_0055b980 @ 0x55b980 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055c990(char param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_00821b40();
  FUN_0055c470(uVar2);
  fVar1 = (float)DAT_00b794e4;
  if (DAT_00b794e4 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (fVar1 <= _DAT_00b78f98 * 1000.0) {
    iVar3 = FUN_00821b40();
    DAT_00b794e4 = DAT_00b794e4 + iVar3;
  }
  else {
    DAT_00b794e4 = 0;
    FUN_0055c180(0x16,DAT_00b78f14);
    FUN_0055b980(1,0x16,DAT_00b78f14);
  }
  if (param_1 != '\0') {
    fVar1 = (float)DAT_00b794e8;
    if (DAT_00b794e8 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    if (_DAT_00b78fc0 * 1000.0 < fVar1) {
      DAT_00b794e8 = 0;
      FUN_0055c180(0xe1,DAT_00b78f38);
      FUN_0055b980(1,0xe1,DAT_00b78f38);
      return;
    }
    iVar3 = FUN_00821b40();
    DAT_00b794e8 = DAT_00b794e8 + iVar3;
  }
  return;
}

