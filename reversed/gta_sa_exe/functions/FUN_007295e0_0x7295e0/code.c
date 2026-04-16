/*
 * Decompiled function
 * Entry address: 0x7295e0
 * Signature: undefined FUN_007295e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b1290 @ 0x4b1290 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * CALLEE: FUN_004b1320 @ 0x4b1320 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_007295e0(void)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int in_ECX;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float *pfStack_c8;
  float *pfStack_c4;
  float fStack_c0;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  int iStack_a4;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined1 auStack_4c [28];
  undefined1 auStack_30 [36];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar5 = DAT_00b74490;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848d58;
  pvStack_c = ExceptionList;
  fStack_b4 = 10000.0;
  fStack_a8 = -10000.0;
  fStack_ac = 10000.0;
  fStack_b8 = -10000.0;
  fStack_c0 = 10000.0;
  fStack_b0 = -10000.0;
  iVar11 = 0;
  pfVar6 = (float *)(in_ECX + 0x10);
  do {
    if (*(char *)(in_ECX + 0x30c + iVar11) != '\0') {
      if (pfVar6[-1] <= fStack_b4) {
        fStack_b4 = pfVar6[-1];
      }
      if (fStack_a8 <= pfVar6[-1]) {
        fStack_a8 = pfVar6[-1];
      }
      if (*pfVar6 <= fStack_ac) {
        fStack_ac = *pfVar6;
      }
      if (fStack_b8 <= *pfVar6) {
        fStack_b8 = *pfVar6;
      }
      if (pfVar6[1] <= fStack_c0) {
        fStack_c0 = pfVar6[1];
      }
      if (fStack_b0 <= pfVar6[1]) {
        fStack_b0 = pfVar6[1];
      }
    }
    iVar11 = iVar11 + 1;
    pfVar6 = pfVar6 + 3;
  } while (iVar11 < 0x20);
  iVar11 = DAT_00b74490[2];
  if (iVar11 != 0) {
    iVar12 = iVar11 * 0x7c4;
    ExceptionList = &pvStack_c;
    do {
      iVar13 = iVar11 + -1;
      iVar11 = iVar11 + -1;
      iVar12 = iVar12 + -0x7c4;
      if (((-1 < *(char *)(iVar13 + piVar5[1])) && (iVar13 = *piVar5 + iVar12, iVar13 != 0)) &&
         ((*(byte *)(iVar13 + 0x1c) & 1) != 0)) {
        iVar10 = *(int *)(iVar13 + 0x14);
        pfVar6 = (float *)(iVar10 + 0x30);
        if (iVar10 == 0) {
          pfVar6 = (float *)(iVar13 + 4);
        }
        if (fStack_b4 < *pfVar6) {
          pfVar6 = (float *)(iVar10 + 0x30);
          if (iVar10 == 0) {
            pfVar6 = (float *)(iVar13 + 4);
          }
          if (*pfVar6 < fStack_a8) {
            iVar7 = iVar10 + 0x30;
            if (iVar10 == 0) {
              iVar7 = iVar13 + 4;
            }
            if (fStack_ac < *(float *)(iVar7 + 4)) {
              iVar7 = iVar10 + 0x30;
              if (iVar10 == 0) {
                iVar7 = iVar13 + 4;
              }
              if (*(float *)(iVar7 + 4) < fStack_b8) {
                iVar7 = iVar10 + 0x30;
                if (iVar10 == 0) {
                  iVar7 = iVar13 + 4;
                }
                if (fStack_c0 < *(float *)(iVar7 + 8)) {
                  if (iVar10 == 0) {
                    iVar10 = iVar13 + 4;
                  }
                  else {
                    iVar10 = iVar10 + 0x30;
                  }
                  if (*(float *)(iVar10 + 8) < fStack_b0) {
                    iVar10 = 0;
                    do {
                      if (*(char *)(in_ECX + 0x30c + iVar10) != '\0') {
                        iVar8 = *(int *)(iVar13 + 0x14);
                        iVar7 = iVar8 + 0x30;
                        if (iVar8 == 0) {
                          pfStack_c8 = (float *)(iVar13 + 4);
                          pfStack_c4 = (float *)(iVar13 + 4);
                          iStack_a4 = iVar13 + 4;
                          iVar7 = iVar13 + 4;
                          iVar1 = iVar13 + 4;
                          iVar8 = iVar13 + 4;
                        }
                        else {
                          pfStack_c8 = (float *)(iVar8 + 0x30);
                          pfStack_c4 = (float *)(iVar8 + 0x30);
                          iStack_a4 = iVar8 + 0x30;
                          iVar1 = iVar8 + 0x30;
                          iVar8 = iVar8 + 0x30;
                        }
                        iVar2 = in_ECX + iVar10 * 0xc;
                        pfVar6 = (float *)(iVar2 + 0xc);
                        if ((*pfVar6 - *pfStack_c8) * (*pfVar6 - *pfStack_c4) +
                            (*(float *)(iVar2 + 0x10) - *(float *)(iStack_a4 + 4)) *
                            (*(float *)(iVar2 + 0x10) - *(float *)(iVar7 + 4)) +
                            (*(float *)(iVar2 + 0x14) - *(float *)(iVar1 + 8)) *
                            (*(float *)(in_ECX + 0x14 + iVar10 * 0xc) - *(float *)(iVar8 + 8)) < 5.0
                           ) {
                          pfVar3 = (float *)(in_ECX + (iVar10 * 3 + 99) * 4);
                          FUN_004b1290(pfVar6,pfVar3);
                          uStack_4 = 0;
                          FUN_004ab420(auStack_30,0);
                          *(uint *)(iVar13 + 0x46c) = *(uint *)(iVar13 + 0x46c) & 0xfffffffc;
                          FUN_005429f0(0,0,DAT_00b7cb5c);
                          fVar4 = (*pfVar3 * 0.1 - *(float *)(iVar13 + 0x44)) * 0.1;
                          if (0.0 < fVar4 * *pfVar3) {
                            *(float *)(iVar13 + 0x44) = fVar4 + *(float *)(iVar13 + 0x44);
                          }
                          fVar4 = (*(float *)(iVar2 + 400) * 0.1 - *(float *)(iVar13 + 0x48)) * 0.1;
                          if (0.0 < fVar4 * *(float *)(iVar2 + 400)) {
                            *(float *)(iVar13 + 0x48) = fVar4 + *(float *)(iVar13 + 0x48);
                          }
                          if (*(int *)(iVar13 + 0x14) == 0) {
                            puVar9 = (undefined4 *)(iVar13 + 4);
                          }
                          else {
                            puVar9 = (undefined4 *)(*(int *)(iVar13 + 0x14) + 0x30);
                          }
                          uStack_70 = *puVar9;
                          fStack_50 = *(float *)(iVar13 + 0x4c) * 0.3;
                          fStack_54 = *(float *)(iVar13 + 0x48) * 0.3;
                          uStack_6c = puVar9[1];
                          fStack_58 = *(float *)(iVar13 + 0x44) * 0.3;
                          uStack_68 = puVar9[2];
                          fStack_60 = *(float *)(iVar13 + 0x48) * -0.3;
                          fStack_64 = *(float *)(iVar13 + 0x44) * -0.3;
                          fStack_5c = *(float *)(iVar13 + 0x4c) * -0.3 + 0.5;
                          FUN_004ab290(0x3f800000,0x3f800000,0x3f800000,0x3f19999a,0x3f400000,0,
                                       0x3e4ccccd);
                          FUN_004aa440(&uStack_70,&fStack_58,0,auStack_4c,0xbf800000,0x3f99999a,
                                       0x3f19999a,0);
                          FUN_004aa440(&uStack_70,&fStack_64,0,auStack_4c,0xbf800000,0x3f99999a,
                                       0x3f19999a,0);
                          iVar10 = 0x20;
                          uStack_4 = 0xffffffff;
                          FUN_004b1320();
                        }
                      }
                      iVar10 = iVar10 + 1;
                    } while (iVar10 < 0x20);
                  }
                }
              }
            }
          }
        }
      }
    } while (iVar11 != 0);
  }
  ExceptionList = pvStack_c;
  return;
}

