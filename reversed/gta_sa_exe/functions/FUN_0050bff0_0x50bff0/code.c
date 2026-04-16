/*
 * Decompiled function
 * Entry address: 0x50bff0
 * Signature: undefined FUN_0050bff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: byte | byte
 */

short FUN_0050bff0(void)

{
  short sVar1;
  byte bVar2;
  int in_ECX;
  
  sVar1 = *(short *)(in_ECX + 0x830);
  bVar2 = (byte)((ushort)sVar1 >> 8);
  if ((((sVar1 != 7) && (sVar1 != 0x22)) && (sVar1 != 8)) &&
     (((sVar1 != 0x33 && (sVar1 != 0x2d)) && ((sVar1 != 0x2e && (sVar1 != 0x41)))))) {
    return (ushort)bVar2 << 8;
  }
  return CONCAT11(bVar2,1);
}

