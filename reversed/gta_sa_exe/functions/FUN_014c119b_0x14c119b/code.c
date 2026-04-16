/*
 * Decompiled function
 * Entry address: 0x14c119b
 * Signature: undefined FUN_014c119b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014c1d4a @ 0x14c1d4a | (global)
 * CALLEE: ? @ (ram, 0x10006048, 4) | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014c119b(void)

{
  FUN_014c1d4a();
  if (_DAT_10007068 != -1) {
    (*_DAT_10006048)(_DAT_10007068);
    _DAT_10007068 = -1;
  }
  return;
}

