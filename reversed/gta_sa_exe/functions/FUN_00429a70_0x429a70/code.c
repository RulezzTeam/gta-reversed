/*
 * Decompiled function
 * Entry address: 0x429a70
 * Signature: undefined FUN_00429a70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: char | char
 */

void FUN_00429a70(int param_1,float param_2,float param_3,char param_4)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  float fStack_90;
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
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  bVar3 = false;
  if (((*(char *)(param_1 + 0x3ba) == ')') && (param_3 < (float)*(byte *)(param_1 + 0x3df))) &&
     (SQRT(*(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
           *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44)) < 0.01)) {
    bVar3 = true;
    param_2 = param_2 + 1.5707964;
  }
  if ((DAT_00b7cb84 + (uint)*(ushort *)(param_1 + 0x20)) % 500 <
      ((uint)*(ushort *)(param_1 + 0x20) + DAT_00b7cb78) % 500) {
    *(undefined4 *)(param_1 + 0x9ac) = *(undefined4 *)(param_1 + 0x9a8);
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar5 = (float *)(param_1 + 4);
    }
    else {
      pfVar5 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fStack_60 = *(float *)(param_1 + 0x4c) * 50.0 + pfVar5[2];
    fStack_64 = *(float *)(param_1 + 0x48) * 50.0 + pfVar5[1];
    fStack_68 = *(float *)(param_1 + 0x44) * 50.0 + *pfVar5;
    fStack_48 = -1.0;
    fVar9 = (float10)fcos((float10)param_2);
    fStack_50 = (float)fVar9;
    fVar10 = (float10)fsin((float10)param_2);
    fStack_4c = (float)fVar10;
    FUN_0059c910();
    fStack_44 = fStack_50 * 60.0 + fStack_68;
    fStack_40 = fStack_4c * 60.0 + fStack_64;
    fStack_3c = fStack_48 * 60.0 + fStack_60;
    cVar4 = FUN_0056ba00(&fStack_68,&fStack_44,&fStack_2c,&fStack_6c,1,0,0,0,0,0,0,1);
    if (cVar4 != '\0') {
      if (bVar3) {
        fVar1 = *(float *)(param_1 + 0x9b0) * 0.5;
      }
      else {
        fVar1 = *(float *)(param_1 + 0x9b0);
      }
      fVar2 = fVar1 + fStack_24;
      if (fVar1 + fStack_24 < *(float *)(param_1 + 0x9ac)) {
        fVar2 = *(float *)(param_1 + 0x9ac);
      }
      *(float *)(param_1 + 0x9ac) = fVar2;
    }
    fStack_58 = *(float *)(param_1 + 0x48);
    fStack_5c = *(float *)(param_1 + 0x44);
    fStack_48 = 0.0;
    fStack_54 = *(float *)(param_1 + 0x4c);
    fVar1 = SQRT(fStack_5c * fStack_5c + fStack_58 * fStack_58) * 100.0;
    if (*(char *)(param_1 + 0x42c) < '\0') {
      fVar1 = fVar1 + 5.0;
    }
    else {
      fVar1 = fVar1 + 30.0;
    }
    *(undefined1 *)(param_1 + 0x9b8) = 1;
    fStack_44 = (float)fVar9 * fVar1 + fStack_68;
    fStack_40 = (float)fVar10 * fVar1 + fStack_64;
    fStack_3c = fVar1 * 0.0 + fStack_60;
    fStack_50 = (float)fVar9;
    fStack_4c = (float)fVar10;
    cVar4 = FUN_0056ba00(&fStack_68,&fStack_44,&fStack_2c,&fStack_6c,1,0,0,0,0,0,0,1);
    if (cVar4 == '\0') {
      *(undefined1 *)(param_1 + 0x9b8) = 0;
      *(undefined4 *)(param_1 + 0x994) = 0;
    }
    else {
      fStack_5c = **(float **)(param_1 + 0x14);
      fStack_58 = (*(float **)(param_1 + 0x14))[1];
      fStack_90 = 1000.0;
      fStack_54 = 0.0;
      FUN_0059c910();
      iVar6 = *(int *)(param_1 + 0x14);
      pfVar5 = (float *)(iVar6 + 0x30);
      if (iVar6 == 0) {
        pfVar5 = (float *)(param_1 + 4);
      }
      fStack_68 = fStack_5c * 10.0 + *pfVar5;
      fStack_64 = fStack_58 * 10.0 + pfVar5[1];
      fStack_60 = fStack_54 * 10.0 + pfVar5[2];
      fStack_30 = fStack_48 * fVar1;
      fStack_44 = fStack_50 * fVar1 + fStack_68;
      fStack_40 = fStack_4c * fVar1 + fStack_64;
      fStack_3c = fStack_30 + fStack_60;
      if (iVar6 == 0) {
        iVar6 = param_1 + 4;
      }
      else {
        iVar6 = iVar6 + 0x30;
      }
      cVar4 = FUN_0056ba00(iVar6,&fStack_68,&fStack_2c,&fStack_6c,1,0,0,0,0,0,0,1);
      if (cVar4 == '\0') {
        cVar4 = FUN_0056ba00(&fStack_68,&fStack_44,&fStack_2c,&fStack_6c,1,0,0,0,0,0,0,1);
        if (cVar4 != '\0') {
          fStack_90 = SQRT((fStack_2c - fStack_68) * (fStack_2c - fStack_68) +
                           (fStack_28 - fStack_64) * (fStack_28 - fStack_64) +
                           (fStack_24 - fStack_60) * (fStack_24 - fStack_60));
        }
      }
      else {
        fStack_90 = 0.0;
      }
      iVar6 = *(int *)(param_1 + 0x14);
      pfVar5 = (float *)(iVar6 + 0x30);
      if (iVar6 == 0) {
        pfVar5 = (float *)(param_1 + 4);
      }
      fStack_68 = *pfVar5 - fStack_5c * 10.0;
      fStack_64 = pfVar5[1] - fStack_58 * 10.0;
      fStack_60 = pfVar5[2] - fStack_54 * 10.0;
      fStack_30 = fStack_48 * fVar1;
      fStack_44 = fStack_50 * fVar1 + fStack_68;
      fStack_40 = fStack_4c * fVar1 + fStack_64;
      fStack_3c = fStack_30 + fStack_60;
      iVar7 = iVar6 + 0x30;
      if (iVar6 == 0) {
        iVar7 = param_1 + 4;
      }
      cVar4 = FUN_0056ba00(iVar7,&fStack_68,&fStack_2c,&fStack_6c,1,0,0,0,0,0,0,1);
      if (cVar4 == '\0') {
        cVar4 = FUN_0056ba00(&fStack_68,&fStack_44,&fStack_2c,&fStack_6c,1,0,0,0,0,0,0,1);
        if (cVar4 == '\0') {
          fVar1 = 1000.0;
        }
        else {
          fVar1 = SQRT((fStack_2c - fStack_68) * (fStack_2c - fStack_68) +
                       (fStack_28 - fStack_64) * (fStack_28 - fStack_64) +
                       (fStack_24 - fStack_60) * (fStack_24 - fStack_60));
        }
      }
      else {
        fVar1 = 0.0;
      }
      if (fVar1 <= fStack_90) {
        *(undefined4 *)(param_1 + 0x994) = 0xbf000000;
      }
      else {
        *(undefined4 *)(param_1 + 0x994) = 0x3f000000;
      }
    }
  }
  if (*(char *)(param_1 + 0x3ba) == '0') {
    *(undefined1 *)(param_1 + 0x9b8) = 0;
    *(undefined4 *)(param_1 + 0x994) = 0;
  }
  fVar9 = (float10)FUN_0053cc70(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x10),
                                *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14));
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar6 = param_1 + 4;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x14) + 0x30;
  }
  fVar1 = *(float *)(iVar6 + 8);
  *(undefined4 *)(param_1 + 0x998) = 0;
  fVar1 = *(float *)(param_1 + 0x9ac) - (*(float *)(param_1 + 0x4c) * 100.0 + fVar1);
  if (fVar1 <= 0.0) {
    fVar1 = fVar1 * 0.2;
  }
  else {
    fVar1 = fVar1 * 0.1;
  }
  *(float *)(param_1 + 0x998) = fVar1;
  uVar8 = _rand();
  fVar1 = ((float)(uVar8 & 0xf) - 7.0) * 0.002 + *(float *)(param_1 + 0x998);
  *(float *)(param_1 + 0x998) = fVar1;
  fStack_6c = fVar1 - 0.5;
  if (1.0 <= fVar1) {
    fVar1 = 1.0;
  }
  else if (fVar1 < -0.3) {
    fVar1 = -0.3;
  }
  *(float *)(param_1 + 0x998) = fVar1;
  for (fVar1 = param_2 - (float)fVar9; 3.1415927 < fVar1; fVar1 = fVar1 - 6.2831855) {
  }
  for (; fVar1 < -3.1415927; fVar1 = fVar1 + 6.2831855) {
  }
  fVar1 = fVar1 * -2.0;
  *(float *)(param_1 + 0x98c) = fVar1;
  if ((1.0 <= fVar1) || (-1.0 <= fVar1)) {
    if (1.0 <= fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = -1.0;
  }
  *(float *)(param_1 + 0x98c) = fVar1;
  if ((60.0 < param_3) || (param_4 == '\0')) {
    *(undefined4 *)(param_1 + 0x990) = 0xbf4ccccd;
  }
  else {
    fStack_34 = *(float *)(param_1 + 0x48) * 50.0;
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar5 = (float *)(param_1 + 4);
    }
    else {
      pfVar5 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fVar1 = (*(float *)(param_1 + 0x44) * 50.0 + *pfVar5) - *(float *)(param_1 + 0x3ec);
    fVar2 = (fStack_34 + pfVar5[1]) - *(float *)(param_1 + 0x3f0);
    fVar1 = SQRT(fVar1 * fVar1 + fVar2 * fVar2) - (float)*(byte *)(param_1 + 0x3df);
    if (0.0 <= fVar1) {
      *(float *)(param_1 + 0x990) = (fVar1 * -0.8) / (30.0 - (float)*(byte *)(param_1 + 0x3df));
    }
  }
  if (*(float *)(param_1 + 0x990) < 0.0) {
    for (param_2 = (float)fVar9 - param_2; param_2 < -3.1415927; param_2 = param_2 + 6.2831855) {
    }
    for (; 3.1415927 < param_2; param_2 = param_2 - 6.2831855) {
    }
    if (param_2 < 0.0) {
      param_2 = -param_2;
    }
    fVar1 = 1.0 - param_2 * 2.1220658;
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
    *(float *)(param_1 + 0x990) = fVar1 * *(float *)(param_1 + 0x990);
    if ((1.5707964 < param_2) &&
       (iVar6 = *(int *)(param_1 + 0x14),
       0.0 < *(float *)(iVar6 + 0x10) * *(float *)(param_1 + 0x44) +
             *(float *)(param_1 + 0x48) * *(float *)(iVar6 + 0x14) +
             *(float *)(param_1 + 0x4c) * *(float *)(iVar6 + 0x18))) {
      *(undefined4 *)(param_1 + 0x990) = 0x3e99999a;
    }
  }
  if (0.0 < fStack_6c) {
    fVar1 = fStack_6c;
    if (1.0 <= fStack_6c) {
      fVar1 = 1.0;
    }
    *(float *)(param_1 + 0x990) = (1.0 - fVar1) * *(float *)(param_1 + 0x990);
  }
  if (0.0 <= *(float *)(param_1 + 0x990)) {
LAB_0042a551:
    if (*(char *)(param_1 + 0x9b8) == '\0') goto LAB_0042a5a7;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x14);
    fVar1 = ((float)*(byte *)(param_1 + 0x3d0) -
            (*(float *)(param_1 + 0x44) * *(float *)(iVar6 + 0x10) +
            *(float *)(param_1 + 0x48) * *(float *)(iVar6 + 0x14) +
            *(float *)(param_1 + 0x4c) * *(float *)(iVar6 + 0x18)) * 60.0) * 0.1;
    if ((1.0 < fVar1) || (0.0 <= fVar1)) {
      if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
    fVar1 = -fVar1;
    if (fVar1 < *(float *)(param_1 + 0x990)) {
      fVar1 = *(float *)(param_1 + 0x990);
    }
    *(float *)(param_1 + 0x990) = fVar1;
    if ((*(char *)(param_1 + 0x3d9) == '\0') || (-0.2 <= fVar1)) goto LAB_0042a551;
    if (*(char *)(param_1 + 0x9b8) == '\0') {
      fVar1 = *(float *)(iVar6 + 0x14);
      fVar2 = (float)(int)*(char *)(param_1 + 0x3d9) * DAT_00b7cb5c * 0.001;
      *(float *)(param_1 + 0x44) = *(float *)(iVar6 + 0x10) * fVar2 + *(float *)(param_1 + 0x44);
      *(float *)(param_1 + 0x48) = fVar1 * fVar2 + *(float *)(param_1 + 0x48);
      *(float *)(param_1 + 0x4c) = fVar2 * 0.0 + *(float *)(param_1 + 0x4c);
      goto LAB_0042a551;
    }
  }
  fVar1 = *(float *)(*(int *)(param_1 + 0x14) + 0x10);
  fVar2 = *(float *)(*(int *)(param_1 + 0x14) + 0x14);
  FUN_0059c910();
  fVar1 = fVar1 * *(float *)(param_1 + 0x44) +
          *(float *)(param_1 + 0x4c) * 0.0 + fVar2 * *(float *)(param_1 + 0x48);
  *(float *)(param_1 + 0x990) = fVar1 + fVar1;
LAB_0042a5a7:
  if ((*(float *)(param_1 + 0x990) < 1.0) && (*(float *)(param_1 + 0x990) < -1.0)) {
    *(undefined4 *)(param_1 + 0x990) = 0xbf800000;
    return;
  }
  if (1.0 <= *(float *)(param_1 + 0x990)) {
    *(undefined4 *)(param_1 + 0x990) = 0x3f800000;
    return;
  }
  *(undefined4 *)(param_1 + 0x990) = *(undefined4 *)(param_1 + 0x990);
  return;
}

