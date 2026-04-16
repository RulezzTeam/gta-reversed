/*
 * Decompiled function
 * Entry address: 0x60f8d0
 * Signature: undefined FUN_0060f8d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc0bc68 | DAT_00c0bc68 | read | type:— | value:../../data/globals/DAT_00c0bc68/code.c | xrefs:../../data/globals/DAT_00c0bc68/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0060f8d0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  
  if (DAT_0096915b != '\0') {
    _rand();
    iVar6 = FUN_00821b40();
    return 7 - iVar6;
  }
  fVar1 = (float)*DAT_00c0bc68 + (float)DAT_00c0bc68[1] + (float)DAT_00c0bc68[2] +
          (float)DAT_00c0bc68[3] + (float)DAT_00c0bc68[4] + (float)DAT_00c0bc68[5] +
          (float)DAT_00c0bc68[6] + (float)DAT_00c0bc68[7] + (float)DAT_00c0bc68[8] +
          (float)DAT_00c0bc68[9];
  if (fVar1 < 0.0 != (fVar1 == 0.0)) {
    return 0;
  }
  fVar1 = 1.0 / fVar1;
  fVar5 = 1.0 / _DAT_00c0bc48;
  fVar3 = (float)*DAT_00c0bc68 * fVar1 - (float)DAT_00c0ec3c * fVar5;
  fVar2 = 0.0;
  if (0.0 < fVar3) {
    fVar2 = fVar3;
  }
  fVar4 = (float)DAT_00c0bc68[1] * fVar1 - (float)DAT_00c0ec40 * fVar5;
  fVar3 = fVar2;
  if (fVar2 < fVar4) {
    fVar3 = fVar4;
  }
  uVar7 = (uint)(fVar2 < fVar4);
  fVar2 = (float)DAT_00c0bc68[2] * fVar1 - (float)DAT_00c0ec44 * fVar5;
  if (fVar3 < fVar2) {
    uVar7 = 2;
    fVar3 = fVar2;
  }
  fVar2 = (float)DAT_00c0bc68[3] * fVar1 - (float)DAT_00c0ec48 * fVar5;
  if (fVar3 < fVar2) {
    uVar7 = 3;
    fVar3 = fVar2;
  }
  fVar2 = (float)DAT_00c0bc68[4] * fVar1 - (float)DAT_00c0ec4c * fVar5;
  if (fVar3 < fVar2) {
    uVar7 = 4;
    fVar3 = fVar2;
  }
  fVar2 = (float)DAT_00c0bc68[5] * fVar1 - (float)DAT_00c0ec50 * fVar5;
  if (fVar3 < fVar2) {
    uVar7 = 5;
    fVar3 = fVar2;
  }
  fVar2 = (float)DAT_00c0bc68[6] * fVar1 - (float)DAT_00c0ec54 * fVar5;
  if (fVar3 < fVar2) {
    uVar7 = 6;
    fVar3 = fVar2;
  }
  fVar2 = (float)DAT_00c0bc68[7] * fVar1 - (float)DAT_00c0ec58 * fVar5;
  if (fVar3 < fVar2) {
    uVar7 = 7;
    fVar3 = fVar2;
  }
  fVar2 = (float)DAT_00c0bc68[8] * fVar1 - (float)DAT_00c0ec5c * fVar5;
  if (fVar3 < fVar2) {
    uVar7 = 8;
    fVar3 = fVar2;
  }
  if (fVar3 < (float)DAT_00c0bc68[9] * fVar1 - (float)DAT_00c0ec60 * fVar5) {
    uVar7 = 9;
  }
  return uVar7 + 7;
}

