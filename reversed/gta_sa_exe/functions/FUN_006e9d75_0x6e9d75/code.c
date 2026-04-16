/*
 * Decompiled function
 * Entry address: 0x6e9d75
 * Signature: undefined FUN_006e9d75(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 * | undefined4
 * TYPE: short * | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006e9d75(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_EAX;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  short *psVar15;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  pfVar12 = (float *)(in_EAX + 0x30);
  if (in_EAX == 0) {
    pfVar12 = (float *)&DAT_00b6f02c;
  }
  fVar1 = *pfVar12;
  if (in_EAX == 0) {
    puVar8 = &DAT_00b6f02c;
  }
  else {
    puVar8 = (undefined4 *)(in_EAX + 0x30);
  }
  fVar2 = (float)puVar8[1];
  fStack_8 = 1e+07;
  fStack_c = 1e+07;
  uStack_4 = 0;
  if ((((fVar1 < -3000.0 == (fVar1 == -3000.0)) && (fVar1 < 3000.0)) &&
      (fVar2 < -3000.0 == (fVar2 == -3000.0))) && (fVar2 < 3000.0)) {
    if (0 < DAT_00c22888) {
      psVar15 = &DAT_00c21c90;
      iVar14 = DAT_00c22888;
      do {
        iVar9 = (int)*psVar15;
        iVar13 = iVar9 * 0x14;
        fVar3 = (float)(int)(short)(&DAT_00c22910)[iVar9 * 10];
        if (fVar3 <= fVar1) {
          if (fVar1 <= (float)(int)(short)(&DAT_00c22910)[psVar15[1] * 10]) {
            fVar4 = 0.0;
          }
          else {
            fVar4 = fVar1 - (float)(int)(short)(&DAT_00c22910)[psVar15[1] * 10];
          }
        }
        else {
          fVar4 = fVar3 - fVar1;
        }
        fVar6 = (float)(int)(short)(&DAT_00c22912)[iVar9 * 10];
        if (fVar6 <= fVar2) {
          if (fVar2 <= (float)(int)(short)(&DAT_00c22912)[psVar15[2] * 10]) {
            fVar5 = 0.0;
          }
          else {
            fVar5 = fVar2 - (float)(int)(short)(&DAT_00c22912)[psVar15[2] * 10];
          }
        }
        else {
          fVar5 = fVar6 - fVar2;
        }
        fVar4 = SQRT(fVar4 * fVar4 + fVar5 * fVar5);
        if ((fVar4 < fStack_c) &&
           ((((*(float *)(&DAT_00c22918 + iVar13) != 0.0 ||
              (*(float *)(&DAT_00c2291c + iVar13) != 0.0)) ||
             ((*(float *)(&DAT_00c22918 + psVar15[1] * 0x14) != 0.0 ||
              ((*(float *)(&DAT_00c2291c + psVar15[1] * 0x14) != 0.0 ||
               (*(float *)(&DAT_00c22918 + psVar15[2] * 0x14) != 0.0)))))) ||
            ((*(float *)(&DAT_00c2291c + psVar15[2] * 0x14) != 0.0 ||
             ((*(float *)(&DAT_00c22918 + psVar15[3] * 0x14) != 0.0 ||
              (*(float *)(&DAT_00c2291c + psVar15[3] * 0x14) != 0.0)))))))) {
          uStack_4 = (&DAT_00c22914)[iVar9 * 5];
          fStack_c = fVar4;
        }
        if (fVar4 < fStack_8) {
          iVar9 = (int)psVar15[1];
          fVar3 = (fVar2 - fVar6) * (fVar2 - fVar6) + (fVar1 - fVar3) * (fVar1 - fVar3);
          iVar10 = (int)psVar15[2];
          fVar6 = (fVar2 - (float)(int)(short)(&DAT_00c22912)[iVar9 * 10]) *
                  (fVar2 - (float)(int)(short)(&DAT_00c22912)[iVar9 * 10]) +
                  (fVar1 - (float)(int)(short)(&DAT_00c22910)[iVar9 * 10]) *
                  (fVar1 - (float)(int)(short)(&DAT_00c22910)[iVar9 * 10]);
          iVar11 = (int)psVar15[3];
          fVar5 = (fVar2 - (float)(int)(short)(&DAT_00c22912)[iVar10 * 10]) *
                  (fVar2 - (float)(int)(short)(&DAT_00c22912)[iVar10 * 10]) +
                  (fVar1 - (float)(int)(short)(&DAT_00c22910)[iVar10 * 10]) *
                  (fVar1 - (float)(int)(short)(&DAT_00c22910)[iVar10 * 10]);
          fVar7 = (fVar2 - (float)(int)(short)(&DAT_00c22912)[iVar11 * 10]) *
                  (fVar2 - (float)(int)(short)(&DAT_00c22912)[iVar11 * 10]) +
                  (fVar1 - (float)(int)(short)(&DAT_00c22910)[iVar11 * 10]) *
                  (fVar1 - (float)(int)(short)(&DAT_00c22910)[iVar11 * 10]);
          fStack_8 = fVar4;
          if (((fVar6 <= fVar3) || (fVar5 <= fVar3)) || (fVar7 <= fVar3)) {
            if ((fVar5 <= fVar6) || (fVar7 <= fVar6)) {
              if (fVar7 <= fVar5) {
                DAT_00c22898 = (float)(int)(char)(&DAT_00c22920)[iVar11 * 0x14] * 0.015625;
                DAT_00c2289c = (float)(int)(char)(&DAT_00c22921)[iVar11 * 0x14] * 0.015625;
              }
              else {
                DAT_00c22898 = (float)(int)(char)(&DAT_00c22920)[iVar10 * 0x14] * 0.015625;
                DAT_00c2289c = (float)(int)(char)(&DAT_00c22921)[iVar10 * 0x14] * 0.015625;
              }
            }
            else {
              DAT_00c22898 = (float)(int)(char)(&DAT_00c22920)[iVar9 * 0x14] * 0.015625;
              DAT_00c2289c = (float)(int)(char)(&DAT_00c22921)[iVar9 * 0x14] * 0.015625;
            }
          }
          else {
            DAT_00c22898 = (float)(int)(char)(&DAT_00c22920)[iVar13] * 0.015625;
            DAT_00c2289c = (float)(int)(char)(&DAT_00c22921)[iVar13] * 0.015625;
          }
        }
        psVar15 = psVar15 + 5;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
    _DAT_00b6f10c = fStack_c;
    _DAT_00b6f110 = uStack_4;
    return;
  }
  _DAT_00b6f10c = 0.0;
  _DAT_00b6f110 = 0;
  DAT_00c2289c = 0.0;
  DAT_00c22898 = 0.0;
  return;
}

