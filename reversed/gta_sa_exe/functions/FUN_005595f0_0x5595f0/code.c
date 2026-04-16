/*
 * Decompiled function
 * Entry address: 0x5595f0
 * Signature: undefined FUN_005595f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: byte | byte
 */

short FUN_005595f0(float *param_1,float param_2)

{
  float fVar1;
  byte bVar2;
  
  fVar1 = *param_1 + 40.0;
  bVar2 = fVar1 < param_2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(param_2)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar1 == param_2) << 0xe) >> 8);
  if (fVar1 >= param_2) {
    fVar1 = *param_1 - 40.0;
    bVar2 = fVar1 < param_2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(param_2)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == param_2) << 0xe) >> 8);
    if (fVar1 < param_2 || (fVar1 == param_2) != 0) {
      return (ushort)bVar2 << 8;
    }
  }
  *param_1 = param_2;
  return CONCAT11(bVar2,1);
}

