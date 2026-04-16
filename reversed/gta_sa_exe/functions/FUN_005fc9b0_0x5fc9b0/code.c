/*
 * Decompiled function
 * Entry address: 0x5fc9b0
 * Signature: undefined FUN_005fc9b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005fb800 @ 0x5fb800 | (global)
 * CALLEE: FUN_00420d40 @ 0x420d40 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_006116c0 @ 0x6116c0 | (global)
 * CALLEE: FUN_00616860 @ 0x616860 | (global)
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * CALLEE: thunk_FUN_005de5a0 @ 0x611550 | (global)
 * CALLEE: thunk_FUN_004018c3 @ 0x612710 | (global)
 * CALLEE: FUN_005fb280 @ 0x5fb280 | (global)
 * CALLEE: FUN_005fb9c0 @ 0x5fb9c0 | (global)
 * CALLEE: FUN_005fba60 @ 0x5fba60 | (global)
 * CALLEE: FUN_005fc4a0 @ 0x5fc4a0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00632e50 @ 0x632e50 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_004241c0 @ 0x4241c0 | (global)
 * CALLEE: FUN_00610f20 @ 0x610f20 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: thunk_FUN_01566e30 @ 0x420b80 | (global)
 * CALLEE: FUN_00732b00 @ 0x732b00 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_005f8020 @ 0x5f8020 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int[8] | int[8
 * TYPE: float10 | float10
 */

undefined4 FUN_005fc9b0(int param_1,int param_2,float *param_3)

