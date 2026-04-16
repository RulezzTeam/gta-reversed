/*
 * Decompiled function
 * Entry address: 0x70e780
 * Signature: undefined FUN_0070e780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0070cf20 @ 0x70cf20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: undefined1 | undefined1
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0070e780(float param_1,float param_2,float param_3,float param_4,float param_5,byte param_6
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
  short sVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  float10 fVar15;
  float10 fVar16;
  
  iVar12 = DAT_00c6a158;
  fVar15 = (float10)fsin((float10)param_11);
  DAT_00c6a15c = 0;
  fVar16 = (float10)fcos((float10)param_11);
  fVar1 = (float)((-fVar16 - fVar15) * (float10)param_4 + (float10)param_1);
  fVar2 = (float)((fVar15 - fVar16) * (float10)param_4 + (float10)param_1);
  fVar3 = (float)((fVar16 + fVar15) * (float10)param_4 + (float10)param_1);
  fVar4 = (float)((float10)param_4 * (fVar16 - fVar15) + (float10)param_1);
  fVar6 = (float)(fVar15 - fVar16) * param_5 + param_2;
  fVar7 = (float)(fVar16 + fVar15) * param_5 + param_2;
  fVar5 = (float)((fVar16 - fVar15) * (float10)param_5 + (float10)param_2);
  param_2 = (float)(-fVar16 - fVar15) * param_5 + param_2;
  if (((((((0.0 <= fVar1) || (0.0 <= fVar2)) || (0.0 <= fVar3)) || (0.0 <= fVar4)) &&
       (((0.0 <= fVar6 || (0.0 <= fVar7)) || ((0.0 <= fVar5 || (0.0 <= param_2)))))) &&
      (((fVar9 = (float)DAT_00c17044, fVar1 <= fVar9 || (fVar2 <= fVar9)) ||
       ((fVar3 <= fVar9 || (fVar4 <= fVar9)))))) &&
     ((((fVar9 = (float)DAT_00c17048, fVar6 <= fVar9 || (fVar7 <= fVar9)) || (fVar5 <= fVar9)) ||
      (param_2 <= fVar9)))) {
    fVar9 = _DAT_00c4b8d4 - _DAT_00c4b8d8;
    fVar10 = param_3 - DAT_00c3efa0;
    (&DAT_00c5f958)[DAT_00c6a158 * 0x1c] = fVar1;
    (&DAT_00c5f974)[DAT_00c6a158 * 0x1c] = fVar2;
    (&DAT_00c5f990)[DAT_00c6a158 * 0x1c] = fVar3;
    (&DAT_00c5f9ac)[DAT_00c6a158 * 0x1c] = fVar4;
    (&DAT_00c5f95c)[DAT_00c6a158 * 0x1c] = fVar6;
    (&DAT_00c5f978)[DAT_00c6a158 * 0x1c] = fVar7;
    (&DAT_00c5f994)[DAT_00c6a158 * 0x1c] = fVar5;
    (&DAT_00c5f9b0)[DAT_00c6a158 * 0x1c] = param_2;
    fVar1 = fVar10 * fVar9 * DAT_00c3ef9c;
    fVar2 = DAT_00c3ef9c - DAT_00c3efa0;
    (&DAT_00c5f964)[DAT_00c6a158 * 0x1c] = param_10;
    uVar13 = ((uint)CONCAT11(param_12,(char)((uint)param_6 * (int)param_9 >> 8)) << 8 |
             (int)((uint)param_7 * (int)param_9) >> 8 & 0xffU) << 8 |
             (uint)param_8 * (int)param_9 >> 8 & 0xff;
    (&DAT_00c5f968)[DAT_00c6a158 * 0x1c] = uVar13;
    (&DAT_00c5f984)[DAT_00c6a158 * 0x1c] = uVar13;
    (&DAT_00c5f9a0)[DAT_00c6a158 * 0x1c] = uVar13;
    (&DAT_00c5f9bc)[DAT_00c6a158 * 0x1c] = uVar13;
    (&DAT_00c5f980)[DAT_00c6a158 * 0x1c] = param_10;
    (&DAT_00c5f99c)[DAT_00c6a158 * 0x1c] = param_10;
    (&DAT_00c5f9b8)[DAT_00c6a158 * 0x1c] = param_10;
    fVar1 = fVar1 / (fVar2 * param_3) + _DAT_00c4b8d8;
    (&DAT_00c5f960)[DAT_00c6a158 * 0x1c] = fVar1;
    (&DAT_00c5f97c)[DAT_00c6a158 * 0x1c] = fVar1;
    (&DAT_00c5f998)[DAT_00c6a158 * 0x1c] = fVar1;
    (&DAT_00c5f9b4)[DAT_00c6a158 * 0x1c] = fVar1;
    (&DAT_00c5f96c)[DAT_00c6a158 * 0x1c] = 0;
    (&DAT_00c5f970)[DAT_00c6a158 * 0x1c] = 0;
    (&DAT_00c5f988)[DAT_00c6a158 * 0x1c] = 0;
    (&DAT_00c5f98c)[DAT_00c6a158 * 0x1c] = 0x3f800000;
    (&DAT_00c5f9a4)[DAT_00c6a158 * 0x1c] = 0x3f800000;
    (&DAT_00c5f9a8)[DAT_00c6a158 * 0x1c] = 0x3f800000;
    (&DAT_00c5f9c0)[DAT_00c6a158 * 0x1c] = 0x3f800000;
    sVar8 = (short)DAT_00c6a158 * 4;
    (&DAT_00c5f9c4)[DAT_00c6a158 * 0x1c] = 0;
    iVar11 = DAT_00c6a158 * 6;
    iVar14 = DAT_00c6a158 + 1;
    (&DAT_00c4b95e)[DAT_00c6a158 * 6] = sVar8 + 3;
    (&DAT_00c4b95a)[DAT_00c6a158 * 6] = sVar8 + 1;
    DAT_00c6a158 = iVar14;
    (&DAT_00c4b958)[iVar11] = sVar8;
    (&DAT_00c4b95c)[iVar12 * 6] = sVar8 + 2;
    (&DAT_00c4b960)[iVar12 * 6] = sVar8;
    (&DAT_00c4b962)[iVar12 * 6] = sVar8 + 2;
    if (0x17f < iVar14) {
      FUN_0070cf20();
      return;
    }
  }
  return;
}

