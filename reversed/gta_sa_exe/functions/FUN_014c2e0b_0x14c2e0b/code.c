/*
 * Decompiled function
 * Entry address: 0x14c2e0b
 * Signature: undefined FUN_014c2e0b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x100060a4, 4) | (global)
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_014c2e0b(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  _DAT_10009df0 = (*_DAT_100060a4)(_DAT_1000a028,0,0x140);
  if (_DAT_10009df0 == 0) {
    return 0;
  }
  _DAT_10009de8 = 0;
  _DAT_10009dec = 0;
  _DAT_10009de4 = _DAT_10009df0;
  _DAT_10009df4 = uVar1;
  _DAT_10009ddc = 0x10;
  return 1;
}

