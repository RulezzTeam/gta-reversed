/*
 * Decompiled function
 * Entry address: 0x6ae850
 * Signature: undefined FUN_006ae850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0053ffe0 @ 0x53ffe0 | (global)
 * CALLEE: FUN_0073b430 @ 0x73b430 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0073fb10 @ 0x73fb10 | (global)
 * CALLEE: FUN_0073a3e0 @ 0x73a3e0 | (global)
 * CALLEE: FUN_00506f40 @ 0x506f40 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_0059c810 @ 0x59c810 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0053fc50 @ 0x53fc50 | (global)
 * CALLEE: FUN_0053fc10 @ 0x53fc10 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_00542b50 @ 0x542b50 | (global)
 * CALLEE: thunk_FUN_0040a181 @ 0x73d1e0 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00736a50 @ 0x736a50 | (global)
 * CALLEE: FUN_004a0fa0 @ 0x4a0fa0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: float[5] | float[5
 * TYPE: short | short
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006ae850(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  short sVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int in_ECX;
  float10 fVar10;
  float10 fVar11;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float afStack_58 [5];
  undefined1 auStack_44 [8];
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  if ((*(short *)(in_ECX + 0x22) == 0x234) && ((*(byte *)(in_ECX + 0x36) & 0xf8) == 0x40)) {
    FUN_0053fb70(0);
    sVar4 = FUN_0053ffe0();
    if (sVar4 == 0) {
      return;
    }
    if (DAT_00b7cb84 <= (uint)(*(int *)(in_ECX + 0x4d4) + DAT_008d316c)) {
      return;
    }
    FUN_0073b430(0x26,5000);
    fStack_8c = DAT_00b7cb5c * *(float *)(in_ECX + 0x44);
    fStack_60 = (float)DAT_008d31a8;
    fStack_88 = DAT_00b7cb5c * *(float *)(in_ECX + 0x48);
    fStack_64 = DAT_008d31a4;
    fStack_5c = (float)DAT_008d31ac;
    fStack_84 = DAT_00b7cb5c * *(float *)(in_ECX + 0x4c);
    pfVar5 = (float *)FUN_0059c890(afStack_58 + 2,*(undefined4 *)(in_ECX + 0x14),&fStack_64);
    fStack_7c = fStack_8c + *pfVar5;
    fStack_78 = fStack_88 + pfVar5[1];
    fStack_74 = fStack_84 + pfVar5[2];
    fStack_64 = fStack_7c;
    fStack_60 = fStack_78;
    fStack_5c = fStack_74;
    FUN_0073fb10(in_ECX,&fStack_64,&fStack_64,0,0,0,0,1);
    afStack_58[0] = 0.0;
    afStack_58[1] = 0.1;
    FUN_0073a3e0(in_ECX,&fStack_64,afStack_58,0x3ccccccd);
    FUN_00506f40(0x91,0x26,in_ECX);
    *(uint *)(in_ECX + 0x4d4) = DAT_00b7cb84;
    return;
  }
  if ((*(byte *)(in_ECX + 0x36) & 0xf8) != 0) {
    return;
  }
  if (*(short *)(in_ECX + 0x22) != 0x1b0) {
    return;
  }
  if (DAT_0096a8b0 != '\0') {
    return;
  }
  if (*(int *)(in_ECX + 0x460) == 0) {
    return;
  }
  cVar3 = FUN_005df8f0();
  if (cVar3 == '\0') {
    return;
  }
  iVar6 = FUN_00609560();
  if (iVar6 == 0) {
    return;
  }
  uVar7 = (uint)DAT_00b6f081;
  if ((&DAT_00b6f1a8)[uVar7 * 0x11c] == 0x12) {
    fStack_8c = (float)(&DAT_00b6f32c)[uVar7 * 0x8e];
    fStack_88 = (float)(&DAT_00b6f330)[uVar7 * 0x8e];
    fStack_84 = (float)(&DAT_00b6f334)[uVar7 * 0x8e];
    pfVar5 = (float *)FUN_0059c810(afStack_58 + 2,&fStack_8c,*(undefined4 *)(in_ECX + 0x14));
    fStack_8c = *pfVar5;
    fStack_88 = pfVar5[1];
    fVar10 = (float10)fpatan(-(float10)fStack_8c,(float10)fStack_88);
    fStack_84 = pfVar5[2];
    fVar11 = (float10)fpatan((float10)fStack_84,
                             SQRT((float10)fStack_88 * (float10)fStack_88 +
                                  (float10)fStack_8c * (float10)fStack_8c));
    afStack_58[0] = (float)(fVar11 + (float10)0.2617994);
    if (fVar10 <= (float10)*(float *)(in_ECX + 0x94c) + (float10)3.1415927) {
      if (fVar10 < (float10)*(float *)(in_ECX + 0x94c) - (float10)3.1415927) {
        fVar10 = fVar10 + (float10)6.2831855;
      }
    }
    else {
      fVar10 = fVar10 - (float10)6.2831855;
    }
    fVar11 = fVar10 - (float10)*(float *)(in_ECX + 0x94c);
    fVar2 = DAT_00b7cb5c * 0.015;
    if (fVar11 <= (float10)fVar2) {
      if (fVar11 < -(float10)fVar2) {
        fVar10 = (float10)*(float *)(in_ECX + 0x94c) - (float10)fVar2;
      }
    }
    else {
      fVar10 = (float10)fVar2 + (float10)*(float *)(in_ECX + 0x94c);
    }
    *(float *)(in_ECX + 0x94c) = (float)fVar10;
    fVar1 = afStack_58[0] - *(float *)(in_ECX + 0x950);
    fStack_80 = DAT_00b7cb5c * 0.005;
    fVar2 = fStack_80;
    if (fStack_80 < fVar1) goto LAB_006aebdf;
    if (fVar1 < -fStack_80) {
      fVar2 = *(float *)(in_ECX + 0x950) - fStack_80;
      goto LAB_006aebe5;
    }
    *(float *)(in_ECX + 0x950) = afStack_58[0];
  }
  else {
    sVar4 = FUN_0053fc50();
    afStack_58[0] = (float)(int)sVar4;
    *(float *)(in_ECX + 0x94c) =
         *(float *)(in_ECX + 0x94c) - (float)(int)afStack_58[0] * DAT_00b7cb5c * 0.015 * 0.0078125;
    sVar4 = FUN_0053fc10();
    afStack_58[0] = (float)(int)sVar4;
    fVar2 = (float)(int)afStack_58[0] * DAT_00b7cb5c * 0.005 * 0.0078125;
LAB_006aebdf:
    fVar2 = fVar2 + *(float *)(in_ECX + 0x950);
LAB_006aebe5:
    *(float *)(in_ECX + 0x950) = fVar2;
  }
  if (-3.1415927 <= *(float *)(in_ECX + 0x94c)) {
    if (*(float *)(in_ECX + 0x94c) <= 3.1415927) goto LAB_006aec2b;
    fVar2 = *(float *)(in_ECX + 0x94c) - 6.2831855;
  }
  else {
    fVar2 = *(float *)(in_ECX + 0x94c) + 6.2831855;
  }
  *(float *)(in_ECX + 0x94c) = fVar2;
LAB_006aec2b:
  if (*(float *)(in_ECX + 0x950) <= 0.61086524) {
    if ((1.5707964 < *(float *)(in_ECX + 0x94c)) || (*(float *)(in_ECX + 0x94c) < -1.5707964)) {
      fVar10 = (float10)fcos((float10)*(float *)(in_ECX + 0x94c));
      fVar10 = (float10)FUN_00420800(0xbf800000,(float)(fVar10 * (float10)1.3));
      fVar10 = (float10)-0.12217305 - ((float10)-0.05235988 - (float10)-0.12217305) * fVar10;
      if ((float10)*(float *)(in_ECX + 0x950) < fVar10) {
        *(float *)(in_ECX + 0x950) = (float)fVar10;
      }
    }
    else if (*(float *)(in_ECX + 0x950) < -0.12217305) {
      *(undefined4 *)(in_ECX + 0x950) = 0xbdfa35dd;
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0x950) = 0x3f1c61aa;
  }
  sVar4 = FUN_0053ffe0();
  if ((sVar4 != 0) && (*(int *)(&DAT_00b7ce84 + (uint)DAT_00b7cd74 * 400) + 800U < DAT_00b7cb84)) {
    *(uint *)(&DAT_00b7ce84 + (uint)DAT_00b7cd74 * 400) = DAT_00b7cb84;
    fVar10 = (float10)fsin(-(float10)*(float *)(in_ECX + 0x94c));
    fStack_64 = (float)fVar10;
    fVar10 = (float10)fcos((float10)*(float *)(in_ECX + 0x94c));
    fStack_60 = (float)fVar10;
    fVar10 = (float10)fsin((float10)*(float *)(in_ECX + 0x950));
    fStack_5c = (float)fVar10;
    pfVar5 = (float *)FUN_0059c790(afStack_58 + 2,*(undefined4 *)(in_ECX + 0x14),&fStack_64);
    fStack_64 = *pfVar5;
    fStack_60 = pfVar5[1];
    fStack_5c = pfVar5[2];
    if (*(int *)(in_ECX + 0x6a0) == 0) {
      fVar10 = (float10)fsin((float10)*(float *)(in_ECX + 0x94c));
      fVar11 = (float10)fcos((float10)*(float *)(in_ECX + 0x94c));
      fStack_8c = (float)((float10)_DAT_00c1c208 * fVar11 - fVar10 * (float10)_DAT_00c1c20c) +
                  _DAT_008d318c;
      fStack_88 = (float)((float10)_DAT_008d3190 +
                         fVar10 * (float10)_DAT_00c1c208 + fVar11 * (float10)_DAT_00c1c20c);
      fStack_84 = _DAT_008d3194 + (_DAT_00c1c210 - 1.0);
      FUN_0059c890(afStack_58 + 2,*(undefined4 *)(in_ECX + 0x14),&fStack_8c);
    }
    else {
      iVar6 = FUN_007f0990(*(int *)(in_ECX + 0x6a0));
      fStack_7c = *(float *)(iVar6 + 0x30);
      fStack_78 = *(float *)(iVar6 + 0x34);
      fStack_74 = *(float *)(iVar6 + 0x38);
      if (*(int *)(in_ECX + 0x14) == 0) {
        iVar6 = in_ECX + 4;
      }
      else {
        iVar6 = *(int *)(in_ECX + 0x14) + 0x30;
      }
      pfVar5 = (float *)FUN_0040fe60(afStack_58 + 2,&fStack_7c,iVar6);
      fStack_8c = *pfVar5;
      fStack_88 = pfVar5[1];
      fStack_84 = pfVar5[2];
      pfVar5 = (float *)FUN_00542ce0(afStack_58 + 2,*pfVar5,pfVar5[1],pfVar5[2]);
      fStack_8c = *pfVar5;
      fStack_88 = pfVar5[1];
      fStack_84 = pfVar5[2];
      uVar8 = FUN_0040fec0(afStack_58 + 2,&fStack_8c,DAT_00b7cb5c);
      FUN_00411a00(uVar8);
    }
    if (*(int *)(in_ECX + 0x14) == 0) {
      iVar6 = in_ECX + 4;
    }
    else {
      iVar6 = *(int *)(in_ECX + 0x14) + 0x30;
    }
    pfVar5 = (float *)FUN_0040fe60(afStack_58 + 2,&fStack_7c,iVar6);
    fStack_8c = *pfVar5;
    fStack_88 = pfVar5[1];
    fStack_84 = pfVar5[2];
    puVar9 = (undefined4 *)FUN_0040fe90(auStack_44,*(float *)(in_ECX + 0x8c) * -0.1,&fStack_64);
    FUN_00542b50(*puVar9,puVar9[1],puVar9[2],*pfVar5,pfVar5[1],pfVar5[2],1);
    fStack_3c = fStack_5c * 60.0;
    fStack_70 = fStack_64 * 60.0 + fStack_7c;
    fStack_6c = fStack_78 + fStack_60 * 60.0;
    fStack_68 = fStack_74 + fStack_3c;
    thunk_FUN_0040a181();
    afStack_58[0] = 0.0;
    FUN_0056ba00(&fStack_7c,&fStack_70,&fStack_2c,afStack_58,1,1,1,1,1,1,0,0);
    DAT_00b7cd68 = 0;
    if (afStack_58[0] != 0.0) {
      fStack_3c = fStack_24 - fStack_74;
      afStack_58[2] = (fStack_2c - fStack_7c) * 0.04;
      fStack_70 = fStack_2c - afStack_58[2];
      fStack_6c = fStack_28 - (fStack_28 - fStack_78) * 0.04;
      fStack_68 = fStack_24 - fStack_3c * 0.04;
    }
    uVar8 = FUN_0056e210(0xffffffff,10,fStack_70,fStack_6c,fStack_68,0,1,0xbf800000,0);
    FUN_00736a50(0,uVar8);
    fStack_38 = fStack_70 - fStack_7c;
    fStack_34 = fStack_6c - fStack_78;
    fStack_30 = fStack_68 - fStack_74;
    FUN_004a0fa0(&fStack_7c,&fStack_38);
  }
  return;
}

