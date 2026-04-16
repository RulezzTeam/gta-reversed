/*
 * Decompiled function
 * Entry address: 0x448740
 * Signature: undefined FUN_00448740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: ushort | ushort
 */

ushort FUN_00448740(float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  ushort uVar3;
  
  fVar1 = in_ECX[2];
  uVar3 = (ushort)(param_3 < fVar1) << 8 | (ushort)(NAN(param_3) || NAN(fVar1)) << 10 |
          (ushort)(param_3 == fVar1) << 0xe;
  if (param_3 >= fVar1) {
    fVar1 = in_ECX[7];
    uVar3 = (ushort)(param_3 < fVar1) << 8 | (ushort)(NAN(param_3) || NAN(fVar1)) << 10 |
            (ushort)(param_3 == fVar1) << 0xe;
    if (param_3 < fVar1 || (param_3 == fVar1) != 0) {
      fVar1 = (param_2 - in_ECX[1]) * in_ECX[4] + (param_1 - *in_ECX) * in_ECX[3];
      uVar3 = (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe;
      if (fVar1 >= 0.0) {
        fVar2 = in_ECX[8];
        uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                (ushort)(fVar1 == fVar2) << 0xe;
        if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
          fVar1 = (param_2 - in_ECX[1]) * in_ECX[6] + (param_1 - *in_ECX) * in_ECX[5];
          uVar3 = (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                  (ushort)(fVar1 == 0.0) << 0xe;
          if (fVar1 >= 0.0) {
            fVar2 = in_ECX[9];
            uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                    (ushort)(fVar1 == fVar2) << 0xe;
            if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
              return CONCAT11((char)(uVar3 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar3;
}

