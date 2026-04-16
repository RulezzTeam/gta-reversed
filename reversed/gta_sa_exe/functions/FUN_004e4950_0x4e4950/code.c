/*
 * Decompiled function
 * Entry address: 0x4e4950
 * Signature: undefined FUN_004e4950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 */

undefined4 FUN_004e4950(void)

{
  short sVar1;
  short sVar2;
  
  sVar1 = 0;
  do {
    sVar2 = (short)(((int)sVar1 + (int)DAT_00b61414) % 5);
    if ((&DAT_00b61c38)[sVar2 * 0xe] == 0) break;
    sVar1 = sVar1 + 1;
  } while (sVar1 < 5);
  if (sVar1 == 5) {
    return CONCAT22((short)((uint)(sVar2 * 0x1c) >> 0x10),0xffff);
  }
  DAT_00b61414 = (short)((sVar2 + 1) % 5);
  return CONCAT22((short)((uint)((sVar2 + 1) / 5) >> 0x10),sVar2);
}

