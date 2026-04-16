/*
 * Decompiled function
 * Entry address: 0x698f30
 * Signature: undefined FUN_00698f30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00698f30(int param_1,float param_2,float *param_3,undefined1 param_4,char param_5)

{
  char *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  int iVar6;
  float *pfVar7;
  undefined1 *puVar8;
  float *pfVar9;
  int iVar10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (DAT_00c197a4 < 100) {
    pfVar9 = (float *)&DAT_00c197d4;
    do {
      iVar6 = (int)*(char *)(pfVar9 + -3);
      if (iVar6 == param_1) {
        if ((iVar6 == 1) || (iVar6 == 2)) {
          if (param_2 == pfVar9[1]) {
            return;
          }
        }
        else if ((((iVar6 == 3) && (*param_3 == pfVar9[-2])) && (param_3[1] == pfVar9[-1])) &&
                (param_3[2] == *pfVar9)) {
          return;
        }
      }
      if (*(char *)(pfVar9 + -3) != '\0') {
        if (param_3 == (float *)0x0) {
          if (param_2 != 0.0) {
            if (*(int *)((int)param_2 + 0x14) == 0) {
              pfVar7 = (float *)((int)param_2 + 4);
            }
            else {
              pfVar7 = (float *)(*(int *)((int)param_2 + 0x14) + 0x30);
            }
            fStack_c = *pfVar7;
            fStack_8 = pfVar7[1];
            goto LAB_00698fd2;
          }
        }
        else {
          fStack_c = *param_3;
          fStack_8 = param_3[1];
          pfVar7 = param_3;
LAB_00698fd2:
          fStack_4 = pfVar7[2];
        }
        fVar2 = pfVar9[-2] - fStack_c;
        fVar4 = pfVar9[-1] - fStack_8;
        fVar3 = *pfVar9 - fStack_4;
        if (SQRT(fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3) < 0.8) {
          return;
        }
        if (SQRT(fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3) < _FUN_00858ca0) {
          bVar5 = *(char *)((int)pfVar9 + -10) - param_5;
          if (bVar5 < 0x20) {
            return;
          }
          if (0xdf < bVar5) {
            return;
          }
        }
      }
      pfVar9 = pfVar9 + 7;
    } while ((int)pfVar9 < 0xc1a2c4);
    iVar6 = 0;
    if (DAT_00c197c8 != '\0') {
      puVar8 = &DAT_00c197c8;
      do {
        pcVar1 = puVar8 + 0x1c;
        puVar8 = puVar8 + 0x1c;
        iVar6 = iVar6 + 1;
      } while (*pcVar1 != '\0');
    }
    iVar10 = iVar6 * 0x1c;
    (&DAT_00c197c8)[iVar10] = (undefined1)param_1;
    (&DAT_00c197ca)[iVar10] = param_5;
    (&DAT_00c197c9)[iVar10] = param_4;
    (&DAT_00c197dc)[iVar6 * 7] = 0;
    DAT_00c197a4 = DAT_00c197a4 + 1;
    (&DAT_00c197e0)[iVar6 * 7] = 0;
    (&DAT_00c197d8)[iVar6 * 7] = param_2;
    if ((param_2 != 0.0) &&
       (((*(byte *)((int)param_2 + 0x36) & 7) != 1 || (*(char *)((int)param_2 + 0x2e) != '\0')))) {
      FUN_00571b70(&DAT_00c197d8 + iVar6 * 7);
    }
    if (param_3 != (float *)0x0) {
      (&DAT_00c197cc)[iVar6 * 7] = *param_3;
      (&DAT_00c197d0)[iVar6 * 7] = param_3[1];
      (&DAT_00c197d4)[iVar6 * 7] = param_3[2];
      return;
    }
  }
  return;
}

