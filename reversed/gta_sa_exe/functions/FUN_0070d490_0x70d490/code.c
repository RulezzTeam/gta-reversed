/*
 * Decompiled function
 * Entry address: 0x70d490
 * Signature: undefined FUN_0070d490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_00734e90 @ 0x734e90 | (global)
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0070d490(float param_1,float param_2,float param_3,float param_4,float param_5,byte param_6
                 ,byte param_7,byte param_8,short param_9,undefined4 param_10,float param_11,
                 undefined1 param_12)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float10 fVar13;
  float10 fVar14;
  
  if (2.3 <= param_3) {
    uVar11 = (uint)param_8;
    uVar10 = (uint)param_7;
    uVar12 = (uint)param_6;
  }
  else {
    if (param_3 < 1.3) {
      return;
    }
    iVar9 = FUN_00821b40();
    uVar12 = (int)((uint)param_6 * iVar9) >> 8;
    uVar10 = (int)((uint)param_7 * iVar9) >> 8;
    uVar11 = (int)((uint)param_8 * iVar9) >> 8;
    param_9 = (short)((uint)(param_9 * iVar9) >> 8);
  }
  fVar13 = (float10)fsin((float10)param_11);
  fVar14 = (float10)fcos((float10)param_11);
  fVar1 = (float)((-fVar14 - fVar13) * (float10)param_4 + (float10)param_1);
  fVar2 = (float)((fVar13 - fVar14) * (float10)param_4 + (float10)param_1);
  fVar3 = (float)((fVar14 + fVar13) * (float10)param_4 + (float10)param_1);
  fVar4 = (float)((float10)param_4 * (fVar14 - fVar13) + (float10)param_1);
  fVar6 = (float)(fVar13 - fVar14) * param_5 + param_2;
  fVar7 = (float)(fVar14 + fVar13) * param_5 + param_2;
  fVar5 = (float)((fVar14 - fVar13) * (float10)param_5 + (float10)param_2);
  param_2 = (float)(-fVar14 - fVar13) * param_5 + param_2;
  if (((((((0.0 <= fVar1) || (0.0 <= fVar2)) || (0.0 <= fVar3)) || (0.0 <= fVar4)) &&
       (((0.0 <= fVar6 || (0.0 <= fVar7)) || ((0.0 <= fVar5 || (0.0 <= param_2)))))) &&
      (((fVar8 = (float)DAT_00c17044, fVar1 <= fVar8 || (fVar2 <= fVar8)) ||
       ((fVar3 <= fVar8 || (fVar4 <= fVar8)))))) &&
     ((((fVar8 = (float)DAT_00c17048, fVar6 <= fVar8 || (fVar7 <= fVar8)) || (fVar5 <= fVar8)) ||
      (param_2 <= fVar8)))) {
    iVar9 = (int)param_9;
    _DAT_00c4b8e8 =
         ((param_3 - DAT_00c3efa0) *
          (*(float *)(DAT_00c97b24 + 0x1c) - *(float *)(DAT_00c97b24 + 0x18)) * DAT_00c3ef9c) /
         ((DAT_00c3ef9c - DAT_00c3efa0) * param_3) + *(float *)(DAT_00c97b24 + 0x18);
    _DAT_00c4b8ec = param_10;
    _DAT_00c4b908 = param_10;
    _DAT_00c4b924 = param_10;
    _DAT_00c4b940 = param_10;
    _DAT_00c4b8f4 = 0;
    _DAT_00c4b8f8 = 0;
    _DAT_00c4b910 = 0;
    _DAT_00c4b914 = 0x3f800000;
    _DAT_00c4b92c = 0x3f800000;
    _DAT_00c4b930 = 0x3f800000;
    _DAT_00c4b948 = 0x3f800000;
    _DAT_00c4b94c = 0;
    _DAT_00c4b8f0 =
         ((uint)CONCAT11(param_12,(char)((uVar12 & 0xff) * iVar9 >> 8)) << 8 |
         (int)((uVar10 & 0xff) * iVar9) >> 8 & 0xffU) << 8 |
         (int)((uVar11 & 0xff) * iVar9) >> 8 & 0xffU;
    _DAT_00c4b8e0 = fVar1;
    _DAT_00c4b8e4 = fVar6;
    _DAT_00c4b8fc = fVar2;
    _DAT_00c4b900 = fVar7;
    _DAT_00c4b904 = _DAT_00c4b8e8;
    _DAT_00c4b90c = _DAT_00c4b8f0;
    _DAT_00c4b918 = fVar3;
    _DAT_00c4b91c = fVar5;
    _DAT_00c4b920 = _DAT_00c4b8e8;
    _DAT_00c4b928 = _DAT_00c4b8f0;
    _DAT_00c4b934 = fVar4;
    _DAT_00c4b938 = param_2;
    _DAT_00c4b93c = _DAT_00c4b8e8;
    _DAT_00c4b944 = _DAT_00c4b8f0;
    FUN_00734e90(5,&DAT_00c4b8e0,4);
  }
  return;
}

