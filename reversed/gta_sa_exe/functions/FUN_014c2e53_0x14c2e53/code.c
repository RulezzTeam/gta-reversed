/*
 * Decompiled function
 * Entry address: 0x14c2e53
 * Signature: undefined FUN_014c2e53(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_014c2e53(int param_1)

{
  uint uVar1;
  
  uVar1 = _DAT_10009df0;
  while( true ) {
    if (_DAT_10009df0 + _DAT_10009dec * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}

