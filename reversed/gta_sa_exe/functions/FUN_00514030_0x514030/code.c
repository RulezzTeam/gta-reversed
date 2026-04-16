/*
 * Decompiled function
 * Entry address: 0x514030
 * Signature: undefined FUN_00514030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_007ee1d0 @ 0x7ee1d0 | (global)
 * CALLEE: ? @ (const, 0x67, 4) | (global)
 * CALLEE: FUN_00569e20 @ 0x569e20 | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_00509ae0 @ 0x509ae0 | (global)
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00514030(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  undefined4 uStack_7c;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined1 auStack_38 [4];
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  fStack_5c = *param_2 - *param_1;
  fStack_50 = 0.0;
  fStack_4c = 0.0;
  fStack_48 = 0.0;
  fStack_58 = param_2[1] - param_1[1];
  fStack_6c = 0.0;
  fStack_54 = param_2[2] - param_1[2];
  *(undefined4 *)(in_ECX + 0x8fc) = 0;
  *(undefined4 *)(in_ECX + 0x900) = 0;
  *(undefined4 *)(in_ECX + 0x904) = 0;
  fVar2 = SQRT(fStack_54 * fStack_54 + fStack_5c * fStack_5c + fStack_58 * fStack_58);
  fVar1 = SQRT(fStack_5c * fStack_5c + fStack_58 * fStack_58);
  fVar10 = fStack_5c;
  fVar11 = fStack_58;
  if ((fStack_5c == 0.0) && (fStack_58 == 0.0)) {
    fVar10 = *(float *)(in_ECX + 0x984);
    fVar11 = *(float *)(in_ECX + 0x988);
  }
  fVar6 = (float10)FUN_0053cc70(fVar10,fVar11);
  if ((fVar1 == 0.0) && (fStack_54 == 0.0)) {
    fVar7 = (float10)fStack_6c;
  }
  else {
    fVar7 = (float10)FUN_0053cc70(fVar1,fStack_54);
  }
  fVar8 = (float10)fcos(fVar7);
  fVar9 = (float10)fcos((float10)(float)fVar6);
  fStack_50 = (float)(fVar9 * fVar8);
  fVar6 = (float10)fsin((float10)(float)fVar6);
  fStack_4c = (float)(fVar6 * fVar8);
  fVar6 = (float10)fsin(fVar7);
  fStack_48 = (float)fVar6;
  fStack_30 = fStack_48 * fVar2;
  fStack_5c = *param_2 - fStack_50 * fVar2;
  fStack_58 = param_2[1] - fStack_4c * fVar2;
  fStack_54 = param_2[2];
  *param_3 = fStack_5c;
  fStack_54 = fStack_54 - fStack_30;
  param_3[1] = fStack_58;
  param_3[2] = fStack_54;
  FUN_0059c910();
  DAT_00b7cd68 = *(undefined4 *)(in_ECX + 0x958);
  uStack_70 = 0;
  cVar3 = FUN_0056ba00(param_2,param_3,&fStack_2c,&uStack_70,1,0,0,1,0,0,1,0);
  if (cVar3 != '\0') {
    *param_3 = fStack_2c;
    param_3[1] = fStack_28;
    param_3[2] = fStack_24;
    fStack_5c = fStack_2c;
    fStack_58 = fStack_28;
    fStack_54 = fStack_24;
    if ((DAT_00b6ec65 != '\0') &&
       (cVar3 = FUN_0056ba00(param_3,param_2,&fStack_2c,&uStack_70,0,1,1,1,0,0,1,0), cVar3 != '\0'))
    {
      if (*(float *)(DAT_00c1703c + 0x80) <=
          SQRT((param_3[1] - fStack_28) * (param_3[1] - fStack_28) +
               (param_3[2] - fStack_24) * (param_3[2] - fStack_24) +
               (*param_3 - fStack_2c) * (*param_3 - fStack_2c))) {
        if (SQRT((param_3[1] - fStack_58) * (param_3[1] - fStack_58) +
                 (param_3[2] - fStack_54) * (param_3[2] - fStack_54) +
                 (*param_3 - fStack_5c) * (*param_3 - fStack_5c)) < *(float *)(DAT_00c1703c + 0x80))
        {
          *param_3 = fStack_5c;
          param_3[1] = fStack_58;
          param_3[2] = fStack_54;
        }
      }
      else {
        *param_3 = fStack_2c;
        param_3[1] = fStack_28;
        param_3[2] = fStack_24;
      }
    }
  }
  DAT_00b7cd68 = 0;
  fStack_5c = *param_2 - *param_3;
  fStack_58 = param_2[1] - param_3[1];
  fStack_54 = param_2[2] - param_3[2];
  iVar4 = FUN_0056e210(0xffffffff);
  if ((iVar4 != 0) &&
     (fVar1 = SQRT(fStack_58 * fStack_58 + fStack_54 * fStack_54 + fStack_5c * fStack_5c) -
              _DAT_008cc38c, fVar1 < *(float *)(DAT_00c1703c + 0x80))) {
    if (fVar1 <= DAT_008cc390) {
      FUN_007ee1d0(DAT_00c1703c,DAT_008cc390);
    }
    else {
      FUN_007ee1d0(DAT_00c1703c,fVar1);
    }
  }
  fVar6 = (float10)fptan((float10)param_4 * (float10)0.017453292 * (float10)0.5);
  uStack_7c = 0;
  fVar7 = (float10)*(float *)(DAT_00c1703c + 0x80);
  fVar1 = (float)(fVar7 * fVar6 * (float10)DAT_00c3efa4 * (float10)_DAT_008cc820);
  fStack_44 = (float)((float10)fStack_50 * fVar7);
  fStack_40 = (float)((float10)fStack_4c * fVar7);
  fStack_68 = fStack_44 + *param_3;
  fStack_64 = fStack_40 + param_3[1];
  fStack_60 = (float)((float10)fStack_48 * fVar7 + (float10)param_3[2]);
  iVar4 = FUN_00569e20(fStack_68,fStack_64,fStack_60,fVar1,0,1,0,0,1,0,1);
  if (iVar4 == 0) goto LAB_005147b9;
  fStack_5c = _DAT_00b9b250 - fStack_68;
  fStack_58 = _DAT_00b9b254 - fStack_64;
  fStack_54 = _DAT_00b9b258 - fStack_60;
  fStack_6c = (_DAT_00b9b254 - param_3[1]) * fStack_4c +
              (_DAT_00b9b258 - param_3[2]) * fStack_48 + (_DAT_00b9b250 - *param_3) * fStack_50;
  fVar2 = DAT_008cc390;
  fVar10 = DAT_008cc390;
  if ((DAT_008cc390 < fStack_6c) && (fStack_6c < 0.9)) {
    fVar2 = fStack_6c;
    fVar10 = *(float *)(DAT_00c1703c + 0x80);
  }
  if (fStack_6c < fVar10) {
    FUN_007ee1d0(DAT_00c1703c,fVar2);
  }
  fVar1 = fVar1 - SQRT(fStack_58 * fStack_58 + fStack_54 * fStack_54 + fStack_5c * fStack_5c);
  FUN_0059c910();
  fStack_60 = DAT_00b9b268;
  fStack_68 = DAT_00b9b260;
  fStack_64 = DAT_00b9b264;
  FUN_0059c910();
  fStack_34 = fStack_58 * fVar1;
  fStack_30 = fStack_54 * fVar1;
  if (fStack_64 * -fStack_58 + fStack_60 * -fStack_54 + -fStack_5c * fStack_68 < 0.0) {
    fStack_68 = -fStack_68;
    fStack_64 = -fStack_64;
    fStack_60 = -fStack_60;
  }
  uStack_7c = 0x3f800000;
  fStack_3c = -fStack_34 * fStack_64 + -fStack_30 * fStack_60 + -(fStack_5c * fVar1) * fStack_68;
  fStack_44 = fStack_68 * fStack_3c;
  *(float *)(in_ECX + 0x8fc) = fStack_44;
  fStack_40 = fStack_64 * fStack_3c;
  fStack_3c = fStack_60 * fStack_3c;
  *(float *)(in_ECX + 0x900) = fStack_40;
  *(float *)(in_ECX + 0x904) = fStack_3c;
  if (((*(int *)(in_ECX + 0x958) == 0) || ((*(byte *)(*(int *)(in_ECX + 0x958) + 0x36) & 7) != 3))
     || (DAT_008cc390 + DAT_008cc390 <= *(float *)(DAT_00c1703c + 0x80))) goto LAB_005147b9;
  iVar4 = FUN_00411990();
  if (0.0 <= fStack_68 * *(float *)(iVar4 + 0x10) +
             fStack_64 * *(float *)(iVar4 + 0x14) + fStack_60 * *(float *)(iVar4 + 0x18)) {
    iVar4 = FUN_00411990();
    if (0.5 < fStack_68 * *(float *)(iVar4 + 0x10) +
              fStack_64 * *(float *)(iVar4 + 0x14) + fStack_60 * *(float *)(iVar4 + 0x18)) {
      if (0.0 < *(float *)(in_ECX + 0x164)) {
        *(undefined4 *)(in_ECX + 0x164) = 0;
      }
      fVar1 = *(float *)(in_ECX + 0x164) - DAT_00b7cb5c;
      goto LAB_0051474f;
    }
  }
  else {
    if (*(float *)(in_ECX + 0x164) < 0.0) {
      *(undefined4 *)(in_ECX + 0x164) = 0;
    }
    fVar1 = DAT_00b7cb5c + *(float *)(in_ECX + 0x164);
LAB_0051474f:
    *(float *)(in_ECX + 0x164) = fVar1;
  }
  if (*(short *)(in_ECX + 0x168) == 0) {
    iVar4 = *(int *)(*(int *)(in_ECX + 0x958) + 0x14);
    if (iVar4 == 0) {
      iVar4 = *(int *)(in_ECX + 0x958) + 4;
    }
    else {
      iVar4 = iVar4 + 0x30;
    }
    uVar5 = FUN_0040fe60(auStack_38,iVar4,param_3,&fStack_68);
    iVar4 = FUN_0059c730(&fStack_44,uVar5);
    if (*(float *)(iVar4 + 8) <= 0.0) {
      *(undefined2 *)(in_ECX + 0x168) = 1;
    }
    else {
      *(undefined2 *)(in_ECX + 0x168) = 0xffff;
    }
  }
LAB_005147b9:
  fVar6 = (float10)FUN_00822130();
  *(float *)(in_ECX + 0x164) = (float)(fVar6 * (float10)*(float *)(in_ECX + 0x164));
  FUN_00509ae0(uStack_7c,&DAT_00b6ec38,&DAT_00b6ec3c,0x3e4ccccd,0x3d4ccccd,0);
  fVar1 = _DAT_00b6ec38 * *(float *)(in_ECX + 0x900);
  fVar2 = _DAT_00b6ec38 * *(float *)(in_ECX + 0x904);
  *(float *)(in_ECX + 0x8fc) = _DAT_00b6ec38 * *(float *)(in_ECX + 0x8fc);
  *(float *)(in_ECX + 0x900) = fVar1;
  *(undefined1 *)(in_ECX + 0x2d) = 1;
  *(float *)(in_ECX + 0x904) = fVar2;
  return;
}

