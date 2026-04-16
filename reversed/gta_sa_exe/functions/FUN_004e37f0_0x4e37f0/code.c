/*
 * Decompiled function
 * Entry address: 0x4e37f0
 * Signature: undefined FUN_004e37f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: short | short
 */

uint FUN_004e37f0(void)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  
  sVar2 = 0;
  sVar3 = -1;
  while ((uVar1 = sVar2 * 0x1c, sVar4 = sVar3, (&DAT_00b61c38)[sVar2 * 0xe] != 0 ||
         (sVar4 = sVar2, sVar3 == -1))) {
    sVar2 = sVar2 + 1;
    sVar3 = sVar4;
    if (4 < sVar2) {
      return uVar1 & 0xffffff00;
    }
  }
  if (sVar2 != -1) {
    (&DAT_00b61c51)[sVar3 * 0x1c] = 1;
    (&DAT_00b61c51)[sVar2 * 0x1c] = 1;
    (&DAT_00b61c38)[sVar3 * 0xe] = 4;
    (&DAT_00b61c38)[sVar2 * 0xe] = 4;
    DAT_00b61408 = sVar3;
    DAT_00b61404 = sVar2;
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return 0xffffff00;
}

