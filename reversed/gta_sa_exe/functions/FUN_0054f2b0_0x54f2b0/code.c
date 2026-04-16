/*
 * Decompiled function
 * Entry address: 0x54f2b0
 * Signature: undefined FUN_0054f2b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: int | int
 */

uint FUN_0054f2b0(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  uint uVar8;
  int in_ECX;
  ushort uVar9;
  
  fVar6 = param_6;
  fVar5 = param_5;
  fVar4 = param_4;
  if (*(int *)(in_ECX + 0x14) == 0) {
    pfVar7 = (float *)(in_ECX + 4);
  }
  else {
    pfVar7 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
  }
  fVar1 = *pfVar7;
  fVar2 = pfVar7[1];
  fVar3 = pfVar7[2];
  if (param_4 < param_1) {
    param_4 = param_1;
    param_1 = fVar4;
  }
  if (param_5 < param_2) {
    param_5 = param_2;
    param_2 = fVar5;
  }
  if (param_6 < param_3) {
    param_6 = param_3;
    param_3 = fVar6;
  }
  uVar8 = (uint)(ushort)((ushort)(fVar1 < param_1) << 8 | (ushort)(NAN(fVar1) || NAN(param_1)) << 10
                        | (ushort)(fVar1 == param_1) << 0xe);
  if (fVar1 >= param_1) {
    uVar8 = (uint)(ushort)((ushort)(fVar1 < param_4) << 8 |
                           (ushort)(NAN(fVar1) || NAN(param_4)) << 10 |
                          (ushort)(fVar1 == param_4) << 0xe);
    if (fVar1 < param_4 != (fVar1 == param_4)) {
      uVar8 = (uint)(ushort)((ushort)(fVar2 < param_2) << 8 |
                             (ushort)(NAN(fVar2) || NAN(param_2)) << 10 |
                            (ushort)(fVar2 == param_2) << 0xe);
      if (fVar2 >= param_2) {
        uVar8 = (uint)(ushort)((ushort)(fVar2 < param_5) << 8 |
                               (ushort)(NAN(fVar2) || NAN(param_5)) << 10 |
                              (ushort)(fVar2 == param_5) << 0xe);
        if (fVar2 < param_5 != (fVar2 == param_5)) {
          uVar8 = (uint)(ushort)((ushort)(fVar3 < param_3) << 8 |
                                 (ushort)(NAN(fVar3) || NAN(param_3)) << 10 |
                                (ushort)(fVar3 == param_3) << 0xe);
          if (fVar3 >= param_3) {
            uVar9 = (ushort)(fVar3 < param_6) << 8 | (ushort)(NAN(fVar3) || NAN(param_6)) << 10 |
                    (ushort)(fVar3 == param_6) << 0xe;
            uVar8 = (uint)uVar9;
            if (fVar3 < param_6 != (fVar3 == param_6)) {
              return CONCAT31((uint3)(byte)(uVar9 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar8;
}

