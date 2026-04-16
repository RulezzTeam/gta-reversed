/*
 * Decompiled function
 * Entry address: 0x14c1029
 * Signature: undefined FUN_014c1029(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1000a154, 4) | (global)
 * CALLEE: FUN_014c112d @ 0x14c112d | (global)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014c1029(void)

{
  if (_DAT_1000a154 != (code *)0x0) {
    (*_DAT_1000a154)();
  }
  FUN_014c112d(0x10007008,0x10007010);
  FUN_014c112d(0x10007000,0x10007004);
  return;
}

