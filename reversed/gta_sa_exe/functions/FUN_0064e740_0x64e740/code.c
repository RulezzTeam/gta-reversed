/*
 * Decompiled function
 * Entry address: 0x64e740
 * Signature: undefined FUN_0064e740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e3d10 @ 0x6e3d10 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_006bf230 @ 0x6bf230 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: float10 | float10
 */

float * FUN_0064e740(float *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float fStack_30;
  float fStack_2c;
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
  
  piVar3 = param_2;
  iVar1 = (&DAT_00a9b0c8)[*(short *)((int)param_2 + 0x22)];
  if ((param_2[0x164] == 9) || (iVar2 = param_2[0xe1], (*(uint *)(iVar2 + 0xcc) >> 9 & 1) != 0)) {
    if (param_3 == 0x12) {
      FUN_006e3d10(&fStack_c,2);
      fStack_18 = fStack_c;
      fStack_10 = fStack_4;
      pfVar6 = *(float **)(iVar1 + 0x5c);
      fStack_14 = fStack_8;
      if (*(int *)(iVar1 + 0x3c) != 5) {
        pfVar6 = pfVar6 + 0xc;
      }
      fStack_30 = *pfVar6;
      fStack_2c = pfVar6[1];
      fStack_24 = fStack_30 + -fStack_c;
      fStack_28 = pfVar6[2];
      fStack_20 = fStack_8 + fStack_2c;
      fStack_1c = fStack_28 + -fStack_4;
      fStack_c = fStack_24;
      fStack_8 = fStack_20;
      fStack_4 = fStack_1c;
      pfVar6 = (float *)FUN_0059c890(&fStack_c,param_2[5],&fStack_24);
      fStack_24 = *pfVar6;
      fStack_20 = pfVar6[1];
    }
    else {
      FUN_006e3d10(&fStack_c,0);
      fStack_18 = fStack_c;
      fStack_14 = fStack_8;
      fStack_10 = fStack_4;
      if ((param_3 == 0xb) || (param_3 == 9)) {
        pfVar6 = (float *)(*(int *)(iVar1 + 0x5c) + 0x3c);
        fStack_30 = *pfVar6;
        fStack_2c = *(float *)(*(int *)(iVar1 + 0x5c) + 0x40);
      }
      else {
        pfVar6 = *(float **)(iVar1 + 0x5c);
        if (*(int *)(iVar1 + 0x3c) != 5) {
          pfVar6 = pfVar6 + 0xc;
        }
        fStack_30 = *pfVar6;
        fStack_2c = pfVar6[1];
      }
      fStack_28 = pfVar6[2];
      if (param_2[0x164] == 9) {
        if ((param_3 == 9) || (param_3 == 8)) {
          fStack_18 = fStack_c * -1.0;
        }
        FUN_006bf230(&fStack_24,fStack_18,fStack_8,fStack_4,fStack_30,fStack_2c,fStack_28);
        goto LAB_0064ec5b;
      }
      if ((param_3 == 9) || (param_3 == 8)) {
        fStack_18 = fStack_c * -1.0;
        fStack_30 = fStack_30 + *(float *)(param_2[0xe1] + 0xd4);
      }
      else {
        fStack_30 = fStack_30 - *(float *)(param_2[0xe1] + 0xd4);
      }
      fStack_24 = fStack_30 - fStack_18;
      fStack_20 = fStack_2c - fStack_8;
      fStack_1c = fStack_28 - fStack_4;
      fStack_c = fStack_24;
      fStack_8 = fStack_20;
      fStack_4 = fStack_1c;
      pfVar6 = (float *)FUN_0059c890(&fStack_c,param_2[5],&fStack_24);
      fStack_24 = *pfVar6;
      fStack_20 = pfVar6[1];
    }
    fStack_1c = pfVar6[2];
    goto LAB_0064ec5b;
  }
  if ((*(char *)(iVar2 + 0xde) == 'e') && ((param_3 == 0xb || (param_3 == 9)))) {
    param_2 = (int *)0x0;
  }
  else {
    param_2 = *(int **)(iVar2 + 0xd4);
  }
  if ((param_3 == 10) || (param_3 == 8)) {
    fVar4 = 0.0;
  }
  else if ((param_3 == 0xb) || (param_3 == 9)) {
    fVar4 = 1.4013e-45;
  }
  else {
    fVar4 = (float)param_2;
    if (param_3 == 0x12) {
      fVar4 = 2.8026e-45;
    }
  }
  FUN_006e3d10(&fStack_c,fVar4);
  fStack_18 = fStack_c;
  fStack_14 = fStack_8;
  fStack_10 = fStack_4;
  switch(param_3) {
  case 8:
    pfVar6 = *(float **)(iVar1 + 0x5c);
    if (*(int *)(iVar1 + 0x3c) != 5) {
      pfVar6 = pfVar6 + 0xc;
    }
    fStack_30 = *pfVar6;
    fStack_2c = pfVar6[1];
    fStack_28 = pfVar6[2];
    goto LAB_0064e8b7;
  case 9:
    iVar1 = *(int *)(iVar1 + 0x5c);
    fStack_30 = *(float *)(iVar1 + 0x3c);
    fStack_2c = *(float *)(iVar1 + 0x40);
    fStack_28 = *(float *)(iVar1 + 0x44);
LAB_0064e8b7:
    fStack_30 = fStack_30 + (float)param_2;
    fStack_c = -fStack_c;
    break;
  case 10:
    pfVar6 = *(float **)(iVar1 + 0x5c);
    if (*(int *)(iVar1 + 0x3c) != 5) {
      pfVar6 = pfVar6 + 0xc;
    }
    fStack_2c = pfVar6[1];
    fStack_28 = pfVar6[2];
    fStack_30 = -(*pfVar6 + (float)param_2);
    break;
  case 0xb:
    iVar1 = *(int *)(iVar1 + 0x5c);
    fStack_2c = *(float *)(iVar1 + 0x40);
    fStack_28 = *(float *)(iVar1 + 0x44);
    fStack_30 = -(*(float *)(iVar1 + 0x3c) + (float)param_2);
    break;
  default:
    pfVar6 = *(float **)(iVar1 + 0x5c);
    if (*(int *)(iVar1 + 0x3c) != 5) {
      pfVar6 = pfVar6 + 0xc;
    }
    fStack_30 = *pfVar6;
    fStack_2c = pfVar6[1];
    fStack_28 = pfVar6[2];
    fStack_18 = 0.0;
    fStack_14 = 0.0;
    fStack_10 = 0.0;
    fStack_c = fStack_18;
  }
  fStack_24 = fStack_30 - fStack_c;
  fStack_20 = fStack_2c - fStack_14;
  fStack_1c = fStack_28 - fStack_10;
  fStack_c = fStack_24;
  fStack_8 = fStack_20;
  fStack_4 = fStack_1c;
  if ((piVar3[0x165] == 1) || (((*(byte *)(piVar3[0xe1] + 0xcc) & 8) != 0 && (piVar3[0x165] != 4))))
  {
    fVar7 = (float10)(**(code **)(*piVar3 + 0xd4))();
    fStack_1c = (float)((float10)0.95 - fVar7);
  }
  pfVar5 = (float *)FUN_0059c790(&fStack_c,piVar3[5],&fStack_24);
  iVar1 = piVar3[5];
  pfVar6 = (float *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    pfVar6 = (float *)(piVar3 + 1);
  }
  fStack_c = *pfVar6;
  fStack_24 = fStack_c + *pfVar5;
  fStack_8 = pfVar6[1];
  fStack_4 = pfVar6[2];
  fStack_20 = fStack_8 + pfVar5[1];
  fStack_1c = fStack_4 + pfVar5[2];
  FUN_0059c790(&fStack_c,iVar1,&fStack_30);
LAB_0064ec5b:
  *param_1 = fStack_24;
  param_1[1] = fStack_20;
  param_1[2] = fStack_1c;
  return param_1;
}

