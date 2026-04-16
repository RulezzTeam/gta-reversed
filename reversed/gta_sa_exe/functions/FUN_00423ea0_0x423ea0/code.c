/*
 * Decompiled function
 * Entry address: 0x423ea0
 * Signature: undefined FUN_00423ea0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_00423ea0(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((&DAT_00969084)[(short)uVar1] == param_1) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
  } while ((short)uVar1 < 2);
  return uVar1 & 0xffffff00;
}

