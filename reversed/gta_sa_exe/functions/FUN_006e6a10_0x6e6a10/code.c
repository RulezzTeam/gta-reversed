/*
 * Decompiled function
 * Entry address: 0x6e6a10
 * Signature: undefined FUN_006e6a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: float * | float
 */

void FUN_006e6a10(int param_1,int param_2,float param_3,float param_4,float param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  short sVar13;
  int iStack_18;
  int iStack_4;
  
  fVar1 = param_4 - param_3;
  iVar10 = FUN_00821b40();
  param_4 = 1.4013e-45;
  if (0 < iVar10) {
    param_4 = (float)iVar10;
  }
  iVar11 = FUN_00821b40();
  iVar10 = 1;
  if (0 < iVar11) {
    iVar10 = iVar11;
  }
  iStack_18 = 0;
  if (0 < (int)param_4) {
    do {
      iStack_4 = 0;
      if (0 < iVar10) {
        fVar2 = ((float)iStack_18 * fVar1) / (float)(int)param_4 + param_3;
        fVar4 = ((float)(iStack_18 + 1) * fVar1) / (float)(int)param_4 + param_3;
        fVar3 = fVar2 * 8.0;
        fVar2 = ((float)param_1 + fVar2) * 500.0 - 3000.0;
        fVar5 = fVar4 * 8.0;
        fVar4 = ((float)param_1 + fVar4) * 500.0 - 3000.0;
        pfVar12 = (float *)(&DAT_00c4d978 + DAT_00c4b950 * 9);
        do {
          fVar6 = (float)iStack_4;
          iStack_4 = iStack_4 + 1;
          pfVar12[-1] = fVar3;
          sVar13 = (short)DAT_00c4b950;
          (&DAT_00c4b958)[DAT_00c4b954] = sVar13;
          DAT_00c4b954 = DAT_00c4b954 + 6;
          fVar6 = (fVar6 * (param_6 - param_5)) / (float)iVar10 + param_5;
          fVar7 = ((float)iStack_4 * (param_6 - param_5)) / (float)iVar10 + param_5;
          fVar8 = fVar6 * 8.0;
          *pfVar12 = fVar8;
          pfVar12[-8] = fVar2;
          fVar6 = ((float)param_2 + fVar6) * 500.0 - 3000.0;
          pfVar12[-7] = fVar6;
          pfVar12[-6] = -70.0;
          pfVar12[-2] = -2.7689643e+38;
          fVar9 = fVar7 * 8.0;
          pfVar12[8] = fVar3;
          pfVar12[9] = fVar9;
          pfVar12[1] = fVar2;
          fVar7 = ((float)param_2 + fVar7) * 500.0 - 3000.0;
          pfVar12[2] = fVar7;
          pfVar12[3] = -70.0;
          pfVar12[7] = -2.7689643e+38;
          pfVar12[0x11] = fVar5;
          pfVar12[0x12] = fVar8;
          pfVar12[10] = fVar4;
          pfVar12[0xb] = fVar6;
          pfVar12[0xc] = -70.0;
          pfVar12[0x10] = -2.7689643e+38;
          pfVar12[0x1a] = fVar5;
          pfVar12[0x1b] = fVar9;
          pfVar12[0x13] = fVar4;
          pfVar12[0x14] = fVar7;
          pfVar12[0x15] = -70.0;
          *(short *)(&DAT_00c4b94e + DAT_00c4b954 * 2) = sVar13 + 1;
          pfVar12[0x19] = -2.7689643e+38;
          *(short *)((int)&DAT_00c4b950 + DAT_00c4b954 * 2) = sVar13 + 2;
          *(short *)((int)&DAT_00c4b950 + DAT_00c4b954 * 2 + 2) = sVar13 + 3;
          *(short *)((int)&DAT_00c4b954 + DAT_00c4b954 * 2) = sVar13 + 1;
          *(short *)((int)&DAT_00c4b954 + DAT_00c4b954 * 2 + 2) = sVar13 + 2;
          DAT_00c4b950 = DAT_00c4b950 + 4;
          pfVar12 = pfVar12 + 0x24;
        } while (iStack_4 < iVar10);
      }
      iStack_18 = iStack_18 + 1;
    } while (iStack_18 < (int)param_4);
  }
  return;
}

