/*
 * Decompiled function
 * Entry address: 0x4e3870
 * Signature: undefined FUN_004e3870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: uint3 | uint3
 */

uint FUN_004e3870(void)

{
  short sVar1;
  uint uVar2;
  uint3 uVar3;
  
  uVar2 = 0;
  do {
    sVar1 = (short)uVar2;
    if ((&DAT_00b61c38)[sVar1 * 0xe] == 0) {
      uVar3 = (uint3)(uVar2 >> 8);
      if (sVar1 == -1) {
        return (uint)uVar3 << 8;
      }
      DAT_00b61408 = sVar1;
      (&DAT_00b61c52)[sVar1 * 0x1c] = 1;
      (&DAT_00b61c38)[sVar1 * 0xe] = 4;
      return CONCAT31(uVar3,1);
    }
    uVar2 = uVar2 + 1;
  } while ((short)uVar2 < 5);
  return uVar2 & 0xffffff00;
}

