/*
 * Decompiled function
 * Entry address: 0x742300
 * Signature: undefined FUN_00742300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005e3b60 @ 0x5e3b60 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0073fb10 @ 0x73fb10 | (global)
 * CALLEE: FUN_0073aac0 @ 0x73aac0 | (global)
 * CALLEE: FUN_00741c00 @ 0x741c00 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00741360 @ 0x741360 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0073e800 @ 0x73e800 | (global)
 * CALLEE: FUN_005660b0 @ 0x5660b0 | (global)
 * CALLEE: FUN_0073c1f0 @ 0x73c1f0 | (global)
 * CALLEE: FUN_004e69f0 @ 0x4e69f0 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_005e6080 @ 0x5e6080 | (global)
 * CALLEE: FUN_005df200 @ 0x5df200 | (global)
 * CALLEE: FUN_005e6280 @ 0x5e6280 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_005591e0 @ 0x5591e0 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00541a70 @ 0x541a70 | (global)
 * CALLEE: FUN_00743d70 @ 0x743d70 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float10 | float10
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: bool | bool
 */

char FUN_00742300(int param_1,float *param_2,float *param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int *in_ECX;
  undefined1 *puVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 uVar13;
  int iStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  bVar2 = true;
  fStack_30 = 0.0;
  fStack_2c = 0.0;
  fStack_28 = 0.6;
  FUN_00743c60(*in_ECX,1);
  iStack_38 = 0;
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x36) & 7) == 3)) {
    iStack_38 = param_1;
    uVar4 = FUN_005e3b60(*in_ECX);
    FUN_00743c60(*in_ECX,uVar4);
  }
  if (param_2 == (float *)0x0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    pfVar5 = (float *)FUN_0059c890(&uStack_24,*(undefined4 *)(param_1 + 0x14),&fStack_30);
    fStack_30 = *pfVar5;
    fStack_2c = pfVar5[1];
    param_2 = &fStack_30;
    fStack_28 = pfVar5[2];
    param_3 = &fStack_30;
  }
  if ((char)in_ECX[5] != '\0') {
    iVar6 = *(int *)(param_1 + 0x14);
    if (iVar6 == 0) {
      fVar12 = (float10)*(float *)(param_1 + 0x10);
    }
    else {
      fVar12 = (float10)fpatan(-(float10)*(float *)(iVar6 + 0x10),(float10)*(float *)(iVar6 + 0x14))
      ;
    }
    fVar12 = fVar12 * (float10)57.295776 * (float10)0.017453216;
    fVar11 = (float10)fsin(fVar12);
    *param_2 = (float)((float10)*param_2 - fVar11 * (float10)0.15);
    fVar12 = (float10)fcos(fVar12);
    param_2[1] = (float)(fVar12 * (float10)0.15 + (float10)param_2[1]);
  }
  iVar6 = in_ECX[1];
  if ((iVar6 != 0) && (iVar6 != 1)) {
    return '\0';
  }
  if (in_ECX[2] < 1) {
    if (in_ECX[3] < 1) {
      return '\0';
    }
    if (iVar6 == 2) {
      return '\0';
    }
    iVar6 = FUN_00743c60(*in_ECX,1);
    if ((uint)in_ECX[3] < (uint)(int)*(short *)(iVar6 + 0x20)) {
      in_ECX[2] = in_ECX[3];
    }
    else {
      in_ECX[2] = (int)*(short *)(iVar6 + 0x20);
    }
  }
  switch(*in_ECX) {
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x27:
    if (param_5 == 0) {
      iVar6 = FUN_0056e210(0xffffffff);
      if (param_1 == iVar6) {
        param_5._0_1_ =
             FUN_00741360(param_1,param_3,param_4,0,
                          *(float *)(*(int *)(param_1 + 0x480) + 0x2c) * 0.0375);
      }
      else {
        param_5._0_1_ = FUN_00741360(param_1,param_3,param_4,0,0x3e99999a);
      }
    }
    else {
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar6 = param_1 + 4;
      }
      else {
        iVar6 = *(int *)(param_1 + 0x14) + 0x30;
      }
      FUN_0040fe60(&uStack_24,param_5,iVar6);
      fVar12 = (float10)FUN_004082c0();
      fVar12 = (fVar12 - (float10)10.0) * (float10)0.1;
      param_2 = (float *)(float)fVar12;
      if ((float10)0.2 <= fVar12) {
        if (1.0 < (float)param_2) {
          param_2 = (float *)0x3f800000;
        }
      }
      else {
        param_2 = (float *)0x3e4ccccd;
      }
      param_5._0_1_ = FUN_00741360(param_1,param_3,param_4,param_5,param_2);
    }
    break;
  default:
    break;
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x26:
    if (((iStack_38 == 0) || (*(int *)(iStack_38 + 0x598) != 0)) ||
       ((DAT_00b6f858 != 0x22 && (DAT_00b6f858 != 0x2d)))) {
      param_5._0_1_ = FUN_0073fb10(param_1,param_2,param_3,param_4,param_5,param_6,0,1);
      if (iStack_38 != 0) {
        if ((*(uint *)(iStack_38 + 0x46c) & 0x100) == 0) {
LAB_007425a2:
          bVar2 = false;
        }
        else {
          iVar6 = FUN_00681720();
          if (iVar6 != 0) {
            piVar7 = (int *)FUN_00681720();
            iVar6 = (**(code **)(*piVar7 + 0x10))();
            if (iVar6 == 0x3fe) goto LAB_007425a2;
          }
        }
      }
    }
    else {
      param_5._0_1_ = FUN_00741c00(param_1);
      bVar2 = true;
    }
    break;
  case 0x19:
  case 0x1a:
  case 0x1b:
    param_5._0_1_ = FUN_0073fb10(param_1,param_2,param_3,param_4,param_5,param_6,0,1);
    bVar2 = true;
    break;
  case 0x22:
    if (((iStack_38 == 0) || (*(int *)(iStack_38 + 0x598) != 0)) || (DAT_00b6f858 != 7)) {
      param_5._0_1_ = FUN_0073fb10(param_1,param_2,param_3,param_4,param_5,0,0,1);
    }
    else {
      param_5._0_1_ = FUN_0073aac0(param_1,param_4,param_5);
    }
    break;
  case 0x23:
  case 0x24:
    if ((*(byte *)(param_1 + 0x36) & 7) == 3) {
      if (param_4 == 0) {
        if (param_5 == 0) goto LAB_00742667;
        if (*(int *)(param_1 + 0x14) == 0) {
          iVar6 = param_1 + 4;
        }
        else {
          iVar6 = *(int *)(param_1 + 0x14) + 0x30;
        }
        puVar10 = auStack_c;
        iVar9 = param_5;
      }
      else {
        iVar6 = *(int *)(param_1 + 0x14) + 0x30;
        if (*(int *)(param_1 + 0x14) == 0) {
          iVar6 = param_1 + 4;
        }
        if (*(int *)(param_4 + 0x14) == 0) {
          iVar9 = param_4 + 4;
          puVar10 = auStack_18;
        }
        else {
          iVar9 = *(int *)(param_4 + 0x14) + 0x30;
          puVar10 = auStack_18;
        }
      }
      puVar8 = (undefined4 *)FUN_0040fe60(puVar10,iVar9,iVar6);
      uStack_24 = *puVar8;
      uStack_20 = puVar8[1];
      uStack_1c = puVar8[2];
      fVar12 = (float10)FUN_004082c0();
      if ((fVar12 <= (float10)8.0) && (cVar3 = FUN_005df8f0(), cVar3 == '\0')) {
        param_5._0_1_ = '\0';
        goto LAB_007429f2;
      }
      param_5._0_1_ = FUN_00741360(param_1,param_3,param_4,param_5,0);
    }
    else {
LAB_00742667:
      param_5._0_1_ = FUN_00741360(param_1,param_3,param_4,param_5,0);
    }
    break;
  case 0x25:
  case 0x29:
  case 0x2a:
    param_5._0_1_ = FUN_0073e800(param_1,param_3,param_4,param_5);
    bVar2 = false;
    break;
  case 0x28:
    FUN_005660b0(param_1);
    in_ECX[3] = 1;
    in_ECX[2] = 1;
    param_5._0_1_ = '\x01';
    goto LAB_007427a0;
  case 0x2b:
    param_5._0_1_ = FUN_0073c1f0(param_1,param_3);
  }
  if ((char)param_5 == '\0') goto LAB_007429f2;
