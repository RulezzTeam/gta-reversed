/*
 * Decompiled function
 * Entry address: 0x519250
 * Signature: undefined FUN_00519250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_006e8580 @ 0x6e8580 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00569e20 @ 0x569e20 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_00514030 @ 0x514030 | (global)
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00519250(void)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  char cVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int iVar8;
  int in_ECX;
  float fVar9;
  float fVar10;
  float10 fVar11;
  float10 fVar12;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [8];
  float fStack_4;
  
  bVar4 = *(byte *)((int)DAT_00b6f980 + 0x36) & 7;
  if (bVar4 == 3) {
    FUN_005e4280(&fStack_3c,3,1);
  }
  else {
    if (bVar4 != 2) {
      return;
    }
    if (*(int *)((int)DAT_00b6f980 + 0x14) == 0) {
      pfVar6 = (float *)((int)DAT_00b6f980 + 4);
    }
    else {
      pfVar6 = (float *)(*(int *)((int)DAT_00b6f980 + 0x14) + 0x30);
    }
    fStack_3c = *pfVar6;
    fStack_38 = pfVar6[1];
    fStack_34 = pfVar6[2];
    iVar8 = FUN_00535300();
    fStack_34 = fStack_34 + *(float *)(iVar8 + 0x14);
  }
  fVar9 = fStack_38;
  fVar10 = fStack_3c;
  if (*(char *)(in_ECX + 10) == '\0') {
    fVar10 = *(float *)(in_ECX + 0x19c);
    fVar9 = *(float *)(in_ECX + 0x1a0);
    fStack_4c = *(float *)(in_ECX + 0x1a4);
    fStack_1c = fStack_4c + 0.2;
    fStack_54 = fVar10;
    fStack_50 = fVar9;
    fStack_24 = fVar10;
    fStack_20 = fVar9;
    iVar8 = FUN_00569e20(fVar10,fVar9,fStack_1c,0x3e99999a,DAT_00b6f980,1,1,0,1,0,1);
    if (iVar8 == 0) {
      fStack_4c = DAT_00b7cb5c * _DAT_008cc808 + fStack_4c;
    }
    piVar1 = (int *)((int)DAT_00b6f980 + 0x14);
    fStack_18 = 0.0;
    fStack_14 = 0.0;
    fStack_10 = 1.0;
    fStack_58 = DAT_00b6f980;
    if (*piVar1 == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*piVar1);
    }
    pfVar6 = (float *)FUN_0059c730(auStack_c,*piVar1 + 0x10,&fStack_18);
    fStack_48 = *pfVar6;
    fStack_44 = pfVar6[1];
    fStack_40 = 0.0;
    FUN_0059c910();
    fStack_58 = (float)(DAT_00b7cb84 - _DAT_00b6f094);
    fVar2 = (float)(int)fStack_58;
    if ((int)fStack_58 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    if (fVar2 <= 1000.0) {
      fVar11 = (float10)fVar2;
    }
    else {
      fVar11 = (float10)1000.0;
    }
    fStack_28 = fStack_4c;
    fStack_1c = 0.0;
    fVar12 = (float10)fsin((float10)fVar2 / (float10)_DAT_008cc810);
    fVar12 = fVar11 * (float10)0.001 * fVar12;
    fStack_14 = fStack_44 * _DAT_008cc80c;
    fStack_30 = (float)((float10)fStack_48 * (float10)_DAT_008cc80c * fVar12 + (float10)fStack_3c);
    fStack_2c = (float)((float10)fStack_14 * fVar12) + fStack_38;
    fStack_24 = fStack_30 - fStack_54;
    fStack_20 = fStack_2c - fStack_50;
    FUN_0059c910();
    fStack_4 = fStack_1c * 0.2;
    fStack_18 = fStack_24 * 0.2 + fStack_54;
    fStack_14 = fStack_20 * 0.2 + fStack_50;
    fStack_10 = fStack_4 + fStack_4c;
    iVar8 = FUN_00569e20(fStack_18,fStack_14,fStack_10,0x3e99999a,DAT_00b6f980,1,1,0,1,0,1);
    if (iVar8 == 0) {
      fStack_4c = fStack_28;
      fVar9 = fStack_2c;
      fVar10 = fStack_30;
    }
    pfVar6 = (float *)(in_ECX + 400);
    *pfVar6 = 0.0;
    *(undefined4 *)(in_ECX + 0x194) = 0;
    *(undefined4 *)(in_ECX + 0x198) = 0xbf800000;
    fVar3 = fVar2;
    if (2000.0 < fVar2) {
      fVar3 = 2000.0;
    }
    fStack_14 = fStack_44 * _DAT_008cc814;
    fStack_10 = _DAT_008cc814 * fStack_40;
    fVar3 = fVar3 * 0.0005;
    fStack_4 = fStack_10 * fVar3;
    fVar11 = (float10)fcos((float10)fVar2 / (float10)_DAT_008cc810);
    fStack_58 = (float)fVar11;
    fStack_18 = fStack_48 * _DAT_008cc814 * fVar3 * fStack_58;
    *pfVar6 = fStack_18 + *pfVar6;
    *(float *)(in_ECX + 0x194) = fStack_14 * fVar3 * fStack_58 + *(float *)(in_ECX + 0x194);
    *(float *)(in_ECX + 0x198) = fStack_4 * fStack_58 + *(float *)(in_ECX + 0x198);
    FUN_0059c910();
    puVar7 = (undefined4 *)FUN_0059c730(auStack_c,&fStack_48,pfVar6);
    *(undefined4 *)(in_ECX + 0x1b4) = *puVar7;
    *(undefined4 *)(in_ECX + 0x1b8) = puVar7[1];
    *(undefined4 *)(in_ECX + 0x1bc) = puVar7[2];
    FUN_0059c910();
  }
  else {
    _DAT_00b70054 = (float)DAT_00b7cb84;
    if (DAT_00b7cb84 < 0) {
      _DAT_00b70054 = _DAT_00b70054 + 4.2949673e+09;
    }
    fStack_4c = _DAT_008cc804 + fStack_34;
    _DAT_00b6f094 = DAT_00b7cb84;
    _DAT_00b70050 = 0;
    fStack_54 = fStack_3c;
    fStack_50 = fStack_38;
    fStack_58 = 0.0;
    cVar5 = FUN_006e8580(fStack_3c,fStack_38,fStack_4c,&fStack_58,0,0);
    if ((cVar5 != '\0') && (fStack_4c < fStack_58 + 1.5)) {
      fStack_4c = fStack_58 + 1.5;
    }
    piVar1 = (int *)((int)DAT_00b6f980 + 0x14);
    fStack_18 = 0.0;
    fStack_14 = 0.0;
    fStack_10 = 1.0;
    if (*piVar1 == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*piVar1);
    }
    pfVar6 = (float *)FUN_0059c730(auStack_c,*piVar1 + 0x10,&fStack_18);
    fStack_48 = *pfVar6;
    fStack_44 = pfVar6[1];
    fStack_40 = 0.0;
    FUN_0059c910();
    fStack_24 = fStack_3c - fStack_54;
    *(float *)(in_ECX + 400) = fStack_24;
    fStack_20 = fStack_38 - fStack_50;
    fStack_1c = fStack_34 - fStack_4c;
    *(float *)(in_ECX + 0x194) = fStack_20;
    *(float *)(in_ECX + 0x198) = fStack_1c;
    FUN_0059c910();
    puVar7 = (undefined4 *)FUN_0059c730(auStack_c,&fStack_48,(float *)(in_ECX + 400));
    *(undefined4 *)(in_ECX + 0x1b4) = *puVar7;
    *(undefined4 *)(in_ECX + 0x1b8) = puVar7[1];
    *(undefined4 *)(in_ECX + 0x1bc) = puVar7[2];
    FUN_0059c910();
    *(undefined1 *)(in_ECX + 10) = 0;
  }
  *(float *)(in_ECX + 0x19c) = fVar10;
  *(float *)(in_ECX + 0x1a0) = fVar9;
  *(float *)(in_ECX + 0x1a4) = fStack_4c;
  fStack_10 = fStack_4c;
  fStack_18 = fVar10;
  fStack_14 = fVar9;
  FUN_00514030(&fStack_18,&fStack_3c,(float *)(in_ECX + 0x19c),*(undefined4 *)(in_ECX + 0xb4));
  DAT_00b6f055 = 0;
  return;
}

