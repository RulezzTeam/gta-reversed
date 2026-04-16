/*
 * Decompiled function
 * Entry address: 0x42ce40
 * Signature: undefined FUN_0042ce40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_00425440 @ 0x425440 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_0042ce40(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  uint uStack_24;
  int iStack_20;
  float fStack_4;
  
  iVar7 = param_1;
  uVar11 = 0;
  iVar8 = FUN_0056e0d0(0xffffffff,0);
  if (param_1 == iVar8) {
    fVar3 = 44.0;
  }
  else {
    fVar3 = 11.0;
  }
  param_1._0_1_ = *(byte *)(param_1 + 0x3db) >> 1 & 1;
  iVar8 = *(int *)(iVar7 + 0x14);
  pfVar10 = (float *)(iVar8 + 0x30);
  if (iVar8 == 0) {
    pfVar10 = (float *)(iVar7 + 4);
  }
  fVar1 = *pfVar10;
  pfVar10 = (float *)(iVar8 + 0x30);
  if (iVar8 == 0) {
    pfVar10 = (float *)(iVar7 + 4);
  }
  fVar2 = *pfVar10;
  iVar9 = iVar8 + 0x30;
  if (iVar8 == 0) {
    iVar9 = iVar7 + 4;
  }
  fVar4 = *(float *)(iVar9 + 4) - fVar3;
  if (iVar8 == 0) {
    iVar8 = iVar7 + 4;
  }
  else {
    iVar8 = iVar8 + 0x30;
  }
  fVar5 = fVar3 + *(float *)(iVar8 + 4);
  fVar6 = (fVar1 - fVar3) * 0.02 + 60.0;
  FUN_008219f0((double)fVar6);
  iVar8 = FUN_00821b40();
  if (iVar8 < 1) {
    uStack_24 = 0;
  }
  else {
    FUN_008219f0((double)fVar6);
    uStack_24 = FUN_00821b40();
  }
  fVar6 = fVar4 * 0.02 + 60.0;
  FUN_008219f0((double)fVar6);
  iVar8 = FUN_00821b40();
  if (0 < iVar8) {
    FUN_008219f0((double)fVar6);
    uVar11 = FUN_00821b40();
  }
  fVar6 = (fVar3 + fVar2) * 0.02 + 60.0;
  FUN_008219f0((double)fVar6);
  iVar8 = FUN_00821b40();
  if (iVar8 < 0x77) {
    FUN_008219f0((double)fVar6);
    iVar8 = FUN_00821b40();
  }
  else {
    iVar8 = 0x77;
  }
  fVar6 = fVar5 * 0.02 + 60.0;
  FUN_008219f0((double)fVar6);
  iVar9 = FUN_00821b40();
  if (iVar9 < 0x77) {
    FUN_008219f0((double)fVar6);
    iStack_20 = FUN_00821b40();
  }
  else {
    iStack_20 = 0x77;
  }
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  fStack_4 = (float)*(byte *)(iVar7 + 0x3d0);
  for (; (int)uVar11 <= iStack_20; uVar11 = uVar11 + 1) {
    if ((int)uStack_24 <= iVar8) {
      uVar12 = uStack_24;
      do {
        FUN_00425440(&DAT_00b992bc + ((uVar12 & 0xf) + (uVar11 & 0xf) * 0x10) * 3,iVar7,
                     fVar1 - fVar3,fVar4,fVar3 + fVar2,fVar5,&fStack_4,
                     (float)*(byte *)(iVar7 + 0x3d0));
        uVar12 = uVar12 + 1;
      } while ((int)uVar12 <= iVar8);
    }
  }
  *(byte *)(iVar7 + 0x429) = *(byte *)(iVar7 + 0x429) | 0x20;
  *(byte *)(iVar7 + 0x3db) =
       *(byte *)(iVar7 + 0x3db) ^ ((byte)param_1 << 1 ^ *(byte *)(iVar7 + 0x3db)) & 2;
  return;
}

