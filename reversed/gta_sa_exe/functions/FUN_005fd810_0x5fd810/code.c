/*
 * Decompiled function
 * Entry address: 0x5fd810
 * Signature: undefined FUN_005fd810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005fb800 @ 0x5fb800 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_00420d40 @ 0x420d40 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_006116c0 @ 0x6116c0 | (global)
 * CALLEE: FUN_00616860 @ 0x616860 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * CALLEE: thunk_FUN_005de5a0 @ 0x611550 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: thunk_FUN_004018c3 @ 0x612710 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_00732b00 @ 0x732b00 | (global)
 * CALLEE: FUN_00610f20 @ 0x610f20 | (global)
 * CALLEE: FUN_005fb280 @ 0x5fb280 | (global)
 * CALLEE: FUN_005fb9c0 @ 0x5fb9c0 | (global)
 * CALLEE: FUN_005fba60 @ 0x5fba60 | (global)
 * CALLEE: FUN_005fc4a0 @ 0x5fc4a0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00632e50 @ 0x632e50 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_005f8020 @ 0x5f8020 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0066f5c0 @ 0x66f5c0 | (global)
 * CALLEE: FUN_005fc9b0 @ 0x5fc9b0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int[8] | int[8
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

uint FUN_005fd810(int param_1,int param_2,float *param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cStack_89;
  int iStack_88;
  float fStack_84;
  float fStack_80;
  int iStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  uint uStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  int aiStack_50 [8];
  int aiStack_30 [9];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  switch(param_4) {
  case 0:
  case 1:
    uVar10 = FUN_005fc9b0();
    return uVar10;
  case 2:
  case 3:
    break;
  default:
    return (uint)param_3 & 0xff;
  case 5:
    uStack_4 = 0xffffffff;
    puStack_8 = &LAB_0083e526;
    pvStack_c = ExceptionList;
    if ((param_2 < 2) ||
       (ExceptionList = &pvStack_c, fStack_70 = (float)FUN_005fb800(), (int)fStack_70 < 0)) {
      ExceptionList = pvStack_c;
      return 0;
    }
    fStack_84 = (float)((float10)6.2831855 / (float10)param_2);
    fVar14 = (float10)fcos((float10)6.2831855 / (float10)param_2);
    fVar1 = (float)SQRT((float10)0.5 / ((float10)1.0 - fVar14));
    fStack_80 = fVar1;
    cVar5 = FUN_00420d40(param_3,fVar1);
    if (cVar5 != '\0') {
      iVar6 = FUN_0056e210(0xffffffff);
      if (*(int *)(iVar6 + 0x14) == 0) {
        pfVar7 = (float *)(iVar6 + 4);
      }
      else {
        pfVar7 = (float *)(*(int *)(iVar6 + 0x14) + 0x30);
      }
      fStack_74 = SQRT((param_3[1] - pfVar7[1]) * (param_3[1] - pfVar7[1]) +
                       (*param_3 - *pfVar7) * (*param_3 - *pfVar7));
      fVar14 = (float10)FUN_006116c0();
      if ((float10)fStack_74 < fVar14 * (float10)42.5) {
        ExceptionList = pvStack_c;
        return 0;
      }
    }
    cVar5 = FUN_00616860(param_3,fVar1,0xffffffff,0,1,1,1);
    if (cVar5 != '\0') {
      iVar6 = 0;
      iStack_7c = 0;
      iStack_88 = 0;
      if (0 < param_2) {
        do {
          iVar12 = iStack_88;
          fStack_74 = (float)_rand();
          fStack_78 = ((float)(int)fStack_74 * 3.051851e-05 * 0.4 - 0.2) * fStack_84;
          iVar8 = _rand();
          fVar14 = (float10)iStack_88 * (float10)fStack_84 + (float10)fStack_78;
          fVar15 = (float10)(((float)iVar8 * 3.051851e-05 * 0.4 - 0.2) * fStack_80) +
                   (float10)fStack_80;
          fVar16 = (float10)fcos(fVar14);
          fStack_74 = (float)(fVar16 * fVar15);
          fVar14 = (float10)fsin(fVar14);
          fStack_78 = (float)(fVar14 * fVar15);
          fVar14 = (float10)FUN_005696c0(fStack_74 + *param_3,fStack_78 + param_3[1],
                                         param_3[2] + 1.0,&cStack_89,0);
          fVar14 = fVar14 + (float10)1.0;
          if (cStack_89 != '\0') {
            if (fVar14 < (float10)param_3[2]) {
              fVar14 = (float10)param_3[2];
            }
            fStack_64 = fStack_78 + param_3[1];
            fStack_68 = fStack_74 + *param_3;
            fStack_60 = (float)fVar14;
            if (iVar12 == 0) {
              fStack_5c = fStack_68;
              fStack_58 = fStack_64;
              fStack_54 = fStack_60;
            }
            iVar8 = thunk_FUN_005de5a0(param_1 + -7);
            iVar12 = (&DAT_00a9b0c8)[iVar8];
            if (*(int *)(iVar12 + 0x1c) != 0) {
              piVar13 = aiStack_30;
              for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
                *piVar13 = 0;
                piVar13 = piVar13 + 1;
              }
              uStack_6c = *(uint *)(*(int *)(iVar12 + 0x14) + 0x24);
              FUN_00616860(&fStack_68,uStack_6c,9,aiStack_30,1,1,1);
              bVar4 = false;
              iVar12 = 0;
              do {
                if (aiStack_30[iVar12] != 0) {
                  iVar11 = 0;
                  if (iVar6 < 1) {
LAB_005fd5af:
                    bVar4 = true;
                    break;
                  }
                  while (aiStack_30[iVar12] != aiStack_50[iVar11]) {
                    iVar11 = iVar11 + 1;
                    if (iVar6 <= iVar11) goto LAB_005fd5af;
                  }
                }
                iVar12 = iVar12 + 1;
              } while (iVar12 < 9);
              if (iStack_88 == 0) {
                cVar5 = '\x01';
                bVar3 = true;
              }
              else {
                cVar5 = FUN_0056a490(&fStack_68,&fStack_5c,1,0,0,0,0,0,0);
                if (1.0 <= ABS(fStack_60 - fStack_54)) {
                  bVar3 = false;
                }
                else {
                  bVar3 = true;
                }
              }
              if (((!bVar4) && (cVar5 != '\0')) && (bVar3)) {
                iVar12 = thunk_FUN_004018c3(param_1,iVar8,&fStack_68,0);
                if (iVar12 == 0) {
                  FUN_00610f20(0);
                }
                else {
                  fVar1 = param_3[1];
                  fVar2 = *param_3;
                  aiStack_50[iVar6] = iVar12;
                  iVar6 = iVar6 + 1;
                  iStack_7c = iVar6;
                  fVar14 = (float10)FUN_0053cbe0(fVar2,fVar1,fStack_68,fStack_64);
                  *(float *)(iVar12 + 0x558) = (float)fVar14;
                  *(float *)(iVar12 + 0x55c) = (float)fVar14;
                  FUN_00732b00(*(undefined4 *)(iVar12 + 0x18),0);
                }
              }
            }
          }
          iStack_88 = iStack_88 + 1;
        } while (iStack_88 < param_2);
        if (0 < iVar6) {
          FUN_005fb280(&DAT_00c09918);
          iVar6 = 0;
          if (0 < iStack_7c) {
            do {
              if (iVar6 == 0) {
                FUN_005fb9c0(aiStack_50[0]);
              }
              else {
                FUN_005f8020(aiStack_50[iVar6]);
              }
              FUN_005fba60();
              FUN_005fc4a0();
              fStack_74 = (float)FUN_0061a5a0(0x38);
              uVar9 = 0;
              uStack_4 = 0;
              if (fStack_74 != 0.0) {
                uStack_6c = _rand();
                uStack_6c = uStack_6c & 0xffff;
                uVar19 = 0x3f000000;
                uVar18 = 1;
                uVar17 = 5000;
                uVar9 = FUN_00821b40(5000,1,0x3f000000);
                uVar9 = FUN_0066f5c0(4,uVar9,uVar17,uVar18,uVar19);
              }
              uStack_4 = 0xffffffff;
              FUN_00681af0(uVar9,4,0);
              uStack_6c = FUN_0061a5a0(0x28);
              uStack_4 = 1;
              if (uStack_6c == 0) {
                uVar9 = 0;
              }
              else {
                uVar9 = FUN_00632e50(fStack_70,0);
              }
              uStack_4 = 0xffffffff;
              FUN_00681af0(uVar9,3,0);
              iVar6 = iVar6 + 1;
            } while (iVar6 < iStack_7c);
          }
          ExceptionList = pvStack_c;
          return 1;
        }
      }
      iVar12 = 0;
      if (0 < iVar6) {
        do {
          FUN_00610f20(aiStack_50[iVar12]);
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar6);
      }
    }
    ExceptionList = pvStack_c;
    return 0;
  }
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e506;
  pvStack_c = ExceptionList;
  if ((param_2 < 2) || (ExceptionList = &pvStack_c, iStack_7c = FUN_005fb800(), iStack_7c < 0)) {
    ExceptionList = pvStack_c;
    return 0;
  }
  fStack_84 = (float)((float10)6.2831855 / (float10)param_2);
  fVar14 = (float10)fcos((float10)6.2831855 / (float10)param_2);
  fVar1 = (float)SQRT((float10)0.5 / ((float10)1.0 - fVar14));
  fStack_80 = fVar1;
  cVar5 = FUN_00420d40(param_3,fVar1);
  if (cVar5 != '\0') {
    iVar6 = FUN_0056e210(0xffffffff);
    if (*(int *)(iVar6 + 0x14) == 0) {
      pfVar7 = (float *)(iVar6 + 4);
    }
    else {
      pfVar7 = (float *)(*(int *)(iVar6 + 0x14) + 0x30);
    }
    fStack_70 = SQRT((param_3[1] - pfVar7[1]) * (param_3[1] - pfVar7[1]) +
                     (*param_3 - *pfVar7) * (*param_3 - *pfVar7));
    fVar14 = (float10)FUN_006116c0();
    if ((float10)fStack_70 < fVar14 * (float10)42.5) {
      ExceptionList = pvStack_c;
      return 0;
    }
  }
  cVar5 = FUN_00616860(param_3,fVar1,0xffffffff,0,1,1,1);
  if (cVar5 != '\0') {
    iVar6 = 0;
    fStack_78 = 0.0;
    iStack_88 = 0;
    if (0 < param_2) {
      do {
        iVar12 = iStack_88;
        fStack_70 = (float)_rand();
        fStack_74 = ((float)(int)fStack_70 * 3.051851e-05 * 0.4 - 0.2) * fStack_84;
        iVar8 = _rand();
        fVar14 = (float10)iStack_88 * (float10)fStack_84 + (float10)fStack_74;
        fVar15 = (float10)(((float)iVar8 * 3.051851e-05 * 0.4 - 0.2) * fStack_80) +
                 (float10)fStack_80;
        fVar16 = (float10)fcos(fVar14);
        fStack_70 = (float)(fVar16 * fVar15);
        fVar14 = (float10)fsin(fVar14);
        fStack_74 = (float)(fVar14 * fVar15);
        fVar14 = (float10)FUN_005696c0(fStack_70 + *param_3,fStack_74 + param_3[1],param_3[2] + 1.0,
                                       &cStack_89,0);
        fVar14 = fVar14 + (float10)1.0;
        if (cStack_89 != '\0') {
          if (fVar14 < (float10)param_3[2]) {
            fVar14 = (float10)param_3[2];
          }
          fStack_64 = fStack_74 + param_3[1];
          fStack_68 = fStack_70 + *param_3;
          fStack_60 = (float)fVar14;
          if (iVar12 == 0) {
            fStack_5c = fStack_68;
            fStack_58 = fStack_64;
            fStack_54 = fStack_60;
          }
          iVar8 = thunk_FUN_005de5a0(param_1 + -7);
          iVar12 = (&DAT_00a9b0c8)[iVar8];
          if (*(int *)(iVar12 + 0x1c) != 0) {
            piVar13 = aiStack_30;
            for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
              *piVar13 = 0;
              piVar13 = piVar13 + 1;
            }
            uStack_6c = *(uint *)(*(int *)(iVar12 + 0x14) + 0x24);
            FUN_00616860(&fStack_68,uStack_6c,9,aiStack_30,1,1,1);
            bVar4 = false;
            iVar12 = 0;
            do {
              if (aiStack_30[iVar12] != 0) {
                iVar11 = 0;
                if (iVar6 < 1) {
LAB_005fd0fc:
                  bVar4 = true;
                  break;
                }
                while (aiStack_30[iVar12] != aiStack_50[iVar11]) {
                  iVar11 = iVar11 + 1;
                  if (iVar6 <= iVar11) goto LAB_005fd0fc;
                }
              }
              iVar12 = iVar12 + 1;
            } while (iVar12 < 9);
            if (iStack_88 == 0) {
              cVar5 = '\x01';
              bVar3 = true;
            }
            else {
              cVar5 = FUN_0056a490(&fStack_68,&fStack_5c,1,0,0,0,0,0,0);
              if (1.0 <= ABS(fStack_60 - fStack_54)) {
                bVar3 = false;
              }
              else {
                bVar3 = true;
              }
            }
            if (((!bVar4) && (cVar5 != '\0')) && (bVar3)) {
              iVar12 = thunk_FUN_004018c3(param_1,iVar8,&fStack_68,0);
              if (iVar12 == 0) {
                FUN_00610f20(0);
              }
              else {
                fVar1 = param_3[1];
                fVar2 = *param_3;
                aiStack_50[iVar6] = iVar12;
                iVar6 = iVar6 + 1;
                fStack_78 = (float)iVar6;
                fVar14 = (float10)FUN_0053cbe0(fVar2,fVar1,fStack_68,fStack_64);
                *(float *)(iVar12 + 0x558) = (float)fVar14;
                *(float *)(iVar12 + 0x55c) = (float)fVar14;
                FUN_00732b00(*(undefined4 *)(iVar12 + 0x18),0);
              }
            }
          }
        }
        iStack_88 = iStack_88 + 1;
      } while (iStack_88 < param_2);
      if (0 < iVar6) {
        FUN_005fb280(&DAT_00c09910);
        FUN_005fb9c0(fStack_54);
        FUN_005fba60();
        FUN_005fc4a0();
        uStack_6c = FUN_0061a5a0(0x28);
        uStack_4 = 0;
        if (uStack_6c == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = FUN_00632e50(iStack_7c,1);
        }
        uStack_4 = 0xffffffff;
        FUN_00681af0(uVar9,3,0);
        iVar6 = 1;
        if (1 < (int)fStack_78) {
          do {
            FUN_005f8020(aiStack_50[iVar6]);
            FUN_005fba60();
            FUN_005fc4a0();
            uStack_6c = FUN_0061a5a0(0x28);
            uStack_4 = 1;
            if (uStack_6c == 0) {
              uVar9 = 0;
            }
            else {
              uVar9 = FUN_00632e50(iStack_7c,0);
            }
            uStack_4 = 0xffffffff;
            FUN_00681af0(uVar9,3,0);
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)fStack_78);
        }
        ExceptionList = pvStack_c;
        return 1;
      }
    }
    iVar12 = 0;
    if (0 < iVar6) {
      do {
        FUN_00610f20(aiStack_50[iVar12]);
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar6);
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

