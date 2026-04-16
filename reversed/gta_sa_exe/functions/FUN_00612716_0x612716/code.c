/*
 * Decompiled function
 * Entry address: 0x612716
 * Signature: undefined FUN_00612716(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e4720 @ 0x5e4720 | (global)
 * CALLEE: FUN_005ddb70 @ 0x5ddb70 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_005e89b0 @ 0x5e89b0 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005e61f0 @ 0x5e61f0 | (global)
 * CALLEE: FUN_005ddc60 @ 0x5ddc60 | (global)
 * CALLEE: FUN_005de340 @ 0x5de340 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00439a80 @ 0x439a80 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00460c80 @ 0x460c80 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_00673d00 @ 0x673d00 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_004aedf0 @ 0x4aedf0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_005e6280 @ 0x5e6280 | (global)
 * CALLEE: FUN_004aeea0 @ 0x4aeea0 | (global)
 * CALLEE: FUN_004af820 @ 0x4af820 | (global)
 * CALLEE: FUN_004af890 @ 0x4af890 | (global)
 * TYPE: undefined * *[3] | undefined * *[3
 * TYPE: undefined2 | undefined2
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: char * | char
 * TYPE: undefined1 * | undefined1
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 */

int FUN_00612716(float param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  float fVar3;
  void *in_EAX;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined **appuStack_3c [3];
  undefined2 uStack_2e;
  undefined1 auStack_24 [14];
  undefined2 uStack_16;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  fVar3 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ee28;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  switch(param_1) {
  case 5.60519e-45:
  case 7.00649e-45:
    ExceptionList = &pvStack_c;
    fVar4 = (float)FUN_005e4720(0x79c);
    uStack_4 = 0;
    if (fVar4 == 0.0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_005ddb70(param_1,param_2);
    }
    uStack_4 = 0xffffffff;
    if ((DAT_00969140 != '\0') || (DAT_0096913e != '\0')) {
      iVar6 = _rand();
      switch(iVar6 % 5) {
      case 0:
        iVar6 = 0x16;
        break;
      case 1:
        iVar6 = 5;
        break;
      case 2:
        iVar6 = 0x19;
        break;
      case 3:
        iVar6 = 0x1f;
        break;
      case 4:
        iVar6 = 0x23;
        break;
      default:
        iVar6 = param_4;
        if (param_4 == 0) goto LAB_006129d5;
      }
      FUN_005e89b0(iVar6,0x61a9);
      iVar6 = FUN_00743c60(iVar6,1);
      FUN_005e61f0(*(undefined4 *)(iVar6 + 0x14));
    }
    goto LAB_006129d5;
  case 8.40779e-45:
    ExceptionList = &pvStack_c;
    fVar4 = (float)FUN_005e4720(0x7c4);
    uStack_4 = 1;
    if (fVar4 != 0.0) {
      iVar5 = FUN_005ddc60(param_2);
      uStack_4 = 0xffffffff;
      goto LAB_006129d5;
    }
    break;
  case 9.80909e-45:
  case 1.12104e-44:
  case 1.26117e-44:
  case 1.4013e-44:
  case 1.54143e-44:
  case 1.68156e-44:
  case 1.82169e-44:
  case 1.96182e-44:
  case 2.10195e-44:
  case 2.24208e-44:
    ExceptionList = &pvStack_c;
    fVar4 = (float)FUN_005e4720(0x79c);
    uStack_4 = 4;
    if (fVar4 == 0.0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_005ddb70(param_1,param_2);
    }
    uStack_4 = 0xffffffff;
    if ((DAT_0096915c == '\0') || (param_1 != 1.82169e-44)) {
      iVar6 = FUN_00407180(0,100);
      if (0x20 < iVar6) goto LAB_006129d5;
      iVar12 = FUN_00407180(0,100);
      iVar11 = ((int)param_1 + -7) * 0x10;
      iVar6 = *(int *)(&DAT_00c091fc + iVar11);
      if (iVar6 == 0) {
        iVar6 = *(int *)(&DAT_00c091f8 + iVar11);
        if ((iVar6 == 0) || (iVar12 < 0x32)) goto LAB_0061295e;
      }
      else if (iVar12 < 0x21) {
LAB_0061295e:
        iVar6 = *(int *)(&DAT_00c091f4 + iVar11);
      }
      else if (iVar12 < 0x42) {
        iVar6 = *(int *)(&DAT_00c091f8 + iVar11);
      }
      if (iVar6 == 0) goto LAB_006129d5;
    }
    else {
      iVar6 = 8;
    }
    FUN_005e89b0(iVar6,0x61a9);
    iVar6 = FUN_00743c60(iVar6,1);
    FUN_005e61f0(*(undefined4 *)(iVar6 + 0x14));
    goto LAB_006129d5;
  case 2.38221e-44:
  case 2.8026e-44:
  case 3.08286e-44:
  case 3.22299e-44:
  case 3.36312e-44:
  case 3.50325e-44:
  case 3.64338e-44:
  case 3.78351e-44:
  case 3.92364e-44:
  case 4.06377e-44:
  case 4.2039e-44:
  case 4.34403e-44:
    ExceptionList = &pvStack_c;
    fVar4 = (float)FUN_005e4720(0x79c);
    uStack_4 = 5;
    if (fVar4 != 0.0) {
      iVar5 = FUN_005ddb70(param_1,param_2);
      uStack_4 = 0xffffffff;
      goto LAB_006129d5;
    }
    break;
  case 2.52234e-44:
    ExceptionList = &pvStack_c;
    fVar4 = (float)FUN_005e4720(0x79c);
    uStack_4 = 2;
    if (fVar4 != 0.0) {
      iVar5 = FUN_005de340(0x12,param_2);
      uStack_4 = 0xffffffff;
      goto LAB_006129d5;
    }
    break;
  case 2.66247e-44:
    fVar4 = (float)FUN_005e4720(0x79c);
    uStack_4 = 3;
    if (fVar4 != 0.0) {
      iVar5 = FUN_005de340(0x13,param_2);
      uStack_4 = 0xffffffff;
      goto LAB_006129d5;
    }
    break;
  default:
    iVar5 = param_4;
    ExceptionList = &pvStack_c;
    fVar4 = param_1;
    goto LAB_006129d5;
  }
  param_1 = fVar4;
  uStack_4 = 0xffffffff;
  iVar5 = 0;
  fVar4 = param_1;
LAB_006129d5:
  param_1 = fVar4;
  uVar7 = param_3[2];
  uVar2 = param_3[1];
  if (*(int *)(iVar5 + 0x14) == 0) {
    *(undefined4 *)(iVar5 + 4) = *param_3;
    *(undefined4 *)(iVar5 + 8) = uVar2;
    *(undefined4 *)(iVar5 + 0xc) = uVar7;
  }
  else {
    *(undefined4 *)(*(int *)(iVar5 + 0x14) + 0x30) = *param_3;
    *(undefined4 *)(*(int *)(iVar5 + 0x14) + 0x34) = uVar2;
    *(undefined4 *)(*(int *)(iVar5 + 0x14) + 0x38) = uVar7;
  }
  FUN_00439a80(0,0,0);
  FUN_00563220(iVar5);
  if ((char)param_4 != '\0') {
    if (*(int *)(iVar5 + 0x598) == 6) {
      iVar6 = FUN_0061a5a0(0x50);
      uStack_4 = 6;
      if (iVar6 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = FUN_00407180(0,8);
        uVar7 = FUN_00460c80(4,uVar7);
      }
      uStack_4 = 0xffffffff;
      FUN_00681af0(uVar7,3,0);
      iVar6 = FUN_0061a5a0(0x20);
      uStack_4 = 7;
      if (iVar6 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = FUN_0062f310(0,1,0,0x41000000);
      }
      uStack_4 = 0xffffffff;
      FUN_00681af0(uVar7,4,0);
    }
    else {
      uVar7 = FUN_00673d00(iVar5);
      FUN_00681af0(uVar7,4,0);
    }
    if ((DAT_0096915d != '\0') && (fVar3 == 3.08286e-44)) {
      uVar7 = FUN_0056e210(0xffffffff);
      FUN_004aedf0(uVar7);
      uStack_4 = 8;
      uStack_16 = 0x4bc;
      FUN_004ab420(auStack_24,0);
      uVar7 = FUN_00407180(10,0xe);
      FUN_005e89b0(uVar7,0);
      FUN_005e6280(uVar7);
      uStack_4 = 0xffffffff;
      FUN_004aeea0();
    }
    if (DAT_0096913e != '\0') {
      iVar6 = DAT_00b74490[2];
      iVar12 = 0;
      if (iVar6 != 0) {
        iVar11 = iVar6 * 0x7c4;
        do {
          pcVar1 = (char *)(DAT_00b74490[1] + -1 + iVar6);
          iVar6 = iVar6 + -1;
          iVar11 = iVar11 + -0x7c4;
          if (((-1 < *pcVar1) && (iVar10 = *DAT_00b74490 + iVar11, iVar10 != 0)) &&
             (iVar10 != iVar5)) {
            pfVar9 = (float *)(*(int *)(iVar10 + 0x14) + 0x30);
            if (*(int *)(iVar10 + 0x14) == 0) {
              pfVar9 = (float *)(iVar10 + 4);
            }
            if (*(int *)(iVar5 + 0x14) == 0) {
              pfVar8 = (float *)(iVar5 + 4);
            }
            else {
              pfVar8 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
            }
            fVar3 = (pfVar8[2] - pfVar9[2]) * (pfVar8[2] - pfVar9[2]) +
                    (pfVar8[1] - pfVar9[1]) * (pfVar8[1] - pfVar9[1]) +
                    (*pfVar8 - *pfVar9) * (*pfVar8 - *pfVar9);
            if ((iVar12 == 0) || (fVar3 < param_1)) {
              iVar12 = iVar10;
              param_1 = fVar3;
            }
          }
        } while (iVar6 != 0);
        if (iVar12 != 0) {
          FUN_004af820(iVar12);
          appuStack_3c[0] = &PTR_FUN_00858e68;
          uStack_4 = 9;
          uStack_2e = 1000;
          FUN_004ab420(appuStack_3c,0);
          uStack_4 = 0xffffffff;
          appuStack_3c[0] = &PTR_FUN_00858e68;
          FUN_004af890();
        }
      }
    }
  }
  ExceptionList = pvStack_c;
  return iVar5;
}

