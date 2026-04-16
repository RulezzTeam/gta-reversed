/*
 * Decompiled function
 * Entry address: 0x70d000
 * Signature: undefined FUN_0070d000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734e90 @ 0x734e90 | (global)
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: float[8] | float[8
 * TYPE: float[4] | float[4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0070d000(float param_1,float param_2,float param_3,float param_4,float param_5,byte param_6
                 ,byte param_7,byte param_8,short param_9,undefined4 param_10,undefined1 param_11,
                 char param_12,char param_13)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float afStack_40 [4];
  float afStack_30 [4];
  float afStack_20 [8];
  
  afStack_40[0] = param_1 - param_4;
  afStack_40[1] = param_1 - param_4;
  afStack_40[2] = param_1 + param_4;
  afStack_40[3] = param_1 + param_4;
  afStack_30[0] = param_2 - param_5;
  afStack_30[1] = param_2 + param_5;
  afStack_30[2] = param_2 + param_5;
  afStack_30[3] = param_2 - param_5;
  if (param_12 == '\0') {
    afStack_20[0] = 0.0;
    afStack_20[1] = 0.0;
    afStack_20[2] = 1.0;
    afStack_20[3] = 1.0;
  }
  else {
    afStack_20[0] = 1.0;
    afStack_20[1] = 1.0;
    afStack_20[2] = 0.0;
    afStack_20[3] = 0.0;
  }
  if (param_13 == '\0') {
    afStack_20[4] = 0.0;
    afStack_20[5] = 1.0;
    afStack_20[6] = 1.0;
    afStack_20[7] = 0.0;
  }
  else {
    afStack_20[4] = 1.0;
    afStack_20[5] = 0.0;
    afStack_20[6] = 0.0;
    afStack_20[7] = 1.0;
  }
  fVar2 = (float)DAT_00c17044;
  iVar4 = 0;
  fVar3 = (float)DAT_00c17048;
  do {
    if (*(float *)((int)afStack_40 + iVar4) < 0.0) {
      fVar1 = *(float *)((int)afStack_40 + iVar4);
      *(undefined4 *)((int)afStack_40 + iVar4) = 0;
      *(float *)((int)afStack_20 + iVar4) = (fVar1 / param_4) * -0.5;
    }
    if (fVar2 < *(float *)((int)afStack_40 + iVar4)) {
      *(float *)((int)afStack_20 + iVar4) =
           1.0 - ((*(float *)((int)afStack_40 + iVar4) - fVar2) * 0.5) / param_4;
      *(float *)((int)afStack_40 + iVar4) = fVar2;
    }
    if (*(float *)((int)afStack_30 + iVar4) < 0.0) {
      fVar1 = *(float *)((int)afStack_30 + iVar4);
      *(undefined4 *)((int)afStack_30 + iVar4) = 0;
      *(float *)((int)afStack_20 + iVar4 + 0x10) = (fVar1 / param_5) * -0.5;
    }
    if (fVar3 < *(float *)((int)afStack_30 + iVar4)) {
      *(float *)((int)afStack_20 + iVar4 + 0x10) =
           1.0 - ((*(float *)((int)afStack_30 + iVar4) - fVar3) * 0.5) / param_5;
      *(float *)((int)afStack_30 + iVar4) = fVar3;
    }
    iVar4 = iVar4 + 4;
  } while (iVar4 < 0x10);
  _DAT_00c4b8e0 = afStack_40[0];
  _DAT_00c4b934 = afStack_40[3];
  _DAT_00c4b8fc = afStack_40[1];
  _DAT_00c4b91c = afStack_30[2];
  _DAT_00c4b918 = afStack_40[2];
  _DAT_00c4b8e4 = afStack_30[0];
  _DAT_00c4b900 = afStack_30[1];
  _DAT_00c4b938 = afStack_30[3];
  iVar4 = (int)param_9;
  _DAT_00c4b8e8 =
       ((param_3 - DAT_00c3efa0) *
        (*(float *)(DAT_00c97b24 + 0x1c) - *(float *)(DAT_00c97b24 + 0x18)) * DAT_00c3ef9c) /
       ((DAT_00c3ef9c - DAT_00c3efa0) * param_3) + *(float *)(DAT_00c97b24 + 0x18);
  _DAT_00c4b908 = param_10;
  _DAT_00c4b924 = param_10;
  _DAT_00c4b8ec = param_10;
  _DAT_00c4b940 = param_10;
  _DAT_00c4b8f0 =
       ((uint)CONCAT11(param_11,(char)((uint)param_6 * iVar4 >> 8)) << 8 |
       (int)((uint)param_7 * iVar4) >> 8 & 0xffU) << 8 | (int)((uint)param_8 * iVar4) >> 8 & 0xffU;
  _DAT_00c4b8f4 = afStack_20[0];
  _DAT_00c4b8f8 = afStack_20[4];
  _DAT_00c4b910 = afStack_20[1];
  _DAT_00c4b914 = afStack_20[5];
  _DAT_00c4b92c = afStack_20[2];
  _DAT_00c4b930 = afStack_20[6];
  _DAT_00c4b948 = afStack_20[3];
  _DAT_00c4b94c = afStack_20[7];
  _DAT_00c4b904 = _DAT_00c4b8e8;
  _DAT_00c4b90c = _DAT_00c4b8f0;
  _DAT_00c4b920 = _DAT_00c4b8e8;
  _DAT_00c4b928 = _DAT_00c4b8f0;
  _DAT_00c4b93c = _DAT_00c4b8e8;
  _DAT_00c4b944 = _DAT_00c4b8f0;
  FUN_00734e90(5,&DAT_00c4b8e0,4);
  return;
}

