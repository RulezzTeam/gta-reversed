/*
 * Decompiled function
 * Entry address: 0x453370
 * Signature: undefined FUN_00453370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_00534250 @ 0x534250 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_00453370(int param_1,char *param_2,float *param_3)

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
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  int iStack_3c;
  undefined1 auStack_c [12];
  
  if ((*(byte *)(param_1 + 0x36) & 7) == 1) {
    iVar15 = FUN_00535300();
    fVar1 = *(float *)(iVar15 + 0x10);
    iVar15 = FUN_00535300();
    fVar2 = *(float *)(iVar15 + 4);
    iVar15 = FUN_00535300();
    fVar3 = *(float *)(iVar15 + 0xc);
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    fVar8 = *(float *)(*(int *)(param_1 + 0x14) + 0x10);
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    fVar9 = *(float *)(*(int *)(param_1 + 0x14) + 0x14);
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    fVar10 = **(float **)(param_1 + 0x14);
    if (*(float **)(param_1 + 0x14) == (float *)0x0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    fVar11 = *(float *)(*(int *)(param_1 + 0x14) + 4);
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    fVar4 = *param_3;
    fVar5 = *(float *)(*(int *)(param_1 + 0x14) + 0x30);
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    fVar6 = param_3[1];
    fVar7 = *(float *)(*(int *)(param_1 + 0x14) + 0x34);
    fVar12 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 0x24);
    pfVar16 = (float *)FUN_00534250(auStack_c);
    if ((((*param_3 <= fVar12 + *pfVar16) &&
         (fVar12 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 0x24),
         iVar15 = FUN_00534250(auStack_c), param_3[1] <= fVar12 + *(float *)(iVar15 + 4))) &&
        (fVar12 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 0x24),
        pfVar16 = (float *)FUN_00534250(auStack_c), *pfVar16 - fVar12 <= *param_3 + 28.0)) &&
       (fVar12 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 0x24),
       iVar15 = FUN_00534250(auStack_c), *(float *)(iVar15 + 4) - fVar12 <= param_3[1] + 28.0)) {
      iStack_3c = 0;
      iVar15 = 0x28;
      do {
        param_1 = 0;
        iVar17 = 0x28;
        do {
          if (*param_2 == '\0') {
            fVar12 = (float)iStack_3c * 0.7 + (fVar4 - fVar5);
            fVar14 = (float)param_1 * 0.7 + (fVar6 - fVar7);
            fVar13 = fVar12 * fVar10 + fVar11 * fVar14;
            if (fVar13 < 0.0) {
              fVar13 = -fVar13;
            }
            if (((fVar13 < fVar3 + 0.3) &&
                (fVar12 = fVar12 * fVar8 + fVar14 * fVar9, fVar12 < fVar1 + 0.3)) &&
               (fVar2 - 0.3 < fVar12)) {
              *param_2 = '\x01';
            }
          }
          param_1 = param_1 + 1;
          param_2 = param_2 + 0x10;
          iVar17 = iVar17 + -1;
        } while (iVar17 != 0);
        iStack_3c = iStack_3c + 1;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
  }
  return;
}

