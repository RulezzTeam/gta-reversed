/*
 * Decompiled function
 * Entry address: 0x14c43f5
 * Signature: undefined FUN_014c43f5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x100060dc, 4) | (global)
 * CALLEE: ? @ (ram, 0x100060d8, 4) | (global)
 * CALLEE: FUN_014c1db6 @ 0x14c1db6 | (global)
 * CALLEE: FUN_014c4464 @ 0x14c4464 | (global)
 * CALLEE: FUN_014c1e17 @ 0x14c1e17 | (global)
 * CALLEE: ? @ (unique, 0x10000081, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_014c43f5(int param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined4 unaff_retaddr;
  
  if (_DAT_10009c54 == 0) {
    if ((0x60 < param_1) && (param_1 < 0x7b)) {
      return param_1 + -0x20;
    }
  }
  else {
    (*_DAT_100060dc)(&DAT_10009dd8);
    pcVar1 = _DAT_100060d8;
    bVar2 = _DAT_10009dd4 != 0;
    if (bVar2) {
      (*_DAT_100060d8)(&DAT_10009dd8);
      FUN_014c1db6(0x13);
    }
    param_1 = FUN_014c4464(unaff_retaddr);
    if (bVar2) {
      FUN_014c1e17(0x13);
    }
    else {
      (*pcVar1)(&DAT_10009dd8);
    }
  }
  return param_1;
}

