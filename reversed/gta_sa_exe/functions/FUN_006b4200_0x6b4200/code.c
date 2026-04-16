/*
 * Decompiled function
 * Entry address: 0x6b4200
 * Signature: undefined FUN_006b4200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_006ae0d0 @ 0x6ae0d0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b4200(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iStack_1c;
  int iStack_18;
  
  iVar5 = *(int *)(in_ECX + 0x14);
  iVar9 = 0;
  pfVar7 = (float *)(iVar5 + 0x30);
  if (iVar5 == 0) {
    pfVar7 = (float *)(in_ECX + 4);
  }
  pfVar8 = (float *)(iVar5 + 0x30);
  if (iVar5 == 0) {
    pfVar8 = (float *)(in_ECX + 4);
  }
  fVar2 = *pfVar8 + _FUN_00858ca0;
  iVar6 = iVar5 + 0x30;
  if (iVar5 == 0) {
    iVar6 = in_ECX + 4;
  }
  fVar1 = *(float *)(iVar6 + 4) - _FUN_00858ca0;
  if (iVar5 == 0) {
    iVar5 = in_ECX + 4;
  }
  else {
    iVar5 = iVar5 + 0x30;
  }
  fVar4 = *(float *)(iVar5 + 4) + _FUN_00858ca0;
  fVar3 = (*pfVar7 - _FUN_00858ca0) * 0.02 + 60.0;
  FUN_008219f0((double)fVar3);
  iVar5 = FUN_00821b40();
  if (iVar5 < 1) {
    iStack_1c = 0;
  }
  else {
    FUN_008219f0((double)fVar3);
    iStack_1c = FUN_00821b40();
  }
  fVar1 = fVar1 * 0.02 + 60.0;
  FUN_008219f0((double)fVar1);
  iVar5 = FUN_00821b40();
  if (0 < iVar5) {
    FUN_008219f0((double)fVar1);
    iVar9 = FUN_00821b40();
  }
  fVar2 = fVar2 * 0.02 + 60.0;
  FUN_008219f0((double)fVar2);
  iVar5 = FUN_00821b40();
  if (iVar5 < 0x77) {
    FUN_008219f0((double)fVar2);
    iVar5 = FUN_00821b40();
  }
  else {
    iVar5 = 0x77;
  }
  fVar2 = fVar4 * 0.02 + 60.0;
  FUN_008219f0((double)fVar2);
  iVar6 = FUN_00821b40();
  if (iVar6 < 0x77) {
    FUN_008219f0((double)fVar2);
    iStack_18 = FUN_00821b40();
  }
  else {
    iStack_18 = 0x77;
  }
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  for (; iVar6 = iStack_1c, iVar9 <= iStack_18; iVar9 = iVar9 + 1) {
    for (; iVar6 <= iVar5; iVar6 = iVar6 + 1) {
      FUN_006ae0d0();
    }
  }
  return;
}

