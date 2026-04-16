/*
 * Decompiled function
 * Entry address: 0x441e16
 * Signature: undefined FUN_00441e16(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e01c0 @ 0x5e01c0 | (global)
 * CALLEE: FUN_00534540 @ 0x534540 | (global)
 * CALLEE: FUN_0050ae50 @ 0x50ae50 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00441e16(int param_1,float param_2,float param_3,float param_4,float param_5)

{
  int iVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  int in_ECX;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  float *pfStack_14;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (((in_ECX != 0) && (DAT_00b7cf28 != 0)) && (DAT_008a5e4a != '\0')) {
    if (DAT_008a5e50 < 2) {
      if (param_1 == (&DAT_00b7cd98)[DAT_008a5e50 * 100]) {
        return 1;
      }
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0x3e4ccccd;
      FUN_005e01c0(&uStack_c,5,0);
      cVar4 = FUN_00534540();
      if (cVar4 == '\0') {
        return 0;
      }
      uVar5 = FUN_0050ae50(&uStack_c,1,0,0,0,0,1,0);
      cVar4 = FUN_0056a490(uVar5);
      in_ECX = DAT_00b7cd98;
      if (cVar4 == '\0') {
        return 0;
      }
    }
    iVar1 = *(int *)(in_ECX + 0x14);
    if (iVar1 == 0) {
      pfStack_14 = (float *)(in_ECX + 4);
    }
    else {
      pfStack_14 = (float *)(iVar1 + 0x30);
    }
    iVar2 = *(int *)(DAT_00b7cf28 + 0x14);
    pfVar9 = (float *)(iVar2 + 0x30);
    if (iVar2 == 0) {
      pfVar9 = (float *)(DAT_00b7cf28 + 4);
    }
    pfVar7 = (float *)(iVar1 + 0x30);
    if (iVar1 == 0) {
      pfVar7 = (float *)(in_ECX + 4);
    }
    pfVar10 = (float *)(iVar2 + 0x30);
    if (iVar2 == 0) {
      pfVar10 = (float *)(DAT_00b7cf28 + 4);
    }
    iVar12 = iVar1 + 0x30;
    if (iVar1 == 0) {
      iVar12 = in_ECX + 4;
    }
    if (iVar2 == 0) {
      iVar11 = DAT_00b7cf28 + 4;
    }
    else {
      iVar11 = iVar2 + 0x30;
    }
    if (iVar1 == 0) {
      iVar8 = in_ECX + 4;
    }
    else {
      iVar8 = iVar1 + 0x30;
    }
    if (iVar2 == 0) {
      iVar6 = DAT_00b7cf28 + 4;
    }
    else {
      iVar6 = iVar2 + 0x30;
    }
    if (_DAT_008a5e4c + param_5 <=
        SQRT((*pfStack_14 - *pfVar9) * (*pfVar7 - *pfVar10) +
             (*(float *)(iVar12 + 4) - *(float *)(iVar11 + 4)) *
             (*(float *)(iVar8 + 4) - *(float *)(iVar6 + 4)))) {
      if (iVar2 == 0) {
        pfVar9 = (float *)(DAT_00b7cf28 + 4);
      }
      else {
        pfVar9 = (float *)(iVar2 + 0x30);
      }
      if (iVar1 == 0) {
        pfVar7 = (float *)(DAT_00b7cd98 + 4);
      }
      else {
        pfVar7 = (float *)(iVar1 + 0x30);
      }
      fVar3 = (*pfVar7 - *pfVar9) * param_2 +
              param_3 * (pfVar7[1] - pfVar9[1]) + param_4 * (pfVar7[2] - pfVar9[2]);
      if (param_1 == DAT_00b7cd98) {
        if (fVar3 < 0.0) {
          return 1;
        }
      }
      else if (0.0 < fVar3) {
        return 1;
      }
      return 0;
    }
  }
  return 1;
}

