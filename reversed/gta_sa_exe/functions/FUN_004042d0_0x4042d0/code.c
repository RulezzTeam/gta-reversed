/*
 * Decompiled function
 * Entry address: 0x4042d0
 * Signature: undefined FUN_004042d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: ushort | ushort
 */

ushort FUN_004042d0(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  ushort uVar3;
  
  fVar2 = *in_ECX - param_2;
  fVar1 = *param_1;
  uVar3 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
          (ushort)(fVar2 == fVar1) << 0xe;
  if (fVar2 < fVar1 || (fVar2 == fVar1) != 0) {
    fVar2 = param_2 + in_ECX[2];
    fVar1 = *param_1;
    uVar3 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
            (ushort)(fVar2 == fVar1) << 0xe;
    if (fVar2 >= fVar1) {
      fVar2 = in_ECX[3] - param_2;
      fVar1 = param_1[1];
      uVar3 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
              (ushort)(fVar2 == fVar1) << 0xe;
      if (fVar2 < fVar1 || (fVar2 == fVar1) != 0) {
        param_2 = param_2 + in_ECX[1];
        fVar1 = param_1[1];
        uVar3 = (ushort)(param_2 < fVar1) << 8 | (ushort)(NAN(param_2) || NAN(fVar1)) << 10 |
                (ushort)(param_2 == fVar1) << 0xe;
        if (param_2 >= fVar1) {
          return CONCAT11((char)(uVar3 >> 8),1);
        }
      }
    }
  }
  return uVar3;
}

