/*
 * Decompiled function
 * Entry address: 0x14c0e80
 * Signature: undefined FUN_014c0e80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1000602c, 4) | (global)
 * CALLEE: FUN_014c1a90 @ 0x14c1a90 | (global)
 * CALLEE: FUN_014c1147 @ 0x14c1147 | (global)
 * CALLEE: FUN_014c1aed @ 0x14c1aed | (global)
 * CALLEE: ? @ (ram, 0x10006028, 4) | (global)
 * CALLEE: FUN_014c17e9 @ 0x14c17e9 | (global)
 * CALLEE: FUN_014c12d3 @ 0x14c12d3 | (global)
 * CALLEE: FUN_014c159c @ 0x14c159c | (global)
 * CALLEE: FUN_014c14e3 @ 0x14c14e3 | (global)
 * CALLEE: FUN_014c1029 @ 0x14c1029 | (global)
 * CALLEE: FUN_014c1067 @ 0x14c1067 | (global)
 * CALLEE: FUN_014c148f @ 0x14c148f | (global)
 * CALLEE: FUN_014c119b @ 0x14c119b | (global)
 * CALLEE: FUN_014c1233 @ 0x14c1233 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_014c0e80(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 1) {
    _DAT_10009a80 = (*_DAT_1000602c)();
    iVar1 = FUN_014c1a90(1);
    if (iVar1 != 0) {
      _DAT_10009a8c = _DAT_10009a80 >> 8 & 0xff;
      _DAT_10009a88 = _DAT_10009a80 & 0xff;
      _DAT_10009a80 = _DAT_10009a80 >> 0x10;
      _DAT_10009a84 = _DAT_10009a88 * 0x100 + _DAT_10009a8c;
      iVar1 = FUN_014c1147();
      if (iVar1 != 0) {
        _DAT_1000a158 = (*_DAT_10006028)();
        _DAT_10009a6c = FUN_014c17e9();
        FUN_014c12d3();
        FUN_014c159c();
        FUN_014c14e3();
        FUN_014c1029();
        _DAT_10009a68 = _DAT_10009a68 + 1;
        goto LAB_014c0f53;
      }
      FUN_014c1aed();
    }
LAB_014c0ee0:
    uVar2 = 0;
  }
  else {
    if (param_2 == 0) {
      if (_DAT_10009a68 < 1) goto LAB_014c0ee0;
      _DAT_10009a68 = _DAT_10009a68 + -1;
      if (_DAT_10009ab8 == 0) {
        FUN_014c1067();
      }
      FUN_014c148f();
      FUN_014c119b();
      FUN_014c1aed();
    }
    else if (param_2 == 3) {
      FUN_014c1233(0);
    }
LAB_014c0f53:
    uVar2 = 1;
  }
  return uVar2;
}

