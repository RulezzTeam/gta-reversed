/*
 * Decompiled function
 * Entry address: 0x449ff0
 * Signature: undefined FUN_00449ff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int * | int
 */

void FUN_00449ff0(int *param_1,int *param_2)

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
  float fVar10;
  float fVar11;
  int *piVar12;
  int iVar13;
  float *pfVar14;
  float *in_ECX;
  int iVar15;
  float *pfVar16;
  int iVar17;
  float fStack_20;
  
  *param_2 = 0;
  *param_1 = 0;
  piVar12 = DAT_00b7449c;
  fVar1 = *in_ECX;
  fVar2 = in_ECX[1];
  fVar3 = in_ECX[3];
  fVar4 = in_ECX[4];
  pfVar16 = in_ECX + -0x25b012;
  fVar5 = in_ECX[8];
  iVar17 = DAT_00b7449c[2];
  fStack_20 = 99999.9;
  fVar6 = in_ECX[5];
  fVar7 = in_ECX[6];
  fVar8 = in_ECX[9];
  fVar9 = 99999.9;
  if (iVar17 != 0) {
    iVar13 = iVar17 * 0x19c;
    do {
      iVar17 = iVar17 + -1;
      iVar13 = iVar13 + -0x19c;
      if ((((*(byte *)(iVar17 + piVar12[1]) & 0x80) == 0) &&
          (iVar15 = *piVar12 + iVar13, iVar15 != 0)) &&
         (*(char *)(iVar15 + 0x147) ==
          (char)(((char)((int)pfVar16 / 0xd8) + (char)((int)pfVar16 >> 0x1f)) -
                (char)((longlong)(int)pfVar16 * 0x4bda12f7 >> 0x3f)))) {
        if (*(int *)(iVar15 + 0x14) == 0) {
          pfVar14 = (float *)(iVar15 + 4);
        }
        else {
          pfVar14 = (float *)(*(int *)(iVar15 + 0x14) + 0x30);
        }
        fVar10 = (fVar6 * fVar8 * 0.5 + fVar3 * fVar5 * 0.5 + fVar1) - *pfVar14;
        fVar11 = (fVar7 * fVar8 * 0.5 + fVar4 * fVar5 * 0.5 + fVar2) - pfVar14[1];
        fVar10 = SQRT(fVar10 * fVar10 + fVar11 * fVar11);
        if (*param_1 != 0) {
          if (fVar9 <= fVar10) {
            if ((*param_2 == 0) || (fVar10 < fStack_20)) {
              *param_2 = iVar15;
              fStack_20 = fVar10;
            }
            goto LAB_0044a15b;
          }
          *param_2 = *param_1;
          fStack_20 = fVar9;
        }
        *param_1 = iVar15;
        fVar9 = fVar10;
      }
LAB_0044a15b:
    } while (iVar17 != 0);
  }
  return;
}