LAB_007427a0:
  bVar1 = false;
  if ((*(byte *)(param_1 + 0x36) & 7) == 3) {
    if (*in_ECX != 0x2b) {
      *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) | 0x10000;
      cVar3 = FUN_005df8f0();
      if (cVar3 != '\0') {
        bVar1 = true;
      }
    }
    FUN_004e69f0(0x91);
    if (((bVar1) && (param_4 != 0)) && (((*(byte *)(param_4 + 0x36) & 7) == 3 && (*in_ECX != 0x17)))
       ) {
      FUN_005effe0(0xb6,200,0x3f800000,0,0,0);
    }
  }
  if (*in_ECX == 0x27) {
    FUN_005e6080(0x28,1,1);
    iVar6 = FUN_005df200(0x27);
    if (*(int *)(iVar6 * 0x1c + 0x5ac + param_1) < 2) {
      iVar6 = FUN_005df200(0x28);
      *(undefined4 *)(iVar6 * 0x1c + 0x5a4 + param_1) = 0;
      FUN_005e6280(0x28);
    }
  }
  if (bVar1) {
    switch(*in_ECX) {
    case 0x10:
    case 0x12:
    case 0x13:
    case 0x23:
    case 0x24:
    case 0x27:
    case 0x28:
      uVar4 = 0x7f;
      break;
    default:
      goto switchD_00742880_caseD_11;
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x26:
      uVar4 = 0x7e;
    }
    FUN_0055c180(uVar4,0x3f800000);
  }
