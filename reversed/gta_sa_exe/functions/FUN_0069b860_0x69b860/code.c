/*
 * Decompiled function
 * Entry address: 0x69b860
 * Signature: undefined FUN_0069b860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00699ff0 @ 0x699ff0 | (global)
 * CALLEE: FUN_005a1b60 @ 0x5a1b60 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_0069b860(float param_1,float param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  char cVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  int iStack_13c;
  undefined4 auStack_138 [72];
  undefined4 auStack_18 [6];
  
  piVar7 = DAT_00b74494;
  DAT_00c1a318 = 0;
  puVar13 = &DAT_00c1a43c;
  for (iVar10 = 6; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
  iVar10 = piVar7[2];
  if (iVar10 != 0) {
    iVar11 = iVar10 * 0xa18;
    do {
      iVar15 = iVar10 + -1;
      iVar10 = iVar10 + -1;
      iVar11 = iVar11 + -0xa18;
      if ((((-1 < *(char *)(iVar15 + piVar7[1])) && (iVar15 = *piVar7 + iVar11, iVar15 != 0)) &&
          (*(int *)(iVar15 + 0x590) == 0)) &&
         ((SQRT(*(float *)(iVar15 + 0x4c) * *(float *)(iVar15 + 0x4c) +
                *(float *)(iVar15 + 0x48) * *(float *)(iVar15 + 0x48) +
                *(float *)(iVar15 + 0x44) * *(float *)(iVar15 + 0x44)) < 0.005 &&
          (iVar14 = *(int *)((&DAT_00a9b0c8)[*(short *)(iVar15 + 0x22)] + 0x14),
          *(float *)(iVar14 + 0x14) < 1.5)))) {
        iStack_13c = 0;
        puVar13 = auStack_18;
        for (iVar12 = 6; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        FUN_00699ff0(&iStack_13c,param_1,param_2,param_3,*(undefined4 *)(iVar15 + 0x14),
                     iVar14 + 0x18,iVar14,iVar14 + 0xc,param_4);
        if (0 < iStack_13c) {
          puVar13 = auStack_138;
          iVar15 = DAT_00c1a318;
          iVar14 = iStack_13c;
          do {
            if (iVar15 < 0x18) {
              (&DAT_00c1a31c)[iVar15 * 3] = *puVar13;
              uVar1 = puVar13[2];
              (&DAT_00c1a320)[iVar15 * 3] = puVar13[1];
              (&DAT_00c1a324)[iVar15 * 3] = uVar1;
              iVar15 = DAT_00c1a318 + 1;
              DAT_00c1a318 = iVar15;
            }
            puVar13 = puVar13 + 3;
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
        }
      }
    } while (iVar10 != 0);
  }
  piVar7 = DAT_00b7449c;
  iVar10 = DAT_00b7449c[2];
  if (iVar10 != 0) {
    iVar11 = iVar10 * 0x19c;
    do {
      iVar15 = iVar10 + -1;
      iVar10 = iVar10 + -1;
      iVar11 = iVar11 + -0x19c;
      if (((-1 < *(char *)(iVar15 + piVar7[1])) && (iVar15 = *piVar7 + iVar11, iVar15 != 0)) &&
         ((0.95 < *(float *)(*(int *)(iVar15 + 0x14) + 0x28) &&
          (cVar8 = FUN_005a1b60(), cVar8 != '\0')))) {
        if (*(int *)(iVar15 + 0x14) == 0) {
          pfVar9 = (float *)(iVar15 + 4);
        }
        else {
          pfVar9 = (float *)(*(int *)(iVar15 + 0x14) + 0x30);
        }
        fVar2 = *pfVar9;
        fVar3 = pfVar9[1];
        fVar5 = fVar2 - param_1;
        fVar4 = pfVar9[2];
        fVar6 = fVar3 - param_2;
        if (SQRT(fVar5 * fVar5 + fVar6 * fVar6) < param_4) {
          FUN_0059c910();
          iVar15 = DAT_00c1a318;
          if (DAT_00c1a318 < 0x18) {
            (&DAT_00c1a31c)[DAT_00c1a318 * 3] = fVar5 + fVar2;
            (&DAT_00c1a320)[iVar15 * 3] = fVar6 + fVar3;
            (&DAT_00c1a324)[iVar15 * 3] = (fVar4 - param_3) + fVar4;
            DAT_00c1a318 = DAT_00c1a318 + 1;
          }
        }
      }
    } while (iVar10 != 0);
  }
  return;
}

