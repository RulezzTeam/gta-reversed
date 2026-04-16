/*
 * Decompiled function
 * Entry address: 0x6e5e90
 * Signature: undefined FUN_006e5e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: short * | short
 * TYPE: uint | uint
 */

uint FUN_006e5e90(short *param_1,float param_2,float param_3,float param_4,float *param_5,
                 float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
  float fStack_4;
  
  iVar10 = (int)*param_1;
  fVar1 = (float)(int)(short)(&DAT_00c22910)[iVar10 * 10];
  uVar6 = (uint)(ushort)((ushort)(param_2 < fVar1) << 8 | (ushort)(NAN(param_2) || NAN(fVar1)) << 10
                        | (ushort)(param_2 == fVar1) << 0xe);
  if (param_2 >= fVar1) {
    iVar7 = (int)param_1[1];
    fVar2 = (float)(int)(short)(&DAT_00c22910)[iVar7 * 10];
    uVar6 = (uint)(ushort)((ushort)(fVar2 < param_2) << 8 |
                           (ushort)(NAN(fVar2) || NAN(param_2)) << 10 |
                          (ushort)(fVar2 == param_2) << 0xe);
    if (fVar2 >= param_2) {
      iVar8 = (int)param_1[2];
      iVar11 = (int)(short)(&DAT_00c22912)[iVar8 * 10];
      iVar9 = (int)(short)(&DAT_00c22912)[iVar10 * 10];
      iVar4 = iVar11;
      iVar5 = iVar9;
      if ((short)(&DAT_00c22912)[iVar10 * 10] < (short)(&DAT_00c22912)[iVar8 * 10]) {
        iVar4 = iVar9;
        iVar5 = iVar11;
      }
      fVar3 = (float)iVar5;
      fVar2 = (float)iVar4;
      fStack_4 = (float)iVar9;
      uVar6 = (uint)(ushort)((ushort)(param_3 < fVar2) << 8 |
                             (ushort)(NAN(param_3) || NAN(fVar2)) << 10 |
                            (ushort)(param_3 == fVar2) << 0xe);
      if ((param_3 >= fVar2) &&
         (uVar6 = (uint)(ushort)((ushort)(param_3 < fVar3) << 8 |
                                 (ushort)(NAN(param_3) || NAN(fVar3)) << 10 |
                                (ushort)(param_3 == fVar3) << 0xe),
         param_3 < fVar3 != (param_3 == fVar3))) {
        fVar1 = (param_2 - fVar1) /
                (float)((int)(short)(&DAT_00c22910)[iVar7 * 10] -
                       (int)(short)(&DAT_00c22910)[iVar10 * 10]);
        fVar2 = (param_3 - fStack_4) / (float)(iVar11 - iVar9);
        if ((&DAT_00c22910)[iVar10 * 10] == (&DAT_00c22910)[iVar8 * 10]) {
          fVar3 = fVar2 + fVar1;
          if (fVar3 < 1.0 == (fVar3 == 1.0)) {
            return (uint)(ushort)((ushort)(fVar3 < 1.0) << 8 | (ushort)NAN(fVar3) << 10 |
                                 (ushort)(fVar3 == 1.0) << 0xe);
          }
          *param_5 = ((float)(&DAT_00c22914)[iVar7 * 5] - (float)(&DAT_00c22914)[iVar10 * 5]) *
                     fVar1 + ((float)(&DAT_00c22914)[iVar8 * 5] - (float)(&DAT_00c22914)[iVar10 * 5]
                             ) * fVar2 + (float)(&DAT_00c22914)[iVar10 * 5];
          if (param_6 != (float *)0x0) {
            iVar10 = (int)*param_1;
            *param_6 = (*(float *)(&DAT_00c22918 + param_1[2] * 0x14) -
                       *(float *)(&DAT_00c22918 + iVar10 * 0x14)) * fVar2 +
                       (*(float *)(&DAT_00c22918 + param_1[1] * 0x14) -
                       *(float *)(&DAT_00c22918 + iVar10 * 0x14)) * fVar1 +
                       *(float *)(&DAT_00c22918 + iVar10 * 0x14);
            iVar10 = (int)*param_1;
            *param_7 = (*(float *)(&DAT_00c2291c + param_1[1] * 0x14) -
                       *(float *)(&DAT_00c2291c + iVar10 * 0x14)) * fVar1 +
                       (*(float *)(&DAT_00c2291c + param_1[2] * 0x14) -
                       *(float *)(&DAT_00c2291c + iVar10 * 0x14)) * fVar2 +
                       *(float *)(&DAT_00c2291c + iVar10 * 0x14);
          }
        }
        else {
          if (fVar1 < fVar2) {
            return (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                                  (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                 (ushort)(fVar1 == fVar2) << 0xe);
          }
          fVar1 = 1.0 - fVar1;
          *param_5 = ((float)(&DAT_00c22914)[iVar10 * 5] - (float)(&DAT_00c22914)[iVar7 * 5]) *
                     fVar1 + ((float)(&DAT_00c22914)[iVar8 * 5] - (float)(&DAT_00c22914)[iVar7 * 5])
                             * fVar2 + (float)(&DAT_00c22914)[iVar7 * 5];
          if (param_6 != (float *)0x0) {
            iVar10 = (int)param_1[1];
            *param_6 = (*(float *)(&DAT_00c22918 + param_1[2] * 0x14) -
                       *(float *)(&DAT_00c22918 + iVar10 * 0x14)) * fVar2 +
                       (*(float *)(&DAT_00c22918 + *param_1 * 0x14) -
                       *(float *)(&DAT_00c22918 + iVar10 * 0x14)) * fVar1 +
                       *(float *)(&DAT_00c22918 + iVar10 * 0x14);
            iVar10 = (int)param_1[1];
            *param_7 = (*(float *)(&DAT_00c2291c + param_1[2] * 0x14) -
                       *(float *)(&DAT_00c2291c + iVar10 * 0x14)) * fVar2 +
                       (*(float *)(&DAT_00c2291c + *param_1 * 0x14) -
                       *(float *)(&DAT_00c2291c + iVar10 * 0x14)) * fVar1 +
                       *(float *)(&DAT_00c2291c + iVar10 * 0x14);
          }
        }
        fVar1 = *param_5 - 6.0;
        uVar6 = (uint)(ushort)((ushort)(fVar1 < param_4) << 8 |
                               (ushort)(NAN(fVar1) || NAN(param_4)) << 10 |
                              (ushort)(fVar1 == param_4) << 0xe);
        if ((fVar1 < param_4 || (fVar1 == param_4) != 0) || ((*(byte *)(param_1 + 3) & 4) == 0)) {
          fVar1 = *param_5 + 20.0;
          uVar12 = (ushort)(fVar1 < param_4) << 8 | (ushort)(NAN(fVar1) || NAN(param_4)) << 10 |
                   (ushort)(fVar1 == param_4) << 0xe;
          uVar6 = (uint)uVar12;
          if (fVar1 >= param_4) {
            return CONCAT31((uint3)(byte)(uVar12 >> 8),1);
          }
        }
      }
    }
  }
  return uVar6;
}

