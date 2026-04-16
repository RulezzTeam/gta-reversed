/*
 * Decompiled function
 * Entry address: 0x410090
 * Signature: undefined FUN_00410090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: uint3 | uint3
 * TYPE: uint | uint
 */

uint FUN_00410090(float *param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float *in_ECX;
  uint3 uVar4;
  
  fVar1 = (in_ECX[1] - param_1[1]) * (in_ECX[1] - param_1[1]) +
          (*in_ECX - *param_1) * (*in_ECX - *param_1) +
          (in_ECX[2] - param_1[2]) * (in_ECX[2] - param_1[2]);
  fVar2 = (param_1[3] + in_ECX[3]) * (param_1[3] + in_ECX[3]);
  uVar4 = (uint3)(CONCAT22((short)((uint)param_1 >> 0x10),
                           (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                           (ushort)(fVar2 == fVar1) << 0xe) >> 8);
  uVar3 = CONCAT31(uVar4,1);
  if ((uVar3 & 0x4100) != 0) {
    uVar3 = (uint)uVar4 << 8;
  }
  return uVar3;
}

