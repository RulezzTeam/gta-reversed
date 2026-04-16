/*
 * Decompiled function
 * Entry address: 0x4487d0
 * Signature: undefined FUN_004487d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: ushort | ushort
 */

ushort FUN_004487d0(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  ushort uVar4;
  
  fVar1 = in_ECX[2] - param_4;
  uVar4 = (ushort)(fVar1 < param_3) << 8 | (ushort)(NAN(fVar1) || NAN(param_3)) << 10 |
          (ushort)(fVar1 == param_3) << 0xe;
  if (fVar1 < param_3 || (fVar1 == param_3) != 0) {
    fVar1 = param_4 + in_ECX[7];
    uVar4 = (ushort)(fVar1 < param_3) << 8 | (ushort)(NAN(fVar1) || NAN(param_3)) << 10 |
            (ushort)(fVar1 == param_3) << 0xe;
    if (fVar1 >= param_3) {
      fVar1 = (param_2 - in_ECX[1]) * in_ECX[4] + (param_1 - *in_ECX) * in_ECX[3];
      fVar3 = -param_4;
      uVar4 = (ushort)(fVar1 < fVar3) << 8 | (ushort)(NAN(fVar1) || NAN(fVar3)) << 10 |
              (ushort)(fVar1 == fVar3) << 0xe;
      if (fVar1 >= fVar3) {
        fVar2 = param_4 + in_ECX[8];
        uVar4 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                (ushort)(fVar1 == fVar2) << 0xe;
        if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
          fVar1 = (param_2 - in_ECX[1]) * in_ECX[6] + (param_1 - *in_ECX) * in_ECX[5];
          uVar4 = (ushort)(fVar1 < fVar3) << 8 | (ushort)(NAN(fVar1) || NAN(fVar3)) << 10 |
                  (ushort)(fVar1 == fVar3) << 0xe;
          if (fVar1 >= fVar3) {
            param_4 = param_4 + in_ECX[9];
            uVar4 = (ushort)(fVar1 < param_4) << 8 | (ushort)(NAN(fVar1) || NAN(param_4)) << 10 |
                    (ushort)(fVar1 == param_4) << 0xe;
            if (fVar1 < param_4 || (fVar1 == param_4) != 0) {
              return CONCAT11((char)(uVar4 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar4;
}

