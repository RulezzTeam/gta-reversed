/*
 * Decompiled function
 * Entry address: 0x5902b0
 * Signature: undefined FUN_005902b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005900b0 @ 0x5900b0 | (global)
 * CALLEE: thunk_FUN_00745270 @ 0x619410 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005902b0(undefined4 param_1,char param_2)

{
  int iVar1;
  
  if (DAT_00bab318 == '\0') {
    if (param_2 == '\0') {
      FUN_005900b0(0,0);
    }
    DAT_008d093c = 0xffffffff;
    iVar1 = thunk_FUN_00745270();
    _DAT_00bab340 = (float)iVar1;
    if (iVar1 < 0) {
      _DAT_00bab340 = _DAT_00bab340 + 4.2949673e+09;
    }
    _DAT_00bab340 = _DAT_00bab340 * 0.001;
    DAT_00bab318 = '\x01';
  }
  return;
}

