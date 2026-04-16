/*
 * Decompiled function
 * Entry address: 0x4c7e10
 * Signature: undefined FUN_004c7e10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004c7e10(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - 2;
  if ((uVar1 == 0) && (_DAT_00c81320 != 0x10)) {
    uVar1 = (uint)_DAT_00c8131c;
    if ((_DAT_00c8131c != 0x10) && ((_DAT_00c81320 != 8 && (_DAT_00c8131c != 8)))) {
      return uVar1 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

