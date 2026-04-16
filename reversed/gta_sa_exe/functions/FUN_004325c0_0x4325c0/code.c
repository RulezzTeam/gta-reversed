/*
 * Decompiled function
 * Entry address: 0x4325c0
 * Signature: undefined FUN_004325c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_0042d680 @ 0x42d680 | (global)
 * CALLEE: FUN_0042d7e0 @ 0x42d7e0 | (global)
 * CALLEE: FUN_0042d950 @ 0x42d950 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004325c0(float param_1,undefined4 param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  uint uStack_24;
  int iStack_20;
  uint uStack_1c;
  int iStack_18;
  float fStack_10;
  float fStack_c;
  uint uStack_8;
  
  iVar6 = (int)param_1;
  fVar1 = SQRT(*(float *)((int)param_1 + 0x48) * *(float *)((int)param_1 + 0x48) +
               *(float *)((int)param_1 + 0x44) * *(float *)((int)param_1 + 0x44)) * 2.5 + 1.0;
  if (_FUN_00858ca0 <= fVar1) {
    fVar1 = _FUN_00858ca0;
  }
  iVar9 = *(int *)((int)param_1 + 0x14);
  pfVar10 = (float *)(iVar9 + 0x30);
  if (iVar9 == 0) {
    pfVar10 = (float *)((int)param_1 + 4);
  }
  fVar1 = fVar1 * param_5 * 12.0;
  pfVar11 = (float *)(iVar9 + 0x30);
  fVar3 = *pfVar10 - fVar1;
  if (iVar9 == 0) {
    pfVar11 = (float *)((int)param_1 + 4);
  }
  fVar2 = fVar1 + *pfVar11;
  iVar12 = iVar9 + 0x30;
  if (iVar9 == 0) {
    iVar12 = (int)param_1 + 4;
  }
  fVar4 = *(float *)(iVar12 + 4) - fVar1;
  if (iVar9 == 0) {
    iVar9 = (int)param_1 + 4;
  }
  else {
    iVar9 = iVar9 + 0x30;
  }
  fVar1 = fVar1 + *(float *)(iVar9 + 4);
  param_1 = fVar3 * 0.02 + 60.0;
  FUN_008219f0((double)param_1);
  iVar9 = FUN_00821b40();
  if (iVar9 < 1) {
    uStack_1c = 0;
  }
  else {
    FUN_008219f0((double)param_1);
    uStack_1c = FUN_00821b40();
  }
  param_1 = fVar4 * 0.02 + 60.0;
  FUN_008219f0((double)param_1);
  iVar9 = FUN_00821b40();
  if (iVar9 < 1) {
    uStack_8 = 0;
  }
  else {
    FUN_008219f0((double)param_1);
    uStack_8 = FUN_00821b40();
  }
  param_1 = fVar2 * 0.02 + 60.0;
  FUN_008219f0((double)param_1);
  iVar9 = FUN_00821b40();
  if (iVar9 < 0x77) {
    FUN_008219f0((double)param_1);
    iStack_20 = FUN_00821b40();
  }
  else {
    iStack_20 = 0x77;
  }
  param_1 = fVar1 * 0.02 + 60.0;
  FUN_008219f0((double)param_1);
  iVar9 = FUN_00821b40();
  if (iVar9 < 0x77) {
    FUN_008219f0((double)param_1);
    iStack_18 = FUN_00821b40();
  }
  else {
    iStack_18 = 0x77;
  }
  param_1 = param_3;
  param_5 = param_3;
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  fStack_c = -9999.9;
  fStack_10 = -9999.9;
  while ((fVar8 = param_5, fVar7 = param_1, uVar5 = uStack_8, fStack_10 != param_5 ||
         (fStack_c != param_1))) {
    while( true ) {
      fStack_10 = fVar8;
      fStack_c = fVar7;
      if (iStack_18 < (int)uVar5) break;
      if ((int)uStack_1c <= iStack_20) {
        uStack_24 = uStack_1c;
        do {
          iVar9 = (uStack_24 & 0xf) + (uVar5 & 0xf) * 0x10;
          FUN_0042d680(&DAT_00b992b8 + iVar9 * 3,iVar6,param_2,fVar3,fVar4,fVar2,fVar1,&param_5,
                       &param_1);
          if (*(char *)(iVar6 + 0x3b9) != '\x06') {
            FUN_0042d7e0(&DAT_00b992bc + iVar9 * 3,iVar6,param_2,fVar3,fVar4,fVar2,fVar1,&param_5);
          }
          FUN_0042d950(&DAT_00b992c0 + iVar9 * 3,iVar6,fVar3,fVar4,fVar2,fVar1);
          FUN_0042d680(&DAT_00b992b8 + iVar9 * 3,iVar6,param_2,fVar3,fVar4,fVar2,fVar1,&param_5,
                       &param_1);
          uStack_24 = uStack_24 + 1;
        } while ((int)uStack_24 <= iStack_20);
      }
      uVar5 = uVar5 + 1;
    }
  }
  for (param_4 = param_4 - param_3; param_4 < -3.1415927; param_4 = param_4 + 6.2831855) {
  }
  for (; 3.1415927 < param_4; param_4 = param_4 - 6.2831855) {
  }
  for (param_3 = param_4 * 0.5 + param_3; param_3 < -3.1415927; param_3 = param_3 + 6.2831855) {
  }
  for (; 3.1415927 < param_3; param_3 = param_3 - 6.2831855) {
  }
  fVar3 = param_1 - param_3;
  for (fVar1 = param_5 - param_3; fVar1 < -3.1415927; fVar1 = fVar1 + 6.2831855) {
  }
  for (; 3.1415927 < fVar1; fVar1 = fVar1 - 6.2831855) {
  }
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  for (; fVar3 < -3.1415927; fVar3 = fVar3 + 6.2831855) {
  }
  for (; 3.1415927 < fVar3; fVar3 = fVar3 - 6.2831855) {
  }
  if (fVar3 < 0.0) {
    fVar3 = -fVar3;
  }
  if ((1.5707964 < fVar1) && (1.5707964 < fVar3)) {
    return (float10)param_3;
  }
  fVar2 = fVar1 - fVar3;
  if (fVar2 < 0.0) {
    fVar2 = -fVar2;
  }
  if ((0.08 <= fVar2) && (fVar1 < fVar3)) {
    return (float10)param_5;
  }
  return (float10)param_1;
}