{
  undefined4 uVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  float10 fVar11;
  float10 extraout_ST0;
  char cStack_8a;
  char cStack_89;
  int iStack_88;
  float fStack_84;
  float fStack_80;
  int iStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  int aiStack_2c [8];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e4e6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iStack_7c = FUN_005fb800();
  if (iStack_7c < 0) {
    ExceptionList = pvStack_c;
    return 0;
  }
  cVar3 = FUN_00420d40(param_3,0x40400000);
  if (cVar3 != '\0') {
    iVar4 = FUN_0056e210(0xffffffff);
    if (*(int *)(iVar4 + 0x14) == 0) {
      pfVar5 = (float *)(iVar4 + 4);
    }
    else {
      pfVar5 = (float *)(*(int *)(iVar4 + 0x14) + 0x30);
    }
    fStack_78 = SQRT((param_3[1] - pfVar5[1]) * (param_3[1] - pfVar5[1]) +
                     (*param_3 - *pfVar5) * (*param_3 - *pfVar5));
    fVar11 = (float10)FUN_006116c0();
    if ((float10)fStack_78 < fVar11 * (float10)42.5) {
      ExceptionList = pvStack_c;
      return 0;
    }
  }
  cVar3 = FUN_00616860(param_3,0x40400000,0xffffffff,0,1,1,1);
  if (cVar3 != '\0') {
    FUN_005696c0(*param_3,param_3[1],param_3[2] + 1.0,&cStack_8a,0);
    if (cStack_8a != '\0') {
      if ((float10)param_3[2] <= extraout_ST0 + (float10)1.0) {
        fStack_80 = (float)(extraout_ST0 + (float10)1.0);
      }
      else {
        fStack_80 = param_3[2];
      }
      iVar4 = thunk_FUN_005de5a0(param_1 + -7);
      if (*(int *)((&DAT_00a9b0c8)[iVar4] + 0x1c) != 0) {
        fStack_68 = *param_3;
        fStack_64 = param_3[1];
        fStack_60 = fStack_80;
        iVar4 = thunk_FUN_004018c3(param_1,iVar4,&fStack_68,0);
        if (iVar4 != 0) {
          iStack_88 = 1;
          fStack_78 = 1.4013e-45;
          aiStack_2c[0] = iVar4;
          if (1 < param_2) {
            do {
              fVar2 = fStack_78;
              iVar7 = thunk_FUN_005de5a0(param_1 + -7);
              if (*(int *)((&DAT_00a9b0c8)[iVar7] + 0x1c) != 0) {
                fStack_5c = *param_3;
                fStack_58 = param_3[1];
                fStack_54 = fStack_80;
                iVar7 = thunk_FUN_004018c3(param_1,iVar7,&fStack_5c,0);
                if (iVar7 != 0) {
                  uStack_4c = (&DAT_00c196ec)[(int)fVar2 * 2];
                  uStack_50 = (&DAT_00c196e8)[(int)fVar2 * 2];
                  uStack_48 = 0;
                  if (*(int *)(iVar4 + 0x14) == 0) {
                    iVar8 = iVar4 + 4;
                  }
                  else {
                    iVar8 = *(int *)(iVar4 + 0x14) + 0x30;
                  }
                  uVar6 = FUN_0040fe30(auStack_38,iVar8,&uStack_50);
                  FUN_004241c0(uVar6);
                  if (*(int *)(iVar7 + 0x14) == 0) {
                    puVar9 = (undefined4 *)(iVar7 + 4);
                  }
                  else {
                    puVar9 = (undefined4 *)(*(int *)(iVar7 + 0x14) + 0x30);
                  }
                  uVar6 = *puVar9;
                  uVar1 = puVar9[1];
                  fStack_6c = (float)puVar9[2];
                  uStack_74 = uVar6;
                  uStack_70 = uVar1;
                  fVar11 = (float10)FUN_005696c0(uVar6,uVar1,fStack_6c + 1.0,&cStack_89,0);
                  if ((float10)fStack_6c <= fVar11 + (float10)1.0) {
                    fStack_84 = (float)(fVar11 + (float10)1.0);
                  }
                  else {
                    fStack_84 = fStack_6c;
                  }
                  if (cStack_89 == '\0') {
                    FUN_00610f20(iVar7);
                  }
                  else {
                    iVar10 = *(int *)(iVar4 + 0x14);
                    iVar8 = iVar10 + 0x30;
                    if (iVar10 == 0) {
                      iVar8 = iVar4 + 4;
                    }
                    if (ABS(fStack_84 - *(float *)(iVar8 + 8)) <= 1.0) {
                      if (iVar10 == 0) {
                        iVar10 = iVar4 + 4;
                      }
                      else {
                        iVar10 = iVar10 + 0x30;
                      }
                      uStack_44 = uStack_74;
                      uStack_40 = uStack_70;
                      fStack_3c = fStack_84;
                      cVar3 = FUN_0056a490(&uStack_44,iVar10,1,0,0,0,0,0,0);
                      if (cVar3 == '\0') {
                        FUN_00610f20(iVar7);
                      }
                      else {
                        thunk_FUN_01566e30(uVar6,uVar1,fStack_84);
                        aiStack_2c[iStack_88] = iVar7;
                        iStack_88 = iStack_88 + 1;
                        FUN_00732b00(*(undefined4 *)(iVar7 + 0x18),0);
                      }
                    }
                    else {
                      FUN_00610f20(iVar7);
                    }
                  }
                }
              }
              iVar7 = iStack_88;
              fStack_78 = (float)((int)fStack_78 + 1);
            } while ((int)fStack_78 < param_2);
            if (iStack_88 < 1) {
              iVar4 = 0;
              if (0 < iStack_88) {
                do {
                  FUN_00610f20(aiStack_2c[iVar4]);
                  iVar4 = iVar4 + 1;
                } while (iVar4 < iVar7);
              }
              ExceptionList = pvStack_c;
              return 0;
            }
          }
          FUN_005fb280(&DAT_00c09908);
          FUN_005fb9c0(uStack_30);
          FUN_005fba60();
          FUN_005fc4a0();
          fStack_78 = (float)FUN_0061a5a0(0x28);
          uStack_4 = 0;
          if (fStack_78 == 0.0) {
            uVar6 = 0;
          }
          else {
            uVar6 = FUN_00632e50(iStack_7c,1);
          }
          uStack_4 = 0xffffffff;
          FUN_00681af0(uVar6,3,0);
          iVar4 = 1;
          if (1 < iStack_88) {
            do {
              FUN_005f8020(aiStack_2c[iVar4]);
              FUN_005fba60();
              FUN_005fc4a0();
              fStack_78 = (float)FUN_0061a5a0(0x28);
              uStack_4 = 1;
              if (fStack_78 == 0.0) {
                uVar6 = 0;
              }
              else {
                uVar6 = FUN_00632e50(iStack_7c,0);
              }
              uStack_4 = 0xffffffff;
              FUN_00681af0(uVar6,3,0);
              iVar4 = iVar4 + 1;
            } while (iVar4 < iStack_88);
          }
          ExceptionList = pvStack_c;
          return 1;
        }
      }
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

