/*
 * Decompiled function
 * Entry address: 0x6b45e0
 * Signature: undefined FUN_006b45e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_006b3f70 @ 0x6b3f70 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: short | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006b45e0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  short sVar5;
  int iVar6;
  int in_ECX;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  iVar6 = *(int *)(in_ECX + 0x14);
  iVar10 = 0;
  pfVar7 = (float *)(iVar6 + 0x30);
  if (iVar6 == 0) {
    pfVar7 = (float *)(in_ECX + 4);
  }
  pfVar8 = (float *)(iVar6 + 0x30);
  if (iVar6 == 0) {
    pfVar8 = (float *)(in_ECX + 4);
  }
  fVar2 = *pfVar8 + _FUN_00858ca0;
  iVar9 = iVar6 + 0x30;
  if (iVar6 == 0) {
    iVar9 = in_ECX + 4;
  }
  fVar1 = *(float *)(iVar9 + 4) - _FUN_00858ca0;
  if (iVar6 == 0) {
    iVar6 = in_ECX + 4;
  }
  else {
    iVar6 = iVar6 + 0x30;
  }
  fVar4 = *(float *)(iVar6 + 4) + _FUN_00858ca0;
  fVar3 = (*pfVar7 - _FUN_00858ca0) * 0.02 + 60.0;
  FUN_008219f0((double)fVar3);
  iVar6 = FUN_00821b40();
  if (iVar6 < 1) {
    iStack_1c = 0;
  }
  else {
    FUN_008219f0((double)fVar3);
    iStack_1c = FUN_00821b40();
  }
  fVar1 = fVar1 * 0.02 + 60.0;
  FUN_008219f0((double)fVar1);
  iVar6 = FUN_00821b40();
  if (0 < iVar6) {
    FUN_008219f0((double)fVar1);
    iVar10 = FUN_00821b40();
  }
  fVar2 = fVar2 * 0.02 + 60.0;
  FUN_008219f0((double)fVar2);
  iVar6 = FUN_00821b40();
  if (iVar6 < 0x77) {
    FUN_008219f0((double)fVar2);
    iStack_18 = FUN_00821b40();
  }
  else {
    iStack_18 = 0x77;
  }
  fVar2 = fVar4 * 0.02 + 60.0;
  FUN_008219f0((double)fVar2);
  iVar6 = FUN_00821b40();
  if (iVar6 < 0x77) {
    FUN_008219f0((double)fVar2);
    iStack_14 = FUN_00821b40();
  }
  else {
    iStack_14 = 0x77;
  }
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  do {
    iVar6 = iStack_1c;
    if (iStack_14 < iVar10) {
      return 0;
    }
    for (; iVar6 <= iStack_18; iVar6 = iVar6 + 1) {
      sVar5 = FUN_006b3f70();
      if (sVar5 != 0) {
        return 1;
      }
    }
    iVar10 = iVar10 + 1;
  } while( true );
}

