/*
 * Decompiled function
 * Entry address: 0x4138d0
 * Signature: undefined FUN_004138d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: ushort | ushort
 */

ushort FUN_004138d0(float param_1,float param_2,float param_3,float param_4,float param_5,
                   float param_6,float param_7,float param_8)

{
  float fVar1;
  ushort uVar2;
  
  fVar1 = ((param_5 - param_1) * param_4 - (param_6 - param_2) * param_3) *
          (((param_5 - param_1) + param_7) * param_4 - ((param_6 - param_2) + param_8) * param_3);
  uVar2 = (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe;
  if (fVar1 < 0.0 || (fVar1 == 0.0) != 0) {
    fVar1 = ((param_1 - param_5) * param_8 - (param_2 - param_6) * param_7) *
            (((param_1 - param_5) + param_3) * param_8 - ((param_2 - param_6) + param_4) * param_7);
    uVar2 = (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe;
    if (fVar1 < 0.0 || (fVar1 == 0.0) != 0) {
      return CONCAT11((char)(uVar2 >> 8),1);
    }
  }
  return uVar2;
}

