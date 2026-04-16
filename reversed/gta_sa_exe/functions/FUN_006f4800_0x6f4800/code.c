/*
 * Decompiled function
 * Entry address: 0x6f4800
 * Signature: undefined FUN_006f4800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: int | int
 */

short FUN_006f4800(void)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0xc);
  fVar2 = *(float *)(in_ECX + 4);
  bVar3 = fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8);
  if (fVar2 == fVar1) {
    return CONCAT11(bVar3,1);
  }
  return (ushort)bVar3 << 8;
}

