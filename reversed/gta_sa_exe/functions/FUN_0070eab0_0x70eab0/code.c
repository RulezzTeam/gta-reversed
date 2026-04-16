/*
 * Decompiled function
 * Entry address: 0x70eab0
 * Signature: undefined FUN_0070eab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0070cf20 @ 0x70cf20 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: undefined1 | undefined1
 * TYPE: byte | byte
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0070eab0(float param_1,float param_2,float param_3,float param_4,float param_5,byte param_6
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
  short sVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  
  iVar13 = DAT_00c6a158;
  fVar16 = (float10)fsin((float10)param_11);
  DAT_00c6a15c = 0;
  fVar17 = (float10)fcos((float10)param_11);
  fVar18 = (float10)param_4 * fVar17;
  fVar1 = (float)(fVar16 * (float10)param_5);
  fVar2 = (float)(((float10)param_1 - fVar18) - fVar16 * (float10)param_5);
  fVar3 = (float)((float10)fVar1 + ((float10)param_1 - fVar18));
  fVar4 = (float)((float10)fVar1 + fVar18 + (float10)param_1);
  fVar1 = (float)((fVar18 + (float10)param_1) - (float10)fVar1);
  fVar5 = (float)(fVar17 * (float10)param_5);
  fVar16 = fVar16 * (float10)param_4;
  fVar6 = (float)((float10)(param_2 - fVar5) + fVar16);
  fVar7 = (float)((float10)fVar5 + fVar16 + (float10)param_2);
  fVar8 = (float)(((float10)fVar5 + (float10)param_2) - fVar16);
  fVar5 = (float)((float10)(param_2 - fVar5) - fVar16);
  if (((((((0.0 <= fVar2) || (0.0 <= fVar3)) || (0.0 <= fVar4)) || (0.0 <= fVar1)) &&
       (((0.0 <= fVar6 || (0.0 <= fVar7)) || ((0.0 <= fVar8 || (0.0 <= fVar5)))))) &&
      (((fVar10 = (float)DAT_00c17044, fVar2 <= fVar10 || (fVar3 <= fVar10)) ||
       ((fVar4 <= fVar10 || (fVar1 <= fVar10)))))) &&
     ((((fVar10 = (float)DAT_00c17048, fVar6 <= fVar10 || (fVar7 <= fVar10)) || (fVar8 <= fVar10))
      || (fVar5 <= fVar10)))) {
    fVar10 = _DAT_00c4b8d4 - _DAT_00c4b8d8;
    fVar11 = param_3 - DAT_00c3efa0;
    (&DAT_00c5f958)[DAT_00c6a158 * 0x1c] = fVar2;
    (&DAT_00c5f974)[DAT_00c6a158 * 0x1c] = fVar3;
    (&DAT_00c5f990)[DAT_00c6a158 * 0x1c] = fVar4;
    (&DAT_00c5f9ac)[DAT_00c6a158 * 0x1c] = fVar1;
    (&DAT_00c5f95c)[DAT_00c6a158 * 0x1c] = fVar6;
    (&DAT_00c5f978)[DAT_00c6a158 * 0x1c] = fVar7;
    (&DAT_00c5f994)[DAT_00c6a158 * 0x1c] = fVar8;
    (&DAT_00c5f9b0)[DAT_00c6a158 * 0x1c] = fVar5;
    fVar1 = fVar11 * fVar10 * DAT_00c3ef9c;
    fVar2 = DAT_00c3ef9c - DAT_00c3efa0;
    (&DAT_00c5f964)[DAT_00c6a158 * 0x1c] = param_10;
    uVar14 = ((uint)CONCAT11(param_12,(char)((uint)param_6 * (int)param_9 >> 8)) << 8 |
             (int)((uint)param_7 * (int)param_9) >> 8 & 0xffU) << 8 |
             (uint)param_8 * (int)param_9 >> 8 & 0xff;
    (&DAT_00c5f968)[DAT_00c6a158 * 0x1c] = uVar14;
    (&DAT_00c5f984)[DAT_00c6a158 * 0x1c] = uVar14;
    (&DAT_00c5f9a0)[DAT_00c6a158 * 0x1c] = uVar14;
    (&DAT_00c5f9bc)[DAT_00c6a158 * 0x1c] = uVar14;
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
    sVar9 = (short)DAT_00c6a158 * 4;
    (&DAT_00c5f9c4)[DAT_00c6a158 * 0x1c] = 0;
    iVar12 = DAT_00c6a158 * 6;
    iVar15 = DAT_00c6a158 + 1;
    (&DAT_00c4b95e)[DAT_00c6a158 * 6] = sVar9 + 3;
    (&DAT_00c4b95a)[DAT_00c6a158 * 6] = sVar9 + 1;
    DAT_00c6a158 = iVar15;
    (&DAT_00c4b958)[iVar12] = sVar9;
    (&DAT_00c4b95c)[iVar13 * 6] = sVar9 + 2;
    (&DAT_00c4b960)[iVar13 * 6] = sVar9;
    (&DAT_00c4b962)[iVar13 * 6] = sVar9 + 2;
    if (0x17f < iVar15) {
      FUN_0070cf20();
      return;
    }
  }
  return;
}

