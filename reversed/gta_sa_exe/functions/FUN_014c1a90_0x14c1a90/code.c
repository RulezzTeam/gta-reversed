/*
 * Decompiled function
 * Entry address: 0x14c1a90
 * Signature: undefined FUN_014c1a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10006010, 4) | (global)
 * CALLEE: FUN_014c1948 @ 0x14c1948 | (global)
 * CALLEE: FUN_014c2e0b @ 0x14c2e0b | (global)
 * CALLEE: FUN_014c365c @ 0x14c365c | (global)
 * CALLEE: ? @ (ram, 0x10006000, 4) | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_014c1a90(int param_1)

{
  int iVar1;
  
  _DAT_1000a028 = (*_DAT_10006010)(param_1 == 0,0x1000,0);
  if (_DAT_1000a028 != 0) {
    _DAT_1000a02c = FUN_014c1948();
    if (_DAT_1000a02c == 3) {
      iVar1 = FUN_014c2e0b(0x3f8);
    }
    else {
      if (_DAT_1000a02c != 2) {
        return 1;
      }
      iVar1 = FUN_014c365c();
    }
    if (iVar1 != 0) {
      return 1;
    }
    (*_DAT_10006000)(_DAT_1000a028);
  }
  return 0;
}

