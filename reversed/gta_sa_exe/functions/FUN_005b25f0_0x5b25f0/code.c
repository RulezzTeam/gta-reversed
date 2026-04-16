/*
 * Decompiled function
 * Entry address: 0x5b25f0
 * Signature: undefined FUN_005b25f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005b2090 @ 0x5b2090 | (global)
 * CALLEE: FUN_005b2330 @ 0x5b2330 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * TYPE: float[2] | float[2
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b25f0(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  int in_ECX;
  int iVar8;
  float *pfVar9;
  float10 fVar10;
  float10 fVar11;
  float afStack_20 [2];
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  afStack_20[0] = 0.0;
  if (DAT_00b6f045 == '\0') {
    pfVar1 = (float *)(in_ECX + 0x1b4);
    fStack_18 = 0.0;
    *pfVar1 = 0.0;
    fStack_14 = 0.0;
    fStack_10 = 1.0;
    *(undefined4 *)(in_ECX + 0x1b8) = 0;
    *(undefined4 *)(in_ECX + 0x1bc) = 0x3f800000;
    if (DAT_00b6f05b == '\0') {
      *(undefined4 *)(in_ECX + 0x90) = 0;
      FUN_00821b40();
      uVar5 = FUN_00821b40();
      *(undefined4 *)(in_ECX + 0x10) = uVar5;
      DAT_00bc4088 = 5;
      DAT_00bc4084 = 5;
      DAT_00b6f05b = '\x01';
      DAT_00bc4080 = 0xb;
      DAT_00bc407c = 0xb;
      DAT_00bc4074 = *(undefined4 *)(DAT_00b6f988 + 8);
      _DAT_00bc4078 = DAT_00bc4074;
    }
    else {
      *(float *)(in_ECX + 0x90) = DAT_00b7cb58 * 0.02 * 1000.0 + *(float *)(in_ECX + 0x90);
    }
    iVar8 = DAT_00bc4080;
    iVar6 = FUN_00821b40();
    iVar4 = DAT_00b6f990;
    fVar2 = (float)iVar6;
    if (iVar6 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar3 = (float)*(int *)(in_ECX + 0x10);
    if (*(int *)(in_ECX + 0x10) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    if (fVar3 <= fVar2) {
      iVar8 = FUN_00821b40();
      DAT_00bc4080 = (iVar8 + -1) * 10 + 1;
      iVar8 = FUN_00821b40();
      DAT_00bc407c = (iVar8 + -1) * 10 + 1;
      iVar8 = FUN_00821b40();
      DAT_00bc4088 = iVar8 * 4 + -3;
      iVar8 = FUN_00821b40();
      DAT_00bc4084 = iVar8 * 4 + -3;
      FUN_005b2090(in_ECX + 0x19c,iVar4,fVar2,&DAT_00bc4080);
      FUN_005b2090(in_ECX + 400,DAT_00b6f994,fVar2,&DAT_00bc407c);
      FUN_005b2330(afStack_20,DAT_00b6f98c,fVar2,&DAT_00bc4088);
      fVar10 = (float10)afStack_20[0] * (float10)0.017453292 + (float10)1.5707964;
      fVar11 = (float10)fcos(fVar10);
      *pfVar1 = (float)fVar11;
      fVar10 = (float10)fsin(fVar10);
      *(float *)(in_ECX + 0x1bc) = (float)fVar10;
      FUN_005b2330(&DAT_00bc4074,DAT_00b6f988,fVar2,&DAT_00bc4084);
      _DAT_00b6f168 = 1.0;
      DAT_00bc4080 = 0;
      DAT_00bc407c = 0;
      DAT_00bc4088 = 0;
      DAT_00bc4084 = 0;
    }
    else {
      _DAT_00b6f168 = fVar2 / fVar3;
      fVar3 = (*(float *)(DAT_00b6f990 + iVar8 * 4) - *(float *)(DAT_00b6f990 + 4)) * 1000.0;
      if (fVar3 < fVar2 != (fVar3 == fVar2)) {
        do {
          iVar8 = iVar8 + 10;
          fVar3 = (*(float *)(DAT_00b6f990 + iVar8 * 4) - *(float *)(DAT_00b6f990 + 4)) * 1000.0;
          DAT_00bc4080 = iVar8;
        } while (fVar3 < fVar2 != (fVar3 == fVar2));
      }
      FUN_005b2090(in_ECX + 0x19c,DAT_00b6f990,fVar2,&DAT_00bc4080);
      fVar3 = (*(float *)(DAT_00b6f994 + DAT_00bc407c * 4) - *(float *)(DAT_00b6f994 + 4)) * 1000.0;
      if (fVar3 < fVar2 != (fVar3 == fVar2)) {
        do {
          DAT_00bc407c = DAT_00bc407c + 10;
          fVar3 = (*(float *)(DAT_00b6f994 + DAT_00bc407c * 4) - *(float *)(DAT_00b6f994 + 4)) *
                  1000.0;
        } while (fVar3 < fVar2 != (fVar3 == fVar2));
      }
      FUN_005b2090(in_ECX + 400,DAT_00b6f994,fVar2,&DAT_00bc407c);
      fVar3 = (*(float *)(DAT_00b6f98c + DAT_00bc4088 * 4) - *(float *)(DAT_00b6f98c + 4)) * 1000.0;
      if (fVar3 < fVar2 != (fVar3 == fVar2)) {
        do {
          DAT_00bc4088 = DAT_00bc4088 + 4;
          fVar3 = (*(float *)(DAT_00b6f98c + DAT_00bc4088 * 4) - *(float *)(DAT_00b6f98c + 4)) *
                  1000.0;
        } while (fVar3 < fVar2 != (fVar3 == fVar2));
      }
      FUN_005b2330(afStack_20,DAT_00b6f98c,fVar2,&DAT_00bc4088);
      fVar10 = (float10)afStack_20[0] * (float10)0.017453292 + (float10)1.5707964;
      fVar11 = (float10)fcos(fVar10);
      *pfVar1 = (float)fVar11;
      fVar10 = (float10)fsin(fVar10);
      *(float *)(in_ECX + 0x1bc) = (float)fVar10;
      fVar3 = (*(float *)(DAT_00b6f988 + DAT_00bc4084 * 4) - *(float *)(DAT_00b6f988 + 4)) * 1000.0;
      if (fVar3 < fVar2 != (fVar3 == fVar2)) {
        do {
          DAT_00bc4084 = DAT_00bc4084 + 4;
          fVar3 = (*(float *)(DAT_00b6f988 + DAT_00bc4084 * 4) - *(float *)(DAT_00b6f988 + 4)) *
                  1000.0;
        } while (fVar3 < fVar2 != (fVar3 == fVar2));
      }
      FUN_005b2330(&DAT_00bc4074,DAT_00b6f988,fVar2,&DAT_00bc4084);
    }
    pfVar9 = (float *)(in_ECX + 400);
    *(float *)(in_ECX + 0x148) = *pfVar9;
    *(undefined4 *)(in_ECX + 0x14c) = *(undefined4 *)(in_ECX + 0x194);
    *(undefined4 *)(in_ECX + 0x150) = *(undefined4 *)(in_ECX + 0x198);
    fStack_18 = *pfVar9 - *(float *)(in_ECX + 0x19c);
    fStack_14 = *(float *)(in_ECX + 0x194) - *(float *)(in_ECX + 0x1a0);
    fStack_10 = *(float *)(in_ECX + 0x198) - *(float *)(in_ECX + 0x1a4);
    *pfVar9 = fStack_18;
    *(float *)(in_ECX + 0x194) = fStack_14;
    *(float *)(in_ECX + 0x198) = fStack_10;
    FUN_0059c910();
    pfVar7 = (float *)FUN_0059c730(auStack_c,pfVar1,pfVar9);
    fStack_18 = *pfVar7;
    fStack_14 = pfVar7[1];
    fStack_10 = pfVar7[2];
    pfVar7 = (float *)FUN_0059c730(auStack_c,pfVar9,&fStack_18);
    *pfVar1 = *pfVar7;
    *(float *)(in_ECX + 0x1b8) = pfVar7[1];
    *(float *)(in_ECX + 0x1bc) = pfVar7[2];
    FUN_0059c910();
    *(undefined4 *)(in_ECX + 0xb4) = DAT_00bc4074;
  }
  return;
}

