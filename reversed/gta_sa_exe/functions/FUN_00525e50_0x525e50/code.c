/*
 * Decompiled function
 * Entry address: 0x525e50
 * Signature: undefined FUN_00525e50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_005404a0 @ 0x5404a0 | (global)
 * CALLEE: FUN_005132d0 @ 0x5132d0 | (global)
 * CALLEE: FUN_00513220 @ 0x513220 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_00541040 @ 0x541040 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_00588be0 @ 0x588be0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_005245b0 @ 0x5245b0 | (global)
 * CALLEE: FUN_00522d40 @ 0x522d40 | (global)
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00525e50(void)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  short sVar7;
  short sVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  int in_ECX;
  uint uVar12;
  uint uVar13;
  float10 fVar14;
  int iVar15;
  float fStack_74;
  float fStack_70;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [12];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0053fb70(0);
  cVar6 = FUN_005404a0();
  if (cVar6 == '\0') {
    FUN_0053fb70(1);
    cVar6 = FUN_005404a0();
    if (cVar6 != '\0') {
      DAT_008a5e50 = (DAT_008a5e50 == 1) + 1;
    }
  }
  else {
    DAT_008a5e50 = (DAT_008a5e50 != 0) - 1 & 2;
  }
  if (DAT_008a5e50 == 0) {
    if (((*(uint *)(DAT_00b7cd98 + 0x46c) & 0x100) != 0) &&
       (iVar11 = *(int *)(DAT_00b7cd98 + 0x58c), iVar11 != 0)) {
      *(int *)(in_ECX + 0x21c) = iVar11;
      if (*(int *)(iVar11 + 0x14) == 0) {
        iVar11 = iVar11 + 4;
      }
      else {
        iVar11 = *(int *)(iVar11 + 0x14) + 0x30;
      }
      FUN_005245b0(iVar11,0,0,0,0);
      *(int *)(in_ECX + 0x21c) = DAT_00b7cd98;
      *(undefined1 *)(in_ECX + 10) = 0;
      return;
    }
    if (*(int *)(DAT_00b7cd98 + 0x14) == 0) {
      iVar11 = DAT_00b7cd98 + 4;
    }
    else {
      iVar11 = *(int *)(DAT_00b7cd98 + 0x14) + 0x30;
    }
    FUN_00522d40(iVar11,0,0,0,0);
    *(undefined1 *)(in_ECX + 10) = 0;
    return;
  }
  if (DAT_008a5e50 == 1) {
    if (((*(uint *)(DAT_00b7cf28 + 0x46c) & 0x100) != 0) &&
       (iVar11 = *(int *)(DAT_00b7cf28 + 0x58c), iVar11 != 0)) {
      *(int *)(in_ECX + 0x21c) = iVar11;
      if (*(int *)(iVar11 + 0x14) == 0) {
        iVar11 = iVar11 + 4;
      }
      else {
        iVar11 = *(int *)(iVar11 + 0x14) + 0x30;
      }
      FUN_005245b0(iVar11,0,0,0,0);
      *(int *)(in_ECX + 0x21c) = DAT_00b7cd98;
      *(undefined1 *)(in_ECX + 10) = 0;
      return;
    }
    *(int *)(in_ECX + 0x21c) = DAT_00b7cf28;
    if (*(int *)(DAT_00b7cf28 + 0x14) == 0) {
      iVar11 = DAT_00b7cf28 + 4;
    }
    else {
      iVar11 = *(int *)(DAT_00b7cf28 + 0x14) + 0x30;
    }
    FUN_00522d40(iVar11,0,0,0,0);
    *(int *)(in_ECX + 0x21c) = DAT_00b7cd98;
    *(undefined1 *)(in_ECX + 10) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0xac) = 0xbf060a92;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  uVar12 = 0;
  do {
    uVar13 = uVar12 + 1;
    if ((uVar12 & 1) == 0) {
      fStack_74 = *(float *)(in_ECX + 0xbc) - (float)((int)uVar13 / 2) * 0.15;
    }
    else {
      fStack_74 = (float)((int)uVar13 / 2) * 0.15 + *(float *)(in_ECX + 0xbc);
    }
    iVar11 = in_ECX + 0x148;
    FUN_005132d0(fStack_74,&uStack_50,auStack_44,iVar11);
    cVar6 = FUN_00513220(uStack_50,uStack_4c,uStack_48);
    if (cVar6 != '\0') {
      _DAT_00b6ec24 = DAT_00b7cb84;
      uVar13 = uVar12;
      break;
    }
    uVar12 = uVar13;
  } while ((int)uVar13 < 0x15);
  if (uVar13 == 0x15) {
    fStack_74 = *(float *)(in_ECX + 0xbc);
LAB_00525f83:
    DAT_00b6ec28 = DAT_00b7cb84;
  }
  else if (0 < (int)uVar13) goto LAB_00525f83;
  if (*(char *)(in_ECX + 10) != '\0') {
    *(float *)(in_ECX + 0xbc) = fStack_74;
  }
  if (fStack_74 <= *(float *)(in_ECX + 0xbc) + 3.1415927) {
    fVar2 = fStack_74;
    if (fStack_74 < *(float *)(in_ECX + 0xbc) - 3.1415927) {
      fVar2 = fStack_74 + 6.2831855;
    }
  }
  else {
    fVar2 = fStack_74 - 6.2831855;
  }
  fVar2 = (fVar2 - *(float *)(in_ECX + 0xbc)) * 0.2;
  if (fVar2 <= 0.1) {
    if (fVar2 < -0.1) {
      fVar2 = -0.1;
    }
  }
  else {
    fVar2 = 0.1;
  }
  fVar2 = fVar2 + *(float *)(in_ECX + 0xbc);
  fStack_70 = 0.0;
  if ((uVar13 != 0) || (DAT_00b7cb84 < DAT_00b6ec28 + 1000)) goto LAB_0052627d;
  fStack_5c = *(float *)(DAT_00b7cd98 + 0x44) + *(float *)(DAT_00b7cf28 + 0x44);
  fStack_58 = *(float *)(DAT_00b7cd98 + 0x48) + *(float *)(DAT_00b7cf28 + 0x48);
  fStack_54 = *(float *)(DAT_00b7cd98 + 0x4c) + *(float *)(DAT_00b7cf28 + 0x4c);
  fVar3 = fStack_58 * fStack_58 + fStack_5c * fStack_5c + fStack_54 * fStack_54;
  if (fVar3 <= 0.01) {
LAB_005261bd:
    fStack_74 = fStack_74 - 0.15;
  }
  else {
    fVar4 = _DAT_008cc5e8 * DAT_00b7cb5c;
    fVar5 = _DAT_008cc5ec * DAT_00b7cb5c;
    fVar14 = (float10)fpatan(-(float10)fStack_5c,(float10)fStack_58);
    fStack_70 = (float)(fVar14 - (float10)1.5707964);
    fVar14 = (fVar14 - (float10)1.5707964) - (float10)fVar2;
    if (fVar14 <= (float10)3.1415927) {
      if (fVar14 < (float10)-3.1415927) {
        fStack_70 = fStack_70 + 6.2831855;
      }
    }
    else {
      fStack_70 = fStack_70 - 6.2831855;
    }
    if (SQRT(fVar3) * fVar4 <= 1.0) {
      fVar14 = (float10)FUN_004082c0();
      fVar14 = fVar14 * (float10)fVar4;
    }
    else {
      fVar14 = (float10)1.0;
    }
    fVar3 = (float)(((float10)fStack_70 - (float10)fVar2) * fVar14);
    fStack_70 = fVar5;
    if ((fVar3 <= fVar5) && (fStack_70 = fVar3, fVar3 < -fVar5)) {
      fStack_70 = -fVar5;
    }
    if (0.01 < fStack_70) {
      fStack_74 = fStack_74 + 0.15;
    }
    else if (fStack_70 < 0.01) goto LAB_005261bd;
  }
  if (0.01 < ABS(fStack_70)) {
    FUN_005132d0(fStack_74,&uStack_50,auStack_44,iVar11);
    cVar6 = FUN_00513220(uStack_50,uStack_4c,uStack_48);
    if (cVar6 == '\0') {
      if (((0.0 < fStack_70) && (0.0 < *(float *)(in_ECX + 0xc0))) ||
         ((fStack_70 < 0.0 && (*(float *)(in_ECX + 0xc0) < 0.0)))) {
        *(undefined4 *)(in_ECX + 0xc0) = 0;
      }
      DAT_00b6ec28 = DAT_00b7cb84;
      fStack_70 = 0.0;
    }
  }
LAB_0052627d:
  fStack_70 = fStack_70 + fVar2;
  if (fStack_70 <= *(float *)(in_ECX + 0xbc) + 3.1415927) {
    if (fStack_70 < *(float *)(in_ECX + 0xbc) - 3.1415927) {
      fStack_70 = fStack_70 + 6.2831855;
    }
  }
  else {
    fStack_70 = fStack_70 - 6.2831855;
  }
  fVar2 = DAT_00b7cb5c;
  if (DAT_00b7cb5c < 1.0) {
    fVar2 = 1.0;
  }
  fVar2 = (fStack_70 - *(float *)(in_ECX + 0xbc)) / fVar2;
  fVar14 = (float10)FUN_00822130();
  fVar3 = DAT_008cc5e4;
  if ((uVar13 == 0) && (DAT_00b6ec28 + 1000 <= DAT_00b7cb84)) {
    iVar15 = DAT_00b7cd98;
    FUN_0053fb70(0,DAT_00b7cd98);
    sVar7 = FUN_00541040(iVar15);
    iVar15 = DAT_00b7cf28;
    FUN_0053fb70(1,DAT_00b7cf28);
    sVar8 = FUN_00541040(iVar15);
    fStack_60 = (float)(int)sVar8;
    fStack_70 = (float)-(int)sVar7 - (float)(int)fStack_60;
    if (fStack_70 <= 128.0) {
      if (fStack_70 < -128.0) {
        fStack_70 = -128.0;
      }
    }
    else {
      fStack_70 = 128.0;
    }
    fStack_70 = *(float *)(in_ECX + 0xb4) * 0.0125 * 0.071428575 * ABS(fStack_70) * _DAT_008cc4a0 *
                _DAT_008cc4a0 * fStack_70;
    if (fStack_70 <= 0.01) {
      if (fStack_70 < 0.01) {
        fStack_74 = fStack_74 - 0.15;
      }
    }
    else {
      fStack_74 = fStack_74 + 0.15;
    }
    if (0.01 < ABS(fStack_70)) {
      FUN_005132d0(fStack_74,&uStack_50,auStack_44,iVar11);
      cVar6 = FUN_00513220(uStack_50,uStack_4c,uStack_48);
      if (cVar6 == '\0') {
        if (((0.0 < fStack_70) && (0.0 < *(float *)(in_ECX + 0xc0))) ||
           ((fStack_70 < 0.0 && (*(float *)(in_ECX + 0xc0) < 0.0)))) {
          *(undefined4 *)(in_ECX + 0xc0) = 0;
        }
        DAT_00b6ec28 = DAT_00b7cb84;
        fStack_70 = 0.0;
      }
    }
    fVar2 = fStack_70 + fVar2;
  }
  if ((fVar2 <= fVar3) && (fVar4 = -fVar3, fVar3 = fVar2, fVar2 < fVar4)) {
    fVar3 = fVar4;
  }
  iVar11 = in_ECX + 400;
  puVar1 = (undefined4 *)(in_ECX + 0x19c);
  fVar2 = (float)fVar14 * *(float *)(in_ECX + 0xc0) + (1.0 - (float)fVar14) * fVar3;
  *(float *)(in_ECX + 0xc0) = fVar2;
  fStack_60 = fVar2 * DAT_00b7cb5c + *(float *)(in_ECX + 0xbc);
  *(float *)(in_ECX + 0xbc) = fStack_60;
  FUN_005132d0(fStack_60,puVar1,iVar11,in_ECX + 0x148);
  if ((uVar13 == 0x15) && (500 < DAT_00b7cb84 - _DAT_00b6ec24)) {
    fStack_60 = 0.0;
    DAT_008ccb80 = 5;
    cVar6 = FUN_0056ba00(in_ECX + 0x148,puVar1,&uStack_2c,&fStack_60,1,0,0,0,0,1,1,0);
    if (cVar6 != '\0') {
      *puVar1 = uStack_2c;
      *(undefined4 *)(in_ECX + 0x1a0) = uStack_28;
      *(undefined4 *)(in_ECX + 0x1a4) = uStack_24;
    }
    if ((DAT_0096a8b4 < DAT_00b7cb84) && (DAT_0096a8b8 < 6)) {
      uVar9 = FUN_006a0050("WRN2_2P",0,0,0);
      FUN_00588be0(uVar9);
      DAT_0096a8b4 = DAT_00b7cb84 + 60000;
      DAT_0096a8b8 = DAT_0096a8b8 + 1;
    }
  }
  puVar1 = (undefined4 *)(in_ECX + 0x1b4);
  uStack_50 = 0;
  *puVar1 = 0;
  uStack_4c = 0;
  uStack_48 = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1b8) = 0;
  *(undefined4 *)(in_ECX + 0x1bc) = 0x3f800000;
  FUN_0059c910();
  FUN_0059c730(auStack_38,puVar1,iVar11);
  FUN_0059c910();
  puVar10 = (undefined4 *)FUN_0059c730(auStack_44,iVar11,auStack_38);
  *puVar1 = *puVar10;
  *(undefined4 *)(in_ECX + 0x1b8) = puVar10[1];
  *(undefined4 *)(in_ECX + 0x1bc) = puVar10[2];
  FUN_0059c910();
  *(undefined4 *)(in_ECX + 0xb4) = 0x428c0000;
  *(undefined1 *)(in_ECX + 10) = 0;
  return;
}

