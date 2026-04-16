/*
 * Decompiled function
 * Entry address: 0x6060a0
 * Signature: undefined FUN_006060a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005fff90 @ 0x5fff90 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006034b0 @ 0x6034b0 | (global)
 * CALLEE: FUN_005fe960 @ 0x5fe960 | (global)
 * CALLEE: FUN_005fffd0 @ 0x5fffd0 | (global)
 * CALLEE: FUN_00600180 @ 0x600180 | (global)
 * CALLEE: FUN_00603570 @ 0x603570 | (global)
 * CALLEE: FUN_004af350 @ 0x4af350 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004af400 @ 0x4af400 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: undefined * | undefined
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined * *[8] | undefined * *[8
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_006060a0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char *in_ECX;
  uint uVar10;
  undefined *puVar11;
  undefined4 *puVar12;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  undefined **appuStack_4c [8];
  undefined1 auStack_2c [32];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar9 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e9c0;
  pvStack_c = ExceptionList;
  if ((*in_ECX != '\0') && ((*(uint *)(param_1 + 0x46c) & 0x100) == 0)) {
    ExceptionList = &pvStack_c;
    piVar2 = (int *)FUN_00681720();
    if ((piVar2 == (int *)0x0) || (iVar3 = (**(code **)(*piVar2 + 0x10))(), iVar3 != 0xe9)) {
      if (in_ECX[0xc] == '\0') {
        *(uint *)(in_ECX + 4) = DAT_00b7cb84;
        in_ECX[8] = -0x24;
        in_ECX[9] = '\x05';
        in_ECX[10] = '\0';
        in_ECX[0xb] = '\0';
        in_ECX[0xc] = '\x01';
        if (in_ECX[0xc] == '\0') {
          ExceptionList = pvStack_c;
          return;
        }
      }
      if (in_ECX[0xd] != '\0') {
        *(uint *)(in_ECX + 4) = DAT_00b7cb84;
        in_ECX[0xd] = '\0';
      }
      if ((uint)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 4)) <= DAT_00b7cb84) {
        *(uint *)(in_ECX + 4) = DAT_00b7cb84;
        in_ECX[8] = -0x24;
        in_ECX[9] = '\x05';
        in_ECX[10] = '\0';
        in_ECX[0xb] = '\0';
        in_ECX[0xc] = '\x01';
        FUN_005fff90();
        if (*(int *)(iVar9 + 0x14) == 0) {
          pfVar4 = (float *)(iVar9 + 4);
        }
        else {
          pfVar4 = (float *)(*(int *)(iVar9 + 0x14) + 0x30);
        }
        FUN_008219f0((double)((*pfVar4 - 15.0) * 0.02 + 60.0));
        iVar3 = FUN_00821b40();
        if (iVar3 < 1) {
          uStack_58 = 0;
        }
        else {
          if (*(int *)(iVar9 + 0x14) == 0) {
            pfVar4 = (float *)(iVar9 + 4);
          }
          else {
            pfVar4 = (float *)(*(int *)(iVar9 + 0x14) + 0x30);
          }
          FUN_008219f0((double)((*pfVar4 - 15.0) * 0.02 + 60.0));
          uStack_58 = FUN_00821b40();
        }
        if (*(int *)(iVar9 + 0x14) == 0) {
          iVar3 = iVar9 + 4;
        }
        else {
          iVar3 = *(int *)(iVar9 + 0x14) + 0x30;
        }
        FUN_008219f0((double)((*(float *)(iVar3 + 4) - 15.0) * 0.02 + 60.0));
        iVar3 = FUN_00821b40();
        if (iVar3 < 1) {
          uVar5 = 0;
        }
        else {
          if (*(int *)(iVar9 + 0x14) == 0) {
            iVar3 = iVar9 + 4;
          }
          else {
            iVar3 = *(int *)(iVar9 + 0x14) + 0x30;
          }
          FUN_008219f0((double)((*(float *)(iVar3 + 4) - 15.0) * 0.02 + 60.0));
          uVar5 = FUN_00821b40();
        }
        if (*(int *)(iVar9 + 0x14) == 0) {
          pfVar4 = (float *)(iVar9 + 4);
        }
        else {
          pfVar4 = (float *)(*(int *)(iVar9 + 0x14) + 0x30);
        }
        FUN_008219f0((double)((*pfVar4 + 15.0) * 0.02 + 60.0));
        iVar3 = FUN_00821b40();
        if (iVar3 < 0x77) {
          if (*(int *)(iVar9 + 0x14) == 0) {
            pfVar4 = (float *)(iVar9 + 4);
          }
          else {
            pfVar4 = (float *)(*(int *)(iVar9 + 0x14) + 0x30);
          }
          FUN_008219f0((double)((*pfVar4 + 15.0) * 0.02 + 60.0));
          param_1 = FUN_00821b40();
        }
        else {
          param_1 = 0x77;
        }
        if (*(int *)(iVar9 + 0x14) == 0) {
          iVar3 = iVar9 + 4;
        }
        else {
          iVar3 = *(int *)(iVar9 + 0x14) + 0x30;
        }
        FUN_008219f0((double)((*(float *)(iVar3 + 4) + 15.0) * 0.02 + 60.0));
        iVar3 = FUN_00821b40();
        uStack_54 = uVar5;
        if (iVar3 < 0x77) {
          if (*(int *)(iVar9 + 0x14) == 0) {
            iVar3 = iVar9 + 4;
          }
          else {
            iVar3 = *(int *)(iVar9 + 0x14) + 0x30;
          }
          FUN_008219f0((double)((*(float *)(iVar3 + 4) + 15.0) * 0.02 + 60.0));
          iStack_5c = FUN_00821b40();
        }
        else {
          iStack_5c = 0x77;
        }
        for (; (int)uStack_54 <= iStack_5c; uStack_54 = uStack_54 + 1) {
          if ((int)uStack_58 <= param_1) {
            uStack_50 = ((int)uStack_54 < 1) - 1 & uStack_54;
            uVar6 = uStack_54 & 0xf;
            uVar5 = uStack_58;
            do {
              uVar10 = ((int)uVar5 < 1) - 1 & uVar5;
              if (0x76 < (int)uVar10) {
                uVar10 = 0x77;
              }
              uVar7 = uStack_50;
              if (0x76 < (int)uStack_50) {
                uVar7 = 0x77;
              }
              FUN_006034b0(&DAT_00b7d0b8 + (uVar7 * 0x78 + uVar10) * 2,iVar9);
              FUN_006034b0(&DAT_00b992c0 + ((uVar5 & 0xf) + uVar6 * 0x10) * 3,iVar9);
              uVar5 = uVar5 + 1;
            } while ((int)uVar5 <= param_1);
          }
        }
        param_1 = 0;
        puVar11 = &DAT_00c3ab00;
        puVar12 = &DAT_00c3a200;
        do {
          if ((&DAT_00c3a1a0)[param_1] != '\0') {
            if (*(char *)(puVar12 + 8) != '\0') {
              iVar3 = 0;
              do {
                if ((int)*(short *)(iVar9 + 0x22) == puVar12[iVar3]) goto LAB_0060645d;
                iVar3 = iVar3 + 1;
              } while (iVar3 < 4);
              cVar1 = FUN_005fe960();
              if (cVar1 == '\0') goto LAB_00606468;
            }
LAB_0060645d:
            FUN_005fffd0(puVar11,0,iVar9);
          }
LAB_00606468:
          param_1 = param_1 + 1;
          puVar12 = puVar12 + 9;
          puVar11 = puVar11 + 0x40;
        } while ((int)puVar12 < 0xc3ab00);
        param_1 = 0;
        uStack_54 = 0;
        FUN_00600180(&param_1,&uStack_54);
        uVar5 = uStack_54;
        iVar3 = param_1;
        if ((param_1 != 0) &&
           ((param_1 != *(int *)(in_ECX + 0x10) || (*(uint *)(in_ECX + 0x14) != uStack_54)))) {
          if (*(char *)(param_1 + 0x34) == '\a') {
            iVar8 = FUN_00603570();
            if (iVar8 != iVar9) {
              ExceptionList = pvStack_c;
              return;
            }
            FUN_004af350(iVar3,uVar5,0);
            appuStack_4c[0] = &PTR_FUN_0086c9f0;
            uStack_4 = 0;
            iVar9 = FUN_004ab420(appuStack_4c,0);
            if (iVar9 != 0) {
              *(uint *)(in_ECX + 0x14) = uVar5;
              *(int *)(in_ECX + 0x10) = iVar3;
            }
            appuStack_4c[0] = &PTR_FUN_0086c9f0;
          }
          else {
            FUN_004af350(param_1,uStack_54,0);
            uStack_4 = 1;
            iVar9 = FUN_004ab420(auStack_2c,0);
            if (iVar9 != 0) {
              *(uint *)(in_ECX + 0x14) = uVar5;
              *(int *)(in_ECX + 0x10) = iVar3;
            }
          }
          uStack_4 = 0xffffffff;
          FUN_004af400();
        }
      }
    }
    else {
      *(uint *)(in_ECX + 4) = DAT_00b7cb84;
      in_ECX[8] = -0x48;
      in_ECX[9] = '\v';
      in_ECX[10] = '\0';
      in_ECX[0xb] = '\0';
      in_ECX[0xc] = '\x01';
    }
  }
  ExceptionList = pvStack_c;
  return;
}

