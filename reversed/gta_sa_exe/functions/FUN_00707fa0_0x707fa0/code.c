/*
 * Decompiled function
 * Entry address: 0x707fa0
 * Signature: undefined FUN_00707fa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0040fef0 @ 0x40fef0 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_00707390 @ 0x707390 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

void FUN_00707fa0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  char *pcVar11;
  float10 fVar12;
  float10 extraout_ST0;
  int iStack_2c;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  undefined1 auStack_c [12];
  
  if (((((DAT_00b7c4e8._2_2_ != 0) && (iVar5 = FUN_0056e0d0(0xffffffff,0), iVar5 != 0)) &&
       (*(short *)(iVar5 + 0x22) != 0x1b9)) &&
      ((iVar6 = FUN_006d1080(), iVar6 != 2 && (iVar6 = *(int *)(iVar5 + 0x590), iVar6 != 9)))) &&
     ((iVar6 != 8 && ((iVar6 != 5 && (iStack_2c = 0, 0 < DAT_00c3f0d0)))))) {
    pcVar11 = &DAT_00c3f10e;
    do {
      if (((pcVar11[-2] == '\0') && (*pcVar11 != '\0')) &&
         ((*(float *)(pcVar11 + -0x12) != 0.0 ||
          ((*(float *)(pcVar11 + -0xe) != 0.0 || (*(float *)(pcVar11 + -10) != 0.0)))))) {
        uVar7 = FUN_0056e010(auStack_c,0xffffffff);
        FUN_0040fe60(&fStack_18,pcVar11 + -0x2e,uVar7);
        fVar12 = (float10)FUN_004082c0();
        if (fVar12 < (float10)*(float *)(pcVar11 + -0x16)) {
          if ((float10)*(float *)(pcVar11 + -0x16) * (float10)0.5 <= fVar12) {
            iVar6 = FUN_00821b40();
            fVar12 = extraout_ST0;
          }
          else {
            iVar6 = (int)(DAT_00b7c4e8._2_2_ * 5 + (DAT_00b7c4e8._2_2_ * 5 >> 0x1f & 7U)) >> 3;
          }
          FUN_0040fef0((float)((float10)1.0 / fVar12));
          iVar8 = FUN_0056e0d0(0xffffffff,0);
          if (*(int *)(iVar8 + 0x14) == 0) {
            pfVar10 = (float *)(iVar8 + 4);
          }
          else {
            pfVar10 = (float *)(*(int *)(iVar8 + 0x14) + 0x30);
          }
          fStack_1c = pfVar10[2];
          fStack_24 = *pfVar10 - fStack_18 * 1.2;
          fStack_20 = pfVar10[1] - fStack_14 * 1.2;
          iVar8 = FUN_00535300();
          iVar9 = FUN_00535300();
          fVar1 = *(float *)(iVar8 + 0x10);
          fVar2 = *(float *)(iVar9 + 4);
          iVar8 = FUN_00535300();
          pfVar10 = (float *)FUN_00535300();
          fVar3 = *(float *)(iVar8 + 0xc);
          fVar4 = *pfVar10;
          iVar8 = FUN_00535300();
          pfVar10 = *(float **)(iVar5 + 0x14);
          fVar1 = (fVar1 - fVar2) * 0.5;
          fVar2 = fVar1 - *(float *)(iVar8 + 0x10);
          fStack_24 = fStack_24 - fVar2 * pfVar10[4];
          fStack_20 = fStack_20 - fVar2 * pfVar10[5];
          fVar2 = (fVar3 - fVar4) * 0.5;
          if (pfVar10[10] <= 0.0) {
            FUN_00707390(1,DAT_00c403e0,&fStack_24,fVar1 * pfVar10[4],fVar1 * pfVar10[5],
                         -(fVar2 * *pfVar10),-(fVar2 * pfVar10[1]),iVar6,0,0,0,0x40900000,0,
                         0x3f800000,0,0);
          }
          else {
            FUN_00707390(1,DAT_00c403e0,&fStack_24,fVar1 * pfVar10[4],fVar1 * pfVar10[5],
                         fVar2 * *pfVar10,fVar2 * pfVar10[1],iVar6,0,0,0,0x40900000,0,0x3f800000,0,0
                        );
          }
        }
      }
      iStack_2c = iStack_2c + 1;
      pcVar11 = pcVar11 + 0x30;
    } while (iStack_2c < DAT_00c3f0d0);
  }
  return;
}

