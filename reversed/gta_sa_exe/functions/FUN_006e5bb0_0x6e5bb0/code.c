/*
 * Decompiled function
 * Entry address: 0x6e5bb0
 * Signature: undefined FUN_006e5bb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: short * | short
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_006e5bb0(short *param_1,float param_2,float param_3,float param_4,float *param_5,
                 float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = (int)*param_1;
  fVar1 = (float)(int)(short)(&DAT_00c22910)[iVar7 * 10];
  uVar4 = (uint)(ushort)((ushort)(param_2 < fVar1) << 8 | (ushort)(NAN(param_2) || NAN(fVar1)) << 10
                        | (ushort)(param_2 == fVar1) << 0xe);
  if (param_2 >= fVar1) {
    iVar5 = (int)param_1[1];
    fVar2 = (float)(int)(short)(&DAT_00c22910)[iVar5 * 10];
    if (fVar2 < param_2) {
      return (uint)(ushort)((ushort)(fVar2 < param_2) << 8 |
                            (ushort)(NAN(fVar2) || NAN(param_2)) << 10 |
                           (ushort)(fVar2 == param_2) << 0xe);
    }
    fVar2 = (float)(int)(short)(&DAT_00c22912)[iVar7 * 10];
    if (param_3 < fVar2) {
      return (uint)(ushort)((ushort)(param_3 < fVar2) << 8 |
                            (ushort)(NAN(param_3) || NAN(fVar2)) << 10 |
                           (ushort)(param_3 == fVar2) << 0xe);
    }
    iVar6 = (int)param_1[2];
    fVar3 = (float)(int)(short)(&DAT_00c22912)[iVar6 * 10];
    if (fVar3 < param_3) {
      return (uint)(ushort)((ushort)(fVar3 < param_3) << 8 |
                            (ushort)(NAN(fVar3) || NAN(param_3)) << 10 |
                           (ushort)(fVar3 == param_3) << 0xe);
    }
    fVar1 = (param_2 - fVar1) /
            (float)((int)(short)(&DAT_00c22910)[iVar5 * 10] -
                   (int)(short)(&DAT_00c22910)[iVar7 * 10]);
    fVar2 = (param_3 - fVar2) /
            (float)((int)(short)(&DAT_00c22912)[iVar6 * 10] -
                   (int)(short)(&DAT_00c22912)[iVar7 * 10]);
    fVar3 = fVar1 + fVar2;
    uVar4 = (uint)(ushort)((ushort)(fVar3 < 1.0) << 8 | (ushort)NAN(fVar3) << 10 |
                          (ushort)(fVar3 == 1.0) << 0xe);
    if (fVar3 < 1.0 == (fVar3 == 1.0)) {
      fVar2 = 1.0 - fVar2;
      iVar7 = (int)param_1[3];
      uVar4 = iVar7 * 5;
      fVar1 = 1.0 - fVar1;
      *param_5 = ((float)(&DAT_00c22914)[iVar5 * 5] - (float)(&DAT_00c22914)[iVar7 * 5]) * fVar2 +
                 ((float)(&DAT_00c22914)[iVar6 * 5] - (float)(&DAT_00c22914)[iVar7 * 5]) * fVar1 +
                 (float)(&DAT_00c22914)[iVar7 * 5];
      if (param_6 == (float *)0x0) goto LAB_006e5e7c;
      iVar7 = (int)param_1[3];
      *param_6 = (*(float *)(&DAT_00c22918 + param_1[2] * 0x14) -
                 *(float *)(&DAT_00c22918 + iVar7 * 0x14)) * fVar1 +
                 (*(float *)(&DAT_00c22918 + param_1[1] * 0x14) -
                 *(float *)(&DAT_00c22918 + iVar7 * 0x14)) * fVar2 +
                 *(float *)(&DAT_00c22918 + iVar7 * 0x14);
      iVar7 = (int)param_1[3];
      *param_7 = (*(float *)(&DAT_00c2291c + param_1[2] * 0x14) -
                 *(float *)(&DAT_00c2291c + iVar7 * 0x14)) * fVar1 +
                 (*(float *)(&DAT_00c2291c + param_1[1] * 0x14) -
                 *(float *)(&DAT_00c2291c + iVar7 * 0x14)) * fVar2 +
                 *(float *)(&DAT_00c2291c + iVar7 * 0x14);
    }
    else {
      *param_5 = ((float)(&DAT_00c22914)[iVar5 * 5] - (float)(&DAT_00c22914)[iVar7 * 5]) * fVar1 +
                 ((float)(&DAT_00c22914)[iVar6 * 5] - (float)(&DAT_00c22914)[iVar7 * 5]) * fVar2 +
                 (float)(&DAT_00c22914)[iVar7 * 5];
      if (param_6 == (float *)0x0) goto LAB_006e5e7c;
      iVar7 = (int)*param_1;
      *param_6 = (*(float *)(&DAT_00c22918 + param_1[1] * 0x14) -
                 *(float *)(&DAT_00c22918 + iVar7 * 0x14)) * fVar1 +
                 (*(float *)(&DAT_00c22918 + param_1[2] * 0x14) -
                 *(float *)(&DAT_00c22918 + iVar7 * 0x14)) * fVar2 +
                 *(float *)(&DAT_00c22918 + iVar7 * 0x14);
      iVar7 = (int)*param_1;
      *param_7 = (*(float *)(&DAT_00c2291c + param_1[1] * 0x14) -
                 *(float *)(&DAT_00c2291c + iVar7 * 0x14)) * fVar1 +
                 (*(float *)(&DAT_00c2291c + param_1[2] * 0x14) -
                 *(float *)(&DAT_00c2291c + iVar7 * 0x14)) * fVar2 +
                 *(float *)(&DAT_00c2291c + iVar7 * 0x14);
    }
    fVar1 = *param_5 - 6.0;
    uVar4 = (uint)(ushort)((ushort)(fVar1 < param_4) << 8 |
                           (ushort)(NAN(fVar1) || NAN(param_4)) << 10 |
                          (ushort)(fVar1 == param_4) << 0xe);
    if ((fVar1 < param_4 || (fVar1 == param_4) != 0) || ((*(byte *)(param_1 + 4) & 4) == 0)) {
      fVar1 = *param_5 + 20.0;
      uVar4 = (uint)(ushort)((ushort)(fVar1 < param_4) << 8 |
                             (ushort)(NAN(fVar1) || NAN(param_4)) << 10 |
                            (ushort)(fVar1 == param_4) << 0xe);
      if (fVar1 >= param_4) {
LAB_006e5e7c:
        return CONCAT31((int3)(uVar4 >> 8),1);
      }
    }
  }
  return uVar4;
}

