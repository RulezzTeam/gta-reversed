/*
 * Decompiled function
 * Entry address: 0x417470
 * Signature: undefined FUN_00417470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 */

uint FUN_00417470(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  ushort uVar9;
  
  fVar1 = param_1[4] - *param_1;
  fVar2 = param_1[5] - param_1[1];
  fVar3 = param_1[6] - param_1[2];
  fVar4 = SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
  fVar5 = *param_2 - *param_1;
  fVar6 = param_2[1] - param_1[1];
  fVar7 = param_2[2] - param_1[2];
  if (1e-06 <= fVar4) {
    fVar1 = (fVar6 * fVar2 + fVar5 * fVar1 + fVar7 * fVar3) * -2.0;
    fVar4 = fVar4 * fVar4;
    fVar2 = param_1[1] * param_2[1] + *param_1 * *param_2 + param_1[2] * param_2[2];
    fVar2 = fVar1 * fVar1 -
            (((*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2] +
              *param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2]) -
             (fVar2 + fVar2)) - param_2[3] * param_2[3]) * fVar4 * 4.0;
    uVar8 = (uint)(ushort)((ushort)(fVar2 < 0.0) << 8 | (ushort)NAN(fVar2) << 10 |
                          (ushort)(fVar2 == 0.0) << 0xe);
    if (fVar2 >= 0.0) {
      fVar1 = (-fVar1 - SQRT(fVar2)) / (fVar4 + fVar4);
      uVar8 = (uint)(ushort)((ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                            (ushort)(fVar1 == 0.0) << 0xe);
      if (fVar1 >= 0.0) {
        uVar9 = (ushort)(fVar1 < 1.0) << 8 | (ushort)NAN(fVar1) << 10 |
                (ushort)(fVar1 == 1.0) << 0xe;
        uVar8 = (uint)uVar9;
        if (fVar1 < 1.0 || (fVar1 == 1.0) != 0) {
          return CONCAT31((uint3)(byte)(uVar9 >> 8),1);
        }
      }
    }
  }
  else {
    fVar1 = fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7;
    fVar2 = param_2[3] * param_2[3];
    uVar9 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
            (ushort)(fVar2 == fVar1) << 0xe;
    uVar8 = (uint)uVar9;
    if (fVar2 >= fVar1) {
      return CONCAT31((uint3)(byte)(uVar9 >> 8),1);
    }
  }
  return uVar8;
}

