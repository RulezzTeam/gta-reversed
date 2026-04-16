/*
 * Decompiled function
 * Entry address: 0x6fa6a0
 * Signature: undefined FUN_006fa6a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 */

undefined4 FUN_006fa6a0(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 >> 4 & 3;
  if (uVar1 == 1) {
    return 1;
  }
  if (uVar1 != 2) {
    if (uVar1 != 3) {
      return 0;
    }
    return 3;
  }
  return 2;
}

