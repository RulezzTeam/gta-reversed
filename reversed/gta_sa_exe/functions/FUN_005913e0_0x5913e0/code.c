/*
 * Decompiled function
 * Entry address: 0x5913e0
 * Signature: undefined FUN_005913e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 */

uint FUN_005913e0(float *param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int in_ECX;
  ushort uVar7;
  
  fVar2 = *param_1 - *(float *)(in_ECX + 0x48);
  iVar1 = *(int *)(in_ECX + 0x14);
  fVar3 = param_1[1] - *(float *)(in_ECX + 0x4c);
  fVar4 = param_1[2] - *(float *)(in_ECX + 0x50);
  fVar5 = ABS(*(float *)(in_ECX + 0x20) * fVar4 +
              *(float *)(in_ECX + 0x18) * fVar2 + *(float *)(in_ECX + 0x1c) * fVar3);
  param_2 = (float)*(byte *)(iVar1 + 2) * 0.5 + param_2;
  uVar6 = (uint)(ushort)((ushort)(param_2 < fVar5) << 8 | (ushort)(NAN(param_2) || NAN(fVar5)) << 10
                        | (ushort)(param_2 == fVar5) << 0xe);
  if (param_2 >= fVar5) {
    fVar5 = ABS(*(float *)(in_ECX + 0x30) * fVar4 +
                *(float *)(in_ECX + 0x28) * fVar2 + *(float *)(in_ECX + 0x2c) * fVar3);
    param_3 = (float)*(byte *)(iVar1 + 3) * 0.5 + param_3;
    uVar6 = (uint)(ushort)((ushort)(param_3 < fVar5) << 8 |
                           (ushort)(NAN(param_3) || NAN(fVar5)) << 10 |
                          (ushort)(param_3 == fVar5) << 0xe);
    if (param_3 >= fVar5) {
      fVar2 = ABS(*(float *)(in_ECX + 0x40) * fVar4 +
                  *(float *)(in_ECX + 0x38) * fVar2 + *(float *)(in_ECX + 0x3c) * fVar3);
      param_4 = (float)*(byte *)(iVar1 + 4) * 0.5 + param_4;
      uVar7 = (ushort)(param_4 < fVar2) << 8 | (ushort)(NAN(param_4) || NAN(fVar2)) << 10 |
              (ushort)(param_4 == fVar2) << 0xe;
      uVar6 = (uint)uVar7;
      if (param_4 >= fVar2) {
        return CONCAT31((uint3)(byte)(uVar7 >> 8),1);
      }
    }
  }
  return uVar6;
}

