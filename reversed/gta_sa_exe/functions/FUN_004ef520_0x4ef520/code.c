/*
 * Decompiled function
 * Entry address: 0x4ef520
 * Signature: undefined FUN_004ef520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: short | short
 */

uint FUN_004ef520(short param_1)

{
  byte bVar1;
  int iVar2;
  int in_ECX;
  short sVar3;
  
  bVar1 = 0;
  sVar3 = 0;
  do {
    iVar2 = sVar3 * 0x74 + in_ECX;
    if ((*(short *)(iVar2 + 0x5c) != 0) && (*(short *)(iVar2 + 4) == param_1)) {
      if (*(short *)(iVar2 + 0x62) != 0) {
        return CONCAT22((short)((uint)iVar2 >> 0x10),2);
      }
      bVar1 = 1;
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 300);
  return (uint)bVar1;
}

