/*
 * Decompiled function
 * Entry address: 0x6a7650
 * Signature: undefined FUN_006a7650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_006b5a10 @ 0x6b5a10 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005591e0 @ 0x5591e0 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_00609f30 @ 0x609f30 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: thunk_FUN_0053f925 @ 0x53f920 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_006c2130 @ 0x6c2130 | (global)
 * CALLEE: FUN_006a6dc0 @ 0x6a6dc0 | (global)
 * CALLEE: FUN_006d1280 @ 0x6d1280 | (global)
 * CALLEE: FUN_006c24b0 @ 0x6c24b0 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_006c2180 @ 0x6c2180 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0040fe00 @ 0x40fe00 | (global)
 * CALLEE: FUN_006a0620 @ 0x6a0620 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_006d5490 @ 0x6d5490 | (global)
 * CALLEE: FUN_004b1990 @ 0x4b1990 | (global)
 * CALLEE: FUN_004f4f00 @ 0x4f4f00 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_006d2a10 @ 0x6d2a10 | (global)
 * CALLEE: FUN_00602590 @ 0x602590 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004f6420 @ 0x4f6420 | (global)
 * CALLEE: FUN_006c22c0 @ 0x6c22c0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: undefined * *[8] | undefined * *[8
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a7650(float param_1,undefined2 param_2,uint param_3,int *param_4,float *param_5,
                 int param_6)

{
  float fVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int *in_ECX;
  uint uVar9;
  int *piVar10;
  int iVar11;
  float10 fVar12;
  float10 fVar13;
  undefined4 uVar14;
  undefined1 uStack_5d;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined1 auStack_48 [12];
  int aiStack_3c [4];
  undefined **appuStack_2c [8];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00847fd8;
  pvStack_c = ExceptionList;
  fStack_58 = 0.333;
  fStack_5c = 25.0;
  if ((*(byte *)((int)in_ECX + 0x42a) & 0x20) == 0) {
    return;
  }
  if (param_1 == 0.0) {
    param_1 = (float)in_ECX[0x36];
    param_2 = (undefined2)in_ECX[0x3e];
    param_3 = in_ECX[0x37];
    fStack_5c = (float)in_ECX[0x23] * 0.00066666666 * 25.0;
    param_4 = in_ECX + 0x3b;
    param_5 = (float *)(in_ECX + 0x38);
    fStack_58 = 1.0;
    ExceptionList = &pvStack_c;
    if ((*(float *)(in_ECX[5] + 0x28) < 0.0) &&
       (ExceptionList = &pvStack_c, piVar5 = (int *)FUN_0056e0d0(0xffffffff,0), in_ECX != piVar5)) {
      if ((*(byte *)(in_ECX + 0x21a) & 8) != 0) {
        ExceptionList = pvStack_c;
        return;
      }
      bVar2 = *(byte *)((int)in_ECX + 0x36) >> 3;
      if (bVar2 == 8) {
        ExceptionList = pvStack_c;
        return;
      }
      if ((in_ECX[0x10] & 0x100U) != 0) {
        ExceptionList = pvStack_c;
        return;
      }
      if (bVar2 != 5) {
        fVar1 = (float)in_ECX[0x130] - DAT_00b7cb5c * 4.0;
        if (fVar1 < 0.0) {
          fVar1 = 0.0;
        }
        in_ECX[0x130] = (int)fVar1;
      }
    }
    if (param_1 == 0.0) {
      ExceptionList = pvStack_c;
      return;
    }
    if ((in_ECX[0x10] & 0x100000U) != 0) {
      ExceptionList = pvStack_c;
      return;
    }
    if ((in_ECX[0x165] == 2) && (cVar3 = FUN_006b5a10(), cVar3 != '\0')) {
      ExceptionList = pvStack_c;
      return;
    }
    iVar11 = in_ECX[5];
    fVar1 = *(float *)(iVar11 + 0x10) * *param_5 +
            *(float *)(iVar11 + 0x14) * (float)in_ECX[0x39] +
            *(float *)(iVar11 + 0x18) * (float)in_ECX[0x3a];
    if (((((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0x18) && ((char)in_ECX[0x129] != '\x02')) &&
        (fVar1 < -_DAT_008d31c8)) && (_DAT_008d31c4 < param_1 / (float)in_ECX[0x23])) {
      *(undefined1 *)((int)in_ECX + 0x3bb) = 0x13;
      in_ECX[0xef] = DAT_00b7cb84 + 4000;
    }
    iVar11 = param_3;
    if ((DAT_00b72914 == 0) || (ABS(fVar1) <= _DAT_008d31c8)) {
LAB_006a787b:
      if (param_3 != 0) {
        if (((*(byte *)(param_3 + 0x36) & 7) == 3) && ((*(byte *)(param_3 + 0x46c) & 1) != 0)) {
          uVar6 = FUN_0040fe90(&fStack_54,*(undefined4 *)(param_3 + 0x4dc),
                               *(int *)(param_3 + 0x14) + 0x10,param_5);
          fVar12 = (float10)FUN_0040fdb0(uVar6);
          if (fVar12 < (float10)0.0) {
            fVar12 = fVar12 * (float10)*(float *)(param_3 + 0x8c) + (float10)param_1;
            if ((float10)0.0 <= fVar12) {
              param_1 = (float)fVar12;
            }
            else {
              param_1 = 0.0;
            }
          }
        }
        goto LAB_006a78f0;
      }
    }
    else if (param_3 != 0) {
      if ((*(byte *)(param_3 + 0x36) & 7) == 2) {
        param_1 = param_1 * 0.333;
      }
      goto LAB_006a787b;
    }
  }
  else {
    uStack_5d = 0;
    ExceptionList = &pvStack_c;
    cVar3 = FUN_006d1280(param_3,param_6,&uStack_5d);
    if (cVar3 == '\0') {
      ExceptionList = pvStack_c;
      return;
    }
LAB_006a78f0:
    iVar11 = param_3;
    if (((param_3 != 0) && ((*(byte *)(param_3 + 0x36) & 7) == 1)) &&
       (iVar7 = in_ECX[5],
       0.6 < *param_5 * *(float *)(iVar7 + 0x20) +
             *(float *)(iVar7 + 0x24) * param_5[1] + *(float *)(iVar7 + 0x28) * param_5[2])) {
      ExceptionList = pvStack_c;
      return;
    }
  }
  if ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0) {
LAB_006a7962:
    fVar12 = (float10)FUN_005591e0();
    if ((float10)100.0 <= fVar12) {
      param_1 = param_1 * 0.5;
    }
  }
  else {
    if ((((in_ECX[0x10] & 0x400000U) != 0) && (iVar11 != 0)) &&
       ((iVar7 = FUN_0056e210(0xffffffff), iVar11 != iVar7 &&
        (iVar7 = FUN_0056e0d0(0xffffffff,0), iVar11 != iVar7)))) {
      ExceptionList = pvStack_c;
      return;
    }
    if ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0) goto LAB_006a7962;
  }
  if (iVar11 != 0) {
    if (iVar11 == in_ECX[0x131]) {
      ExceptionList = pvStack_c;
      return;
    }
    if (iVar11 == in_ECX[0x132]) {
      ExceptionList = pvStack_c;
      return;
    }
  }
  if ((param_1 <= fStack_5c) || ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0x28)) goto LAB_006a83df;
  if (((*(byte *)(in_ECX + 0x10a) & 1) != 0) &&
     (((iVar7 = FUN_0056e0d0(0xffffffff,0), iVar7 != 0 &&
       (iVar7 = FUN_0056e0d0(0xffffffff,0), iVar11 == iVar7)) &&
      ((*(byte *)((int)in_ECX + 0x36) & 0xf8) != 0x20)))) {
    FUN_0056e0d0(0xffffffff,0);
    fVar12 = (float10)FUN_004082c0();
    fVar13 = (float10)FUN_004082c0();
    if ((float10)(float)fVar12 <= fVar13) {
      FUN_0056e0d0(0xffffffff,0);
      fVar12 = (float10)FUN_004082c0();
      if ((float10)0.1 < fVar12) {
        uVar6 = 1;
        FUN_0056e210(0xffffffff,1);
        FUN_00609f30(uVar6);
      }
    }
  }
  if (((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0) && (50.0 < param_1)) {
    bVar2 = FUN_00821b40();
    param_3 = (uint)bVar2;
    uVar6 = (undefined4)(40000 / (ulonglong)(longlong)(int)(uint)bVar2);
    uVar14 = 2000;
    FUN_0053fb70(0,uVar6,param_3,2000);
    thunk_FUN_0053f925(uVar6,param_3,uVar14);
  }
  if ((iVar11 != 0) && ((*(byte *)(iVar11 + 0x36) & 7) == 2)) {
    *(undefined1 *)(in_ECX + 0x142) = 0x31;
    in_ECX[0x143] = iVar11;
    FUN_00571b70(in_ECX + 0x143);
  }
  iVar11 = 0;
  do {
    iVar7 = FUN_006c2130(iVar11);
    aiStack_3c[iVar11] = iVar7;
    iVar11 = iVar11 + 1;
  } while (iVar11 < 4);
  if ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0) {
    *(int *)(&DAT_00b7ce68 + (uint)DAT_00b7cd74 * 400) = DAT_00b7cb84;
  }
  fVar1 = (float)in_ECX[0x13] * (float)in_ECX[0x13] +
          (float)in_ECX[0x12] * (float)in_ECX[0x12] + (float)in_ECX[0x11] * (float)in_ECX[0x11];
  if (0.0004 < fVar1) {
    FUN_006a6dc0(param_4,fStack_58 * param_1,param_6);
  }
  if ((*(float *)(in_ECX[5] + 0x28) <= 0.0) && (fVar1 <= 0.3)) goto switchD_006a7bc1_caseD_b;
  uVar9 = 0;
  switch(param_2) {
  case 1:
switchD_006a7bc1_caseD_1:
    FUN_006c24b0(in_ECX,5,param_1 * 4.0,*(undefined4 *)(in_ECX[0xe1] + 200));
LAB_006a7dda:
    if (uVar9 != 0) {
      if ((uVar9 & 4) != 0) goto switchD_006a7bc1_caseD_9;
      goto LAB_006a7e0c;
    }
    break;
  case 2:
switchD_006a7bc1_caseD_2:
    FUN_006c24b0(in_ECX,6,param_1 * 4.0,*(undefined4 *)(in_ECX[0xe1] + 200));
LAB_006a7f60:
    if (uVar9 != 0) {
      if ((uVar9 & 0x20) != 0) goto switchD_006a7bc1_caseD_7;
      goto LAB_006a7f92;
    }
    break;
  case 3:
    FUN_006c24b0(in_ECX,0x10,param_1 * 4.0,*(undefined4 *)(in_ECX[0xe1] + 200));
    iVar11 = in_ECX[5];
    fVar12 = (float10)FUN_0040fdb0(param_5,iVar11);
    piVar5 = (int *)(iVar11 + 0x30);
    if (iVar11 == 0) {
      piVar5 = in_ECX + 1;
    }
    uVar6 = FUN_0040fe60(&fStack_54,param_4,piVar5,iVar11);
    fVar13 = (float10)FUN_0040fdb0(uVar6);
    iVar11 = FUN_00535300();
    fVar1 = (float)fVar13 / *(float *)(iVar11 + 0xc);
    if ((0.7 < fVar1) ||
       (((0.5 < fVar1 && ((float)fVar12 < -0.5)) && (_DAT_008d3158 * (float)in_ECX[0x23] < param_1))
       )) {
      uVar9 = 8;
    }
    else if ((fVar1 < -0.7) ||
            (((fVar1 < -0.5 && (0.5 < (float)fVar12)) &&
             (_DAT_008d3158 * (float)in_ECX[0x23] < param_1)))) {
      uVar9 = 4;
    }
    iVar11 = FUN_006c2180(5);
    if ((iVar11 != 0) &&
       ((_DAT_008d3150 * (float)in_ECX[0x23] < param_1 ||
        ((param_6 < 0x2f && (uVar8 = _rand(), (uVar8 & 3) == 0)))))) {
      uVar9 = uVar9 | 1;
    }
    uVar8 = FUN_006c2180(5);
    if ((1 < uVar8) && (_DAT_008d3154 * (float)in_ECX[0x23] < param_1)) {
      uVar9 = uVar9 | 2;
    }
    if (uVar9 != 0) {
      if ((uVar9 & 1) != 0) goto switchD_006a7bc1_caseD_1;
      goto LAB_006a7dda;
    }
    break;
  case 4:
    FUN_006c24b0(in_ECX,0x11,param_1 * 4.0,*(undefined4 *)(in_ECX[0xe1] + 200));
    iVar11 = in_ECX[5];
    piVar5 = (int *)(iVar11 + 0x30);
    if (iVar11 == 0) {
      piVar5 = in_ECX + 1;
    }
    uVar6 = FUN_0040fe60(auStack_48,param_4,piVar5,iVar11);
    fVar12 = (float10)FUN_0040fdb0(uVar6);
    iVar11 = FUN_00535300();
    fVar1 = (float)fVar12 / *(float *)(iVar11 + 0xc);
    bVar2 = *(byte *)((int)in_ECX + 0x429) & 1;
    if (((bVar2 == 0) || (fVar1 <= 0.1)) || (param_1 <= _DAT_008d3158 * (float)in_ECX[0x23])) {
      if (((bVar2 != 0) && (fVar1 < -0.1)) && (_DAT_008d3158 * (float)in_ECX[0x23] < param_1)) {
        uVar9 = 0x20;
      }
    }
    else {
      uVar9 = 0x40;
    }
    uVar8 = FUN_006c2180(6);
    if (uVar8 < 2) {
      uVar9 = uVar9 | 0x10;
    }
    if (uVar9 != 0) {
      if ((uVar9 & 0x10) != 0) goto switchD_006a7bc1_caseD_2;
      goto LAB_006a7f60;
    }
    break;
  case 5:
    uVar6 = *(undefined4 *)(in_ECX[0xe1] + 200);
    uVar14 = 7;
    goto LAB_006a803c;
  case 6:
    uVar6 = *(undefined4 *)(in_ECX[0xe1] + 200);
    uVar14 = 8;
    goto LAB_006a803c;
  case 7:
switchD_006a7bc1_caseD_7:
    FUN_006c24b0(in_ECX,9,param_1 * 4.0,*(undefined4 *)(in_ECX[0xe1] + 200));
LAB_006a7f92:
    if ((uVar9 != 0) && ((uVar9 & 0x40) != 0)) goto switchD_006a7bc1_caseD_8;
    break;
  case 8:
switchD_006a7bc1_caseD_8:
    uVar6 = *(undefined4 *)(in_ECX[0xe1] + 200);
    uVar14 = 10;
    goto LAB_006a803c;
  case 9:
switchD_006a7bc1_caseD_9:
    FUN_006c24b0(in_ECX,0xb,param_1 * 4.0,*(undefined4 *)(in_ECX[0xe1] + 200));
LAB_006a7e0c:
    if (uVar9 != 0) {
      if ((uVar9 & 8) != 0) goto switchD_006a7bc1_caseD_a;
      goto LAB_006a7e3e;
    }
    break;
  case 10:
switchD_006a7bc1_caseD_a:
    FUN_006c24b0(in_ECX,0xc,param_1 * 4.0,*(undefined4 *)(in_ECX[0xe1] + 200));
LAB_006a7e3e:
    if ((uVar9 != 0) && ((uVar9 & 2) != 0)) goto switchD_006a7bc1_caseD_13;
    break;
  case 0x13:
switchD_006a7bc1_caseD_13:
    uVar6 = *(undefined4 *)(in_ECX[0xe1] + 200);
    uVar14 = 0xf;
LAB_006a803c:
    FUN_006c24b0(in_ECX,uVar14,param_1 * 4.0,uVar6);
  }
switchD_006a7bc1_caseD_b:
  sVar4 = *(short *)((int)in_ECX + 0x22);
  param_1 = (param_1 - fStack_5c) * *(float *)(in_ECX[0xe1] + 200) * 0.6 * fStack_58;
  if (((sVar4 == 0x1ac) && (in_ECX[0x37] != 0)) && ((*(byte *)(in_ECX[0x37] + 0x36) & 0xf8) == 0)) {
    param_1 = param_1 * 7.0;
  }
  if (((sVar4 == 0x1d1) || (sVar4 == 0x1f5)) || (sVar4 == 0x234)) {
    param_1 = param_1 * 30.0;
  }
  piVar5 = (int *)in_ECX[0x37];
  if ((piVar5 != (int *)0x0) && (*(short *)((int)piVar5 + 0x22) == 0x1b0)) {
    param_1 = param_1 * 15.0;
  }
  if (0.0 < param_1) {
    if ((((piVar5 == (int *)0x0) || ((*(byte *)((int)piVar5 + 0x36) & 7) != 2)) ||
        (piVar5[0x118] == 0)) || (in_ECX[0x118] == 0)) {
LAB_006a81cc:
      if (5.0 < param_1) {
        iVar11 = in_ECX[0x37];
        if (((in_ECX[0x118] != 0) && (iVar11 != 0)) &&
           ((((*(byte *)(iVar11 + 0x36) & 7) == 2 &&
             ((piVar5 = (int *)FUN_0056e0d0(0xffffffff,0), piVar5 != in_ECX ||
              (*(char *)(iVar11 + 0x4a4) != '\x02')))) && (*(int *)(iVar11 + 0x460) != 0)))) {
          sVar4 = FUN_004f4f00();
          if (sVar4 == 0) {
            uVar6 = 0x43;
          }
          else if (sVar4 == 1) {
            uVar6 = 0x42;
          }
          else {
            uVar6 = 0x44;
          }
          FUN_005effe0(uVar6,0,0x3f28f5c3,0,0,0);
        }
        piVar5 = (int *)FUN_0056e0d0(0xffffffff,0);
        if (((in_ECX == piVar5) && (iVar11 != 0)) && (iVar7 = FUN_006d2a10(), iVar7 != 0)) {
          if ((*(byte *)(iVar11 + 0x36) & 7) == 3) {
            uVar6 = 0x24;
          }
          else {
            uVar6 = 0x1d;
          }
          FUN_005effe0(uVar6,0,0x3f800000,0,0,0);
        }
        FUN_00602590(0x11);
      }
    }
    else if (5.0 < param_1) {
      FUN_0040fe00(piVar5 + 0x11,in_ECX + 0x11);
      piVar10 = in_ECX;
      if (fStack_54 * (float)in_ECX[0x38] +
          fStack_4c * (float)in_ECX[0x3a] + fStack_50 * (float)in_ECX[0x39] < 0.0) {
        piVar10 = piVar5;
        piVar5 = in_ECX;
      }
      FUN_006a0620(piVar5,piVar10,0x31);
      uStack_4 = 0;
      FUN_004ab420(appuStack_2c,0);
      FUN_006d5490(piVar5[0x118]);
      uStack_4 = 0xffffffff;
      appuStack_2c[0] = &PTR_FUN_008710d0;
      FUN_004b1990();
      goto LAB_006a81cc;
    }
    sVar4 = FUN_00821b40();
    piVar5 = (int *)FUN_0056e0d0(0xffffffff,0);
    if (in_ECX == piVar5) {
      if (*(char *)((int)in_ECX + 0x429) < '\0') {
        param_1 = param_1 * 0.16666667;
      }
      else {
        param_1 = param_1 * 0.5;
      }
    }
    else if (*(char *)((int)in_ECX + 0x429) < '\0') {
      param_1 = param_1 * 0.083333336;
    }
    else {
      iVar11 = in_ECX[0x37];
      if ((iVar11 == 0) || (iVar7 = FUN_0056e0d0(0xffffffff,0), iVar11 != iVar7)) {
        param_1 = param_1 * 0.25;
      }
      else {
        param_1 = param_1 * 0.6666667;
      }
    }
    in_ECX[0x130] = (int)((float)in_ECX[0x130] - param_1);
    if (((DAT_00969164 == '\0') || (iVar11 = in_ECX[0x37], iVar11 == 0)) ||
       (iVar7 = FUN_0056e0d0(0xffffffff,0), iVar11 != iVar7)) {
      if (((float)in_ECX[0x130] < 0.0 != ((float)in_ECX[0x130] == 0.0)) && (0 < sVar4)) {
        in_ECX[0x130] = 0x3f800000;
        if ((in_ECX[0x37] != 0) &&
           ((*(short *)(in_ECX[0x37] + 0x22) == 0x1b0 &&
            (piVar5 = (int *)FUN_0056e0d0(0xffffffff,0), piVar5 != in_ECX)))) goto LAB_006a8398;
      }
    }
    else {
LAB_006a8398:
      (**(code **)(*in_ECX + 0xa4))(in_ECX[0x37],0);
    }
  }
  iVar11 = 0;
  do {
    if ((aiStack_3c[iVar11] != 1) && (iVar7 = FUN_006c2130(iVar11), iVar7 == 1)) {
      FUN_004f6420(0x5c,0);
      break;
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 < 4);
LAB_006a83df:
  if (250.0 <= (float)in_ECX[0x130]) {
    if (*(short *)((int)in_ECX + 0x22) == 0x1a8) {
      if (400.0 <= (float)in_ECX[0x130]) {
        if (600.0 <= (float)in_ECX[0x130]) {
          ExceptionList = pvStack_c;
          return;
        }
        uVar6 = 100;
      }
      else {
        uVar6 = 200;
      }
      FUN_006c22a0(uVar6);
    }
  }
  else {
    uVar9 = FUN_006c22c0();
    if (uVar9 < 0xe1) {
      FUN_006c22a0(0xe1);
      in_ECX[0x239] = 0;
      in_ECX[0x24a] = in_ECX[0x37];
      if (in_ECX[0x37] != 0) {
        FUN_00571b70(in_ECX + 0x24a);
      }
      iVar11 = FUN_006d2a10();
      if (iVar11 != 0) {
        FUN_005effe0(0x21,0x5dc,0x3f800000,0,0,0);
      }
    }
  }
  ExceptionList = pvStack_c;
  return;
}

