/*
 * Decompiled function
 * Entry address: 0x4120c0
 * Signature: undefined FUN_004120c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: ushort | ushort
 */

ushort FUN_004120c0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  
  fVar2 = *param_1 + param_1[3];
  fVar1 = *param_2;
  uVar3 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
          (ushort)(fVar2 == fVar1) << 0xe;
  if (fVar2 >= fVar1) {
    fVar2 = *param_1 - param_1[3];
    fVar1 = param_2[3];
    uVar3 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
            (ushort)(fVar2 == fVar1) << 0xe;
    if (fVar2 < fVar1 || (fVar2 == fVar1) != 0) {
      fVar2 = param_1[3] + param_1[1];
      fVar1 = param_2[1];
      uVar3 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
              (ushort)(fVar2 == fVar1) << 0xe;
      if (fVar2 >= fVar1) {
        fVar2 = param_1[1] - param_1[3];
        fVar1 = param_2[4];
        uVar3 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                (ushort)(fVar2 == fVar1) << 0xe;
        if (fVar2 < fVar1 || (fVar2 == fVar1) != 0) {
          fVar2 = param_1[2] + param_1[3];
          fVar1 = param_2[2];
          uVar3 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                  (ushort)(fVar2 == fVar1) << 0xe;
          if (fVar2 >= fVar1) {
            fVar2 = param_1[2] - param_1[3];
            fVar1 = param_2[5];
            uVar3 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                    (ushort)(fVar2 == fVar1) << 0xe;
            if (fVar2 < fVar1 || (fVar2 == fVar1) != 0) {
              return CONCAT11((char)(uVar3 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar3;
}

