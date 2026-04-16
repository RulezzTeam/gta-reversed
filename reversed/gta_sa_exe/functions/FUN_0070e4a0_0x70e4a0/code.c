/*
 * Decompiled function
 * Entry address: 0x70e4a0
 * Signature: undefined FUN_0070e4a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0070cf20 @ 0x70cf20 | (global)
 * TYPE: float[8] | float[8
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float[4] | float[4
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0070e4a0(float param_1,float param_2,float param_3,float param_4,float param_5,byte param_6
                 ,byte param_7,byte param_8,short param_9,undefined4 param_10,undefined1 param_11)

{
  float fVar1;
  short sVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte bStack0000001a;
  float afStack_40 [4];
  float afStack_30 [4];
  float afStack_20 [8];
  
  iVar5 = DAT_00c6a158;
  DAT_00c6a15c = 0;
  afStack_20[0] = 0.0;
  afStack_20[4] = 0.0;
  afStack_20[1] = 0.0;
  afStack_40[0] = param_1 - param_4;
  afStack_20[5] = 1.0;
  afStack_40[1] = param_1 - param_4;
  afStack_20[2] = 1.0;
  afStack_20[6] = 1.0;
  afStack_20[3] = 1.0;
  afStack_20[7] = 0.0;
  iVar6 = 0;
  afStack_40[2] = param_1 + param_4;
  afStack_40[3] = param_1 + param_4;
  afStack_30[0] = param_2 - param_5;
  afStack_30[1] = param_2 + param_5;
  afStack_30[2] = param_2 + param_5;
  afStack_30[3] = param_2 - param_5;
  fVar3 = (float)DAT_00c17044;
  fVar4 = (float)DAT_00c17048;
  do {
    if (*(float *)((int)afStack_40 + iVar6) < 0.0) {
      fVar1 = *(float *)((int)afStack_40 + iVar6);
      *(undefined4 *)((int)afStack_40 + iVar6) = 0;
      *(float *)((int)afStack_20 + iVar6) = (fVar1 / param_4) * -0.5;
    }
    if (fVar3 < *(float *)((int)afStack_40 + iVar6)) {
      *(float *)((int)afStack_20 + iVar6) =
           1.0 - ((*(float *)((int)afStack_40 + iVar6) - fVar3) * 0.5) / param_4;
      *(float *)((int)afStack_40 + iVar6) = fVar3;
    }
    if (*(float *)((int)afStack_30 + iVar6) < 0.0) {
      fVar1 = *(float *)((int)afStack_30 + iVar6);
      *(undefined4 *)((int)afStack_30 + iVar6) = 0;
      *(float *)((int)afStack_20 + iVar6 + 0x10) = (fVar1 / param_5) * -0.5;
    }
    if (fVar4 < *(float *)((int)afStack_30 + iVar6)) {
      *(float *)((int)afStack_20 + iVar6 + 0x10) =
           1.0 - ((*(float *)((int)afStack_30 + iVar6) - fVar4) * 0.5) / param_5;
      *(float *)((int)afStack_30 + iVar6) = fVar4;
    }
    iVar6 = iVar6 + 4;
  } while (iVar6 < 0x10);
  fVar3 = _DAT_00c4b8d4 - _DAT_00c4b8d8;
  fVar4 = param_3 - DAT_00c3efa0;
  (&DAT_00c5f958)[DAT_00c6a158 * 0x1c] = afStack_40[0];
  (&DAT_00c5f974)[DAT_00c6a158 * 0x1c] = afStack_40[1];
  (&DAT_00c5f990)[DAT_00c6a158 * 0x1c] = afStack_40[2];
  (&DAT_00c5f9ac)[DAT_00c6a158 * 0x1c] = afStack_40[3];
  (&DAT_00c5f95c)[DAT_00c6a158 * 0x1c] = afStack_30[0];
  (&DAT_00c5f978)[DAT_00c6a158 * 0x1c] = afStack_30[1];
  (&DAT_00c5f994)[DAT_00c6a158 * 0x1c] = afStack_30[2];
  (&DAT_00c5f9b0)[DAT_00c6a158 * 0x1c] = afStack_30[3];
  fVar3 = fVar4 * fVar3 * DAT_00c3ef9c;
  fVar4 = DAT_00c3ef9c - DAT_00c3efa0;
  bStack0000001a = (byte)((uint)param_8 * (int)param_9 >> 8);
  (&DAT_00c5f964)[DAT_00c6a158 * 0x1c] = param_10;
  uVar7 = ((uint)CONCAT11(param_11,(char)((uint)param_6 * (int)param_9 >> 8)) << 8 |
          (int)((uint)param_7 * (int)param_9) >> 8 & 0xffU) << 8 | (uint)bStack0000001a;
  (&DAT_00c5f968)[DAT_00c6a158 * 0x1c] = uVar7;
  (&DAT_00c5f984)[DAT_00c6a158 * 0x1c] = uVar7;
  (&DAT_00c5f980)[DAT_00c6a158 * 0x1c] = param_10;
  (&DAT_00c5f9a0)[DAT_00c6a158 * 0x1c] = uVar7;
  (&DAT_00c5f99c)[DAT_00c6a158 * 0x1c] = param_10;
  (&DAT_00c5f9bc)[DAT_00c6a158 * 0x1c] = uVar7;
  (&DAT_00c5f9b8)[DAT_00c6a158 * 0x1c] = param_10;
  fVar3 = fVar3 / (fVar4 * param_3) + _DAT_00c4b8d8;
  (&DAT_00c5f960)[DAT_00c6a158 * 0x1c] = fVar3;
  (&DAT_00c5f97c)[DAT_00c6a158 * 0x1c] = fVar3;
  (&DAT_00c5f998)[DAT_00c6a158 * 0x1c] = fVar3;
  (&DAT_00c5f9b4)[DAT_00c6a158 * 0x1c] = fVar3;
  (&DAT_00c5f96c)[DAT_00c6a158 * 0x1c] = afStack_20[0];
  (&DAT_00c5f970)[DAT_00c6a158 * 0x1c] = afStack_20[4];
  (&DAT_00c5f98c)[DAT_00c6a158 * 0x1c] = afStack_20[5];
  (&DAT_00c5f988)[DAT_00c6a158 * 0x1c] = afStack_20[1];
  (&DAT_00c5f9a8)[DAT_00c6a158 * 0x1c] = afStack_20[6];
  (&DAT_00c5f9a4)[DAT_00c6a158 * 0x1c] = afStack_20[2];
  (&DAT_00c5f9c4)[DAT_00c6a158 * 0x1c] = afStack_20[7];
  (&DAT_00c5f9c0)[DAT_00c6a158 * 0x1c] = afStack_20[3];
  sVar2 = (short)DAT_00c6a158 * 4;
  iVar6 = DAT_00c6a158 * 6;
  iVar8 = DAT_00c6a158 + 1;
  (&DAT_00c4b95e)[DAT_00c6a158 * 6] = sVar2 + 3;
  (&DAT_00c4b95a)[DAT_00c6a158 * 6] = sVar2 + 1;
  DAT_00c6a158 = iVar8;
  (&DAT_00c4b958)[iVar6] = sVar2;
  (&DAT_00c4b95c)[iVar5 * 6] = sVar2 + 2;
  (&DAT_00c4b960)[iVar5 * 6] = sVar2;
  (&DAT_00c4b962)[iVar5 * 6] = sVar2 + 2;
  if (0x17f < iVar8) {
    FUN_0070cf20();
    return;
  }
  return;
}

