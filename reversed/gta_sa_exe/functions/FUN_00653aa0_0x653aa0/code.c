/*
 * Decompiled function
 * Entry address: 0x653aa0
 * Signature: undefined FUN_00653aa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: int | int
 */

short FUN_00653aa0(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  byte bVar4;
  int in_ECX;
  
  cVar3 = FUN_005df8f0();
  if (cVar3 == '\0') {
    fVar2 = 12.0;
  }
  else {
    fVar2 = 20.0;
  }
  fVar1 = *(float *)(in_ECX + 0x10);
  bVar4 = fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8);
  if (fVar2 < fVar1) {
    return CONCAT11(bVar4,1);
  }
  return (ushort)bVar4 << 8;
}

