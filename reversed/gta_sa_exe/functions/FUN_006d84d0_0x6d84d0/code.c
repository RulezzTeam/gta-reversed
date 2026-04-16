/*
 * Decompiled function
 * Entry address: 0x6d84d0
 * Signature: undefined FUN_006d84d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 */

uint FUN_006d84d0(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  int in_ECX;
  float *pfVar6;
  int iVar7;
  ushort uVar8;
  
  iVar3 = *(int *)(in_ECX + 0x14);
  pfVar6 = (float *)(iVar3 + 0x30);
  if (iVar3 == 0) {
    pfVar6 = (float *)(in_ECX + 4);
  }
  param_1 = param_1 - *pfVar6;
  iVar7 = iVar3 + 0x30;
  if (iVar3 == 0) {
    iVar7 = in_ECX + 4;
  }
  param_2 = param_2 - *(float *)(iVar7 + 4);
  if (iVar3 == 0) {
    iVar3 = in_ECX + 4;
  }
  else {
    iVar3 = iVar3 + 0x30;
  }
  param_3 = param_3 - *(float *)(iVar3 + 8);
  pfVar4 = (float *)FUN_00535300();
  pfVar6 = *(float **)(in_ECX + 0x14);
  fVar1 = param_1 * *pfVar6 + param_2 * pfVar6[1] + param_3 * pfVar6[2];
  fVar2 = *pfVar4 - param_4;
  uVar5 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                        (ushort)(fVar1 == fVar2) << 0xe);
  if (fVar1 >= fVar2) {
    fVar2 = param_4 + pfVar4[3];
    uVar5 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                          (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
      fVar1 = param_1 * pfVar6[4] + param_2 * pfVar6[5] + param_3 * pfVar6[6];
      fVar2 = pfVar4[1] - param_4;
      uVar5 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                            | (ushort)(fVar1 == fVar2) << 0xe);
      if (fVar1 >= fVar2) {
        fVar2 = param_4 + pfVar4[4];
        uVar5 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                              (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
          fVar1 = param_1 * pfVar6[8] + param_2 * pfVar6[9] + param_3 * pfVar6[10];
          fVar2 = pfVar4[2] - param_4;
          uVar5 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                                 (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                (ushort)(fVar1 == fVar2) << 0xe);
          if (fVar1 >= fVar2) {
            param_4 = param_4 + pfVar4[5];
            uVar8 = (ushort)(fVar1 < param_4) << 8 | (ushort)(NAN(fVar1) || NAN(param_4)) << 10 |
                    (ushort)(fVar1 == param_4) << 0xe;
            uVar5 = (uint)uVar8;
            if (fVar1 < param_4 || (fVar1 == param_4) != 0) {
              return CONCAT31((uint3)(byte)(uVar8 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar5;
}

