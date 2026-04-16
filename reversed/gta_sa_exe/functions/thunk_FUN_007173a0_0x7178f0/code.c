/*
 * Decompiled function
 * Entry address: 0x7178f0
 * Signature: undefined thunk_FUN_007173a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00717180 @ 0x717180 | (global)
 * TYPE: float | float
 * TYPE: undefined * | undefined
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_007173a0(void)

{
  ushort uVar1;
  uint uVar2;
  ushort uVar3;
  undefined *puVar4;
  float fStack_8;
  
  fStack_8 = 1.0 - DAT_00c81300;
  if (1.0 - _DAT_00c81304 < fStack_8) {
    fStack_8 = 1.0 - _DAT_00c81304;
  }
  if (1.0 - DAT_00c81324 <= fStack_8) {
    fStack_8 = 1.0 - DAT_00c81324;
  }
  uVar3 = (ushort)_DAT_00b7c4cc;
  uVar1 = uVar3;
  if (uVar3 < DAT_00b7c4ca) {
    uVar1 = DAT_00b7c4ca;
  }
  if (DAT_00b7c4ce < uVar1) {
    uVar2 = _DAT_00b7c4cc;
    if (uVar3 < DAT_00b7c4ca) {
      uVar2 = (uint)DAT_00b7c4ca;
    }
  }
  else {
    uVar2 = (uint)DAT_00b7c4ce;
  }
  if ((float)(uVar2 & 0xffff) * 0.00390625 <= fStack_8) {
    uVar1 = uVar3;
    if (uVar3 < DAT_00b7c4ca) {
      uVar1 = DAT_00b7c4ca;
    }
    if (DAT_00b7c4ce < uVar1) {
      uVar2 = (uint)DAT_00b7c4ca;
      if (DAT_00b7c4ca <= uVar3) {
        uVar2 = _DAT_00b7c4cc;
      }
    }
    else {
      uVar2 = (uint)DAT_00b7c4ce;
    }
    fStack_8 = (float)(uVar2 & 0xffff) * 0.00390625;
  }
  if (0.0001 < fStack_8) {
    puVar4 = &DAT_00c713a8;
    do {
      FUN_00717180(fStack_8);
      puVar4 = puVar4 + 0x100;
    } while ((int)puVar4 < 0xc716a8);
  }
  return;
}