switchD_00742880_caseD_11:
  if (DAT_00969178 == '\0') {
    if (0 < in_ECX[2]) {
      in_ECX[2] = in_ECX[2] + -1;
    }
    if (0 < in_ECX[3]) {
      if (in_ECX[3] < 25000) {
        if (bVar1) goto LAB_007428cf;
LAB_007428e6:
        in_ECX[3] = in_ECX[3] + -1;
      }
      else if (bVar1) {
LAB_007428cf:
        fVar12 = (float10)FUN_005591e0();
        if ((fVar12 < (float10)100.0) || (*in_ECX == 0x28)) goto LAB_007428e6;
      }
    }
  }
  in_ECX[1] = 1;
  if (in_ECX[2] == 0) {
    if (in_ECX[3] == 0) {
      if ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] != 0x2e) {
        return '\x01';
      }
      uVar13 = 1;
      uVar4 = 0;
      FUN_0053fb70(0,0,1);
      FUN_00541a70(uVar4,uVar13);
      return '\x01';
    }
    in_ECX[1] = 2;
    iVar6 = DAT_00b7cb84;
    iVar9 = FUN_00743d70();
    in_ECX[4] = iVar9 + iVar6;
    iVar9 = FUN_0056e210(0xffffffff);
    iVar6 = DAT_00b7cb84;
    if (param_1 != iVar9) {
      return '\x01';
    }
    if ((&DAT_00b7cee5)[(uint)DAT_00b7cd74 * 400] == '\0') {
      return '\x01';
    }
    iVar9 = FUN_00743d70();
    in_ECX[4] = ((int)(iVar9 + (iVar9 >> 0x1f & 3U)) >> 2) + iVar6;
    return '\x01';
  }
  if (bVar2) {
    if (*in_ECX == 0x2b) {
      in_ECX[4] = DAT_00b7cb84 + 0x44c;
    }
    else {
      iVar6 = FUN_00821b40();
      in_ECX[4] = DAT_00b7cb84 - iVar6;
    }
  }
  else {
    in_ECX[4] = DAT_00b7cb84;
  }
LAB_007429f2:
  if ((*in_ECX != 0) && (*in_ECX != 5)) {
    return (char)param_5;
  }
  return '\x01';
}

