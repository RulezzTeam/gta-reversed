/*
 * Decompiled function
 * Entry address: 0x64fc10
 * Signature: undefined FUN_0064fc10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e3d10 @ 0x6e3d10 | (global)
 * CALLEE: FUN_006bf230 @ 0x6bf230 | (global)
 * CALLEE: FUN_0059c810 @ 0x59c810 | (global)
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: int | int
 */

void FUN_0064fc10(float *param_1,int param_2,float param_3,int param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  int in_ECX;
  float fVar5;
  int iVar6;
  float fVar7;
  bool bVar8;
  bool bVar9;
  float fStack_3c;
  float fStack_30;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar1 = (&DAT_00a9b0c8)[*(short *)(param_2 + 0x22)];
  if (((*(byte *)(param_2 + 0x429) & 1) == 0) ||
     ((*(int *)(in_ECX + 0x18) != 0xb && (*(int *)(in_ECX + 0x18) != 9)))) {
    param_3 = param_3 * *(float *)(*(int *)(param_2 + 900) + 0xd4);
  }
  else {
    param_3 = 0.0;
  }
  if (param_4 == 0) {
switchD_0064fde8_caseD_185:
    iVar6 = 0;
  }
  else {
    iVar6 = (int)*(short *)(param_4 + 0x2c);
    if (iVar6 < 0x17c) {
      if (iVar6 < 0x17a) {
        if (iVar6 < 0x175) {
          if (0x15e < iVar6) goto switchD_0064fde8_caseD_185;
          if (0x6b < iVar6) {
            bVar9 = SBORROW4(iVar6,0x6d);
            iVar2 = iVar6 + -0x6d;
            bVar8 = iVar6 == 0x6d;
            goto LAB_0064fc9c;
          }
        }
        else if (0x174 < iVar6) {
          bVar9 = SBORROW4(iVar6,0x178);
          iVar2 = iVar6 + -0x178;
          bVar8 = iVar2 == 0;
LAB_0064fc9c:
          if (bVar8 || bVar9 != iVar2 < 0) goto switchD_0064fde8_caseD_17c;
        }
switchD_0064fde8_caseD_180:
        iVar6 = param_2;
      }
      else {
        iVar6 = 5;
      }
    }
    else {
      switch(iVar6) {
      case 0x17c:
      case 0x17d:
      case 0x17e:
      case 0x17f:
      case 0x183:
      case 0x184:
switchD_0064fde8_caseD_17c:
        iVar6 = 3;
        break;
      default:
        goto switchD_0064fde8_caseD_180;
      case 0x185:
      case 0x186:
        goto switchD_0064fde8_caseD_185;
      }
    }
  }
  if ((iVar6 == 0) || (iVar6 == 3)) {
    iVar2 = *(int *)(in_ECX + 0x18);
    if ((iVar2 == 10) || (iVar2 == 8)) goto LAB_0064fcc2;
    if ((iVar2 == 0xb) || (iVar2 == 9)) {
      iVar6 = 1;
    }
    else if (iVar2 == 0x12) {
      iVar6 = 2;
    }
  }
  else if (iVar6 == 5) {
LAB_0064fcc2:
    iVar6 = 0;
  }
  if ((param_4 == 0) ||
     (((*(short *)(param_4 + 0x2c) != 0x185 && (*(short *)(param_4 + 0x2c) != 0x186)) ||
      ((*(uint *)(&DAT_00c1cdc8 + (uint)*(byte *)(*(int *)(param_2 + 900) + 0xde) * 0x94) >> 5 & 1)
       == 0)))) {
    FUN_006e3d10(&fStack_c,iVar6);
    fStack_30 = fStack_c;
    fStack_28 = fStack_4;
    fVar5 = fStack_8;
  }
  else {
    FUN_006e3d10(&fStack_18,iVar6);
    fStack_28 = 1.0 - *(float *)(param_4 + 0x18);
    fStack_30 = fStack_18 * fStack_28;
    fVar3 = fStack_14 * fStack_28;
    fStack_28 = fStack_10 * fStack_28;
    FUN_006e3d10(&fStack_18,iVar6);
    fVar5 = *(float *)(param_4 + 0x18);
    fStack_8 = fStack_14 * fVar5;
    fStack_4 = fStack_10 * fVar5;
    fStack_30 = fStack_18 * fVar5 + fStack_30;
    fStack_28 = fStack_4 + fStack_28;
    fVar5 = fStack_8 + fVar3;
  }
  switch(*(int *)(in_ECX + 0x18)) {
  case 8:
    pfVar4 = *(float **)(iVar1 + 0x5c);
    if (*(int *)(iVar1 + 0x3c) != 5) {
      pfVar4 = pfVar4 + 0xc;
    }
    fStack_3c = *pfVar4;
    fVar3 = pfVar4[1];
    goto LAB_0064ff2b;
  case 9:
    pfVar4 = (float *)(*(int *)(iVar1 + 0x5c) + 0x3c);
    fStack_3c = *pfVar4;
    fVar3 = *(float *)(*(int *)(iVar1 + 0x5c) + 0x40);
LAB_0064ff2b:
    fStack_3c = fStack_3c + param_3;
    fStack_30 = -fStack_30;
LAB_0064ff45:
    fStack_18 = fStack_3c - fStack_30;
    fVar7 = pfVar4[2];
    fStack_14 = fVar3 - fVar5;
    fStack_1c = fVar7 - fStack_28;
    break;
  case 10:
    pfVar4 = *(float **)(iVar1 + 0x5c);
    if (*(int *)(iVar1 + 0x3c) != 5) {
      pfVar4 = pfVar4 + 0xc;
    }
    fVar3 = pfVar4[1];
    fStack_3c = -(*pfVar4 + param_3);
    goto LAB_0064ff45;
  case 0xb:
    iVar1 = *(int *)(iVar1 + 0x5c);
    fVar3 = *(float *)(iVar1 + 0x40);
    fVar7 = *(float *)(iVar1 + 0x44);
    fStack_3c = -(*(float *)(iVar1 + 0x3c) + param_3);
    fStack_18 = fStack_3c - fStack_30;
    fStack_14 = fVar3 - fVar5;
    fStack_1c = fVar7 - fStack_28;
    break;
  default:
    pfVar4 = *(float **)(iVar1 + 0x5c);
    if (*(int *)(iVar1 + 0x3c) != 5) {
      pfVar4 = pfVar4 + 0xc;
    }
    fStack_3c = *pfVar4;
    fVar3 = pfVar4[1];
    fVar7 = pfVar4[2];
    fVar5 = 0.0;
    fStack_30 = 0.0;
    fStack_28 = 0.0;
    fStack_1c = fVar7;
    fStack_18 = fStack_3c;
    fStack_14 = fVar3;
    break;
  case 0x12:
    pfVar4 = *(float **)(iVar1 + 0x5c);
    if (*(int *)(iVar1 + 0x3c) != 5) {
      pfVar4 = pfVar4 + 0xc;
    }
    fStack_3c = *pfVar4;
    fVar7 = pfVar4[2];
    fStack_18 = fStack_30 + fStack_3c;
    fVar3 = pfVar4[1];
    fStack_14 = fVar3 + fVar5;
    fStack_1c = fVar7 + fStack_28;
  }
  fStack_24 = fStack_18;
  fStack_20 = fStack_14;
  if ((*(int *)(param_2 + 0x590) == 9) && (*(int *)(in_ECX + 0x18) != 0x12)) {
    fStack_10 = fStack_1c;
    FUN_006bf230(&fStack_24,fStack_30,fVar5,fStack_28,fStack_3c,fVar3,fVar7);
    iVar1 = *(int *)(param_2 + 0x14);
    pfVar4 = (float *)(iVar1 + 0x30);
    if (iVar1 == 0) {
      pfVar4 = (float *)(param_2 + 4);
    }
    fStack_24 = fStack_24 - *pfVar4;
    fStack_20 = fStack_20 - pfVar4[1];
    fStack_1c = fStack_1c - pfVar4[2];
    pfVar4 = (float *)FUN_0059c810(&fStack_c,&fStack_24,iVar1);
    fStack_18 = *pfVar4;
    fStack_14 = pfVar4[1];
    fStack_1c = pfVar4[2];
  }
  *param_1 = fStack_18;
  param_1[1] = fStack_14;
  param_1[2] = fStack_1c;
  return;
}

