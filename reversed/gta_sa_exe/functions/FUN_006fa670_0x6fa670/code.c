/*
 * Decompiled function
 * Entry address: 0x6fa670
 * Signature: undefined FUN_006fa670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 */

undefined4 FUN_006fa670(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 >> 2 & 3;
  if (uVar1 == 1) {
    return 2;
  }
  if (uVar1 != 2) {
    if (uVar1 != 3) {
      return 0x10;
    }
    return 8;
  }
  return 4;
}

