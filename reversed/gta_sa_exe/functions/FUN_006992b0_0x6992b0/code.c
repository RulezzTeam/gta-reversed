/*
 * Decompiled function
 * Entry address: 0x6992b0
 * Signature: undefined FUN_006992b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: float10 | float10
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 */

undefined1 * FUN_006992b0(int param_1,float *param_2,char param_3)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  float10 fVar11;
  float10 fVar12;
  int iStack_24;
  int iStack_20;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  fVar4 = 99999.9;
  iStack_20 = -1;
  iStack_24 = 0;
  piVar9 = &DAT_00c197dc;
  do {
    if ((('\0' < (char)piVar9[-5]) && ((char)piVar9[-5] < '\x04')) && (piVar9[-1] == 0)) {
      DAT_00c197a4 = DAT_00c197a4 + -1;
      *(undefined1 *)(piVar9 + -5) = 0;
    }
    if ((char)piVar9[-5] != '\0') {
      if ((char)piVar9[-5] == '\x02') {
        if (*piVar9 != 0) {
          bVar10 = piVar9[1] == 0;
          goto LAB_00699310;
        }
      }
      else {
        bVar10 = *piVar9 != 0;
LAB_00699310:
        if (bVar10) goto LAB_006994f6;
      }
      cVar2 = (char)piVar9[-5];
      if (cVar2 < '\x01') {
LAB_00699368:
        if (cVar2 == '\x03') {
          fVar11 = (float10)*(byte *)((int)piVar9 + -0x12) * (float10)0.024543693;
          fVar12 = (float10)fsin(fVar11);
          fVar11 = (float10)fcos(fVar11);
          if (((float10)param_2[2] - (float10)(float)piVar9[-2]) * (float10)0.0 +
              -fVar12 * ((float10)*param_2 - (float10)(float)piVar9[-4]) +
              ((float10)param_2[1] - (float10)(float)piVar9[-3]) * (float10)(float)fVar11 <=
              (float10)0.0) goto LAB_006994f6;
        }
      }
      else {
        if (cVar2 < '\x03') {
          iVar8 = *(int *)(piVar9[-1] + 0x14);
          if (iVar8 == 0) {
            pfVar6 = (float *)(piVar9[-1] + 4);
          }
          else {
            pfVar6 = (float *)(iVar8 + 0x30);
          }
          fStack_18 = *pfVar6;
          fStack_14 = pfVar6[1];
LAB_0069935d:
          fStack_10 = pfVar6[2];
          goto LAB_00699368;
        }
        if (cVar2 == '\x03') {
          pfVar6 = (float *)(piVar9 + -4);
          fStack_18 = *pfVar6;
          fStack_14 = (float)piVar9[-3];
          goto LAB_0069935d;
        }
      }
      iVar3 = *(int *)(param_1 + 0x14);
      iVar8 = iVar3 + 0x30;
      if (iVar3 == 0) {
        iVar8 = param_1 + 4;
      }
      iVar7 = iVar3 + 0x30;
      if (0.0 <= *(float *)(iVar8 + 8) - fStack_10) {
        if (iVar3 == 0) {
          iVar7 = param_1 + 4;
        }
        fVar5 = *(float *)(iVar7 + 8) - fStack_10;
      }
      else {
        if (iVar3 == 0) {
          iVar7 = param_1 + 4;
        }
        fVar5 = -(*(float *)(iVar7 + 8) - fStack_10);
      }
      if (fVar5 < 4.0) {
        pfVar6 = (float *)(iVar3 + 0x30);
        if (iVar3 == 0) {
          pfVar6 = (float *)(param_1 + 4);
        }
        fVar5 = SQRT((*pfVar6 - fStack_18) * (*pfVar6 - fStack_18) +
                     (pfVar6[1] - fStack_14) * (pfVar6[1] - fStack_14));
        if (fVar5 < 15.0) {
          pfVar6 = (float *)(iVar3 + 0x30);
          if (iVar3 == 0) {
            pfVar6 = (float *)(param_1 + 4);
          }
          if (param_3 == '\0') {
            if (fVar5 < fVar4) {
              iStack_20 = iStack_24;
              fVar4 = fVar5;
            }
          }
          else if ((fVar5 < fVar4) &&
                  (SQRT((fStack_18 - *param_2) * (fStack_18 - *param_2) +
                        (fStack_14 - param_2[1]) * (fStack_14 - param_2[1])) <
                   SQRT((*pfVar6 - *param_2) * (*pfVar6 - *param_2) +
                        (pfVar6[1] - param_2[1]) * (pfVar6[1] - param_2[1])) + 4.0)) {
            iStack_20 = iStack_24;
            fVar4 = fVar5;
          }
        }
      }
    }
LAB_006994f6:
    iStack_24 = iStack_24 + 1;
    piVar9 = piVar9 + 7;
    if (0xc1a2cb < (int)piVar9) {
      if (iStack_20 < 0) {
        return (undefined1 *)0x0;
      }
      puVar1 = &DAT_00c197c8 + iStack_20 * 0x1c;
      iVar8 = 0;
      piVar9 = &DAT_00c197dc + iStack_20 * 7;
      while( true ) {
        if (*piVar9 == param_1) {
          return puVar1;
        }
        if (*piVar9 == 0) break;
        iVar8 = iVar8 + 1;
        piVar9 = piVar9 + 1;
        if (1 < iVar8) {
          return puVar1;
        }
      }
      (&DAT_00c197dc)[iStack_20 * 7 + iVar8] = param_1;
      FUN_00571b70(&DAT_00c197dc + iStack_20 * 7 + iVar8);
      return puVar1;
    }
  } while( true );
}

