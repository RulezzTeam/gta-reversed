/*
 * Decompiled function
 * Entry address: 0x5b04d0
 * Signature: undefined FUN_005b04d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050ad90 @ 0x50ad90 | (global)
 * CALLEE: FUN_00514950 @ 0x514950 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e870 @ 0x56e870 | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b04d0(void)

{
  int iVar1;
  
  if (DAT_00bc4006 != '\0') {
    iVar1 = FUN_0050ad90();
    _DAT_00bc3f08 = (float)iVar1;
    if (iVar1 < 0) {
      _DAT_00bc3f08 = _DAT_00bc3f08 + 4.2949673e+09;
    }
    _DAT_00bc3f08 = _DAT_00bc3f08 * 0.001;
    FUN_00514950();
  }
  iVar1 = FUN_0056e210(0xffffffff);
  *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 0x80;
  FUN_0056e870(0,0x461c4000);
  return;
}

