/*
 * Decompiled function
 * Entry address: 0x6f2710
 * Signature: undefined FUN_006f2710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: short | short
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006f2710(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 *puVar8;
  int iVar9;
  float *pfVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  short sVar14;
  short sVar15;
  int *piVar16;
  int iVar17;
  float fStack_14;
  
  DAT_00c27994 = 0;
  DAT_00c27998 = 0;
  _DAT_00c2799c = 0;
  _DAT_00c279a0 = 0;
  sVar15 = 0;
  pfVar10 = (float *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    pfVar10 = (float *)&DAT_00b6f02c;
  }
  fVar1 = *pfVar10;
  if (DAT_00b6f03c == 0) {
    puVar8 = &DAT_00b6f02c;
  }
  else {
    puVar8 = (undefined4 *)(DAT_00b6f03c + 0x30);
  }
  fVar2 = (float)puVar8[1];
  fVar3 = SQRT(DAT_00b6f9ac * DAT_00b6f9ac + DAT_00b6f9b0 * DAT_00b6f9b0);
  fVar6 = DAT_00b6f9ac;
  fVar7 = DAT_00b6f9b0;
  if (0.0 < fVar3) {
    fVar3 = 1.0 / fVar3;
    fVar6 = fVar3 * DAT_00b6f9ac;
    fVar7 = fVar3 * DAT_00b6f9b0;
  }
  iVar13 = DAT_00b74494[2];
  if (iVar13 != 0) {
    iVar12 = iVar13 * 0xa18;
    do {
      iVar13 = iVar13 + -1;
      iVar12 = iVar12 + -0xa18;
      if (((((*(byte *)(iVar13 + DAT_00b74494[1]) & 0x80) == 0) &&
           (iVar17 = *DAT_00b74494 + iVar12, iVar17 != 0)) && (*(int *)(iVar17 + 0x590) == 5)) &&
         (*(short *)(iVar17 + 0x644) != 0)) {
        iVar9 = *(int *)(iVar17 + 0x14);
        pfVar10 = (float *)(iVar9 + 0x30);
        if (iVar9 == 0) {
          pfVar10 = (float *)(iVar17 + 4);
        }
        fVar3 = *pfVar10 - fVar1;
        if (iVar9 == 0) {
          iVar9 = iVar17 + 4;
        }
        else {
          iVar9 = iVar9 + 0x30;
        }
        fVar5 = *(float *)(iVar9 + 4) - fVar2;
        fVar4 = fVar3 * fVar6 + fVar5 * fVar7;
        if (((fVar4 <= 100.0) && (-15.0 <= fVar4)) &&
           (fVar3 = fVar3 * fVar3 + fVar5 * fVar5, fVar3 <= 6400.0)) {
          if (sVar15 < 4) {
            iVar9 = (int)sVar15;
            sVar15 = sVar15 + 1;
            (&DAT_00c27994)[iVar9] = iVar17;
          }
          else {
            sVar14 = -1;
            fStack_14 = 999999.9;
            sVar11 = 0;
            piVar16 = &DAT_00c27994;
            do {
              iVar9 = *piVar16;
              if (*(int *)(iVar9 + 0x14) == 0) {
                pfVar10 = (float *)(iVar9 + 4);
              }
              else {
                pfVar10 = (float *)(*(int *)(iVar9 + 0x14) + 0x30);
              }
              fVar4 = *pfVar10 - fVar1;
              if (*(int *)(iVar9 + 0x14) == 0) {
                iVar9 = iVar9 + 4;
              }
              else {
                iVar9 = *(int *)(iVar9 + 0x14) + 0x30;
              }
              fVar5 = *(float *)(iVar9 + 4) - fVar2;
              fVar4 = fVar4 * fVar4 + fVar5 * fVar5;
              if (fVar4 < fStack_14) {
                fStack_14 = fVar4;
                sVar14 = sVar11;
              }
              sVar11 = sVar11 + 1;
              piVar16 = piVar16 + 1;
            } while (sVar11 < 4);
            if ((sVar14 != -1) && ((fVar3 < fStack_14 || ((*(byte *)(iVar17 + 0x36) & 0xf8) == 0))))
            {
              (&DAT_00c27994)[sVar14] = iVar17;
            }
          }
        }
      }
    } while (iVar13 != 0);
  }
  return;
}

