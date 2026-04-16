/*
 * Decompiled function
 * Entry address: 0x14c1b95
 * Signature: undefined FUN_014c1b95(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014c1bce @ 0x14c1bce | (global)
 * CALLEE: ? @ (ram, 0x10009bc8, 4) | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014c1b95(void)

{
  if ((_DAT_10009a74 == 1) || ((_DAT_10009a74 == 0 && (_DAT_10009a78 == 1)))) {
    FUN_014c1bce(0xfc);
    if (_DAT_10009bc8 != (code *)0x0) {
      (*_DAT_10009bc8)();
    }
    FUN_014c1bce(0xff);
  }
  return;
}

