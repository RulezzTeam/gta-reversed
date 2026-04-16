/*
 * Decompiled function
 * Entry address: 0x585b20
 * Signature: undefined FUN_00585b20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00585960 @ 0x585960 | (global)
 * CALLEE: FUN_0056e400 @ 0x56e400 | (global)
 * CALLEE: FUN_00583530 @ 0x583530 | (global)
 * CALLEE: thunk_FUN_005832f5 @ 0x5832f0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00585b20(void)

{
  int iVar1;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = FUN_0056e210(0xffffffff);
  if (iVar1 != 0) {
    DAT_00ba67a1 = 1;
    FUN_00585960();
    FUN_0056e400(&uStack_c,0);
    if ((DAT_00a444a1 != '\0') || (DAT_00a444a4 != '\0')) {
      uStack_8 = 0;
      uStack_c = 0;
    }
    uStack_14 = uStack_c;
    uStack_10 = uStack_8;
    FUN_00583530(&fStack_1c,&uStack_14);
    thunk_FUN_005832f5(&fStack_1c);
    DAT_00ba67b8 = uStack_c;
    _DAT_00ba67b0 = 320.0 - _DAT_00ba67ac * fStack_1c;
    _DAT_00ba67bc = uStack_8;
    DAT_00ba67a1 = 0;
    _DAT_00ba67b4 = _DAT_00ba67ac * fStack_18 + 224.0;
  }
  return;
}

