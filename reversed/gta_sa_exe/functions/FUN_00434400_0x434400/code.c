/*
 * Decompiled function
 * Entry address: 0x434400
 * Signature: undefined FUN_00434400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_00432420 @ 0x432420 | (global)
 * CALLEE: FUN_00425440 @ 0x425440 | (global)
 * CALLEE: FUN_0042d4f0 @ 0x42d4f0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 */

float10 FUN_00434400(float param_1)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iStack_18;
  uint uStack_14;
  int iStack_10;
  
  iVar6 = (int)param_1;
  cVar1 = *(char *)((int)param_1 + 0x3b9);
  if (((cVar1 == '\x02') || (cVar1 == '\x03')) || (cVar1 == '\x05')) {
    return (float10)*(byte *)((int)param_1 + 0x3d0) * (float10)*(float *)((int)param_1 + 0x3d4);
  }
  iVar7 = *(int *)((int)param_1 + 0x14);
  uVar11 = 0;
  pfVar8 = (float *)(iVar7 + 0x30);
  if (iVar7 == 0) {
    pfVar8 = (float *)((int)param_1 + 4);
  }
  fVar2 = *pfVar8 - 14.0;
  pfVar8 = (float *)(iVar7 + 0x30);
  if (iVar7 == 0) {
    pfVar8 = (float *)((int)param_1 + 4);
  }
  fVar3 = *pfVar8 + 14.0;
  iVar9 = iVar7 + 0x30;
  if (iVar7 == 0) {
    iVar9 = (int)param_1 + 4;
  }
  fVar4 = *(float *)(iVar9 + 4) - 14.0;
  if (iVar7 == 0) {
    iVar7 = (int)param_1 + 4;
  }
  else {
    iVar7 = iVar7 + 0x30;
  }
  fVar5 = *(float *)(iVar7 + 4) + 14.0;
  param_1 = fVar2 * 0.02 + 60.0;
  FUN_008219f0((double)param_1);
  iVar7 = FUN_00821b40();
  if (iVar7 < 1) {
    uStack_14 = 0;
  }
  else {
    FUN_008219f0((double)param_1);
    uStack_14 = FUN_00821b40();
  }
  param_1 = fVar4 * 0.02 + 60.0;
  FUN_008219f0((double)param_1);
  iVar7 = FUN_00821b40();
  if (0 < iVar7) {
    FUN_008219f0((double)param_1);
    uVar11 = FUN_00821b40();
  }
  param_1 = fVar3 * 0.02 + 60.0;
  FUN_008219f0((double)param_1);
  iVar7 = FUN_00821b40();
  if (iVar7 < 0x77) {
    FUN_008219f0((double)param_1);
    iStack_18 = FUN_00821b40();
  }
  else {
    iStack_18 = 0x77;
  }
  param_1 = fVar5 * 0.02 + 60.0;
  FUN_008219f0((double)param_1);
  iVar7 = FUN_00821b40();
  if (iVar7 < 0x77) {
    FUN_008219f0((double)param_1);
    iStack_10 = FUN_00821b40();
  }
  else {
    iStack_10 = 0x77;
  }
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  param_1 = (float)*(byte *)(iVar6 + 0x3d0) * *(float *)(iVar6 + 0x3d4);
  for (; (int)uVar11 <= iStack_10; uVar11 = uVar11 + 1) {
    if ((int)uStack_14 <= iStack_18) {
      uVar10 = uStack_14;
      do {
        iVar7 = (uVar10 & 0xf) + (uVar11 & 0xf) * 0x10;
        if (*(char *)(iVar6 + 0x3b9) != '\x06') {
          FUN_00432420(&DAT_00b992b8 + iVar7 * 3,iVar6,fVar2,fVar4,fVar3,fVar5,&param_1,
                       (float)*(byte *)(iVar6 + 0x3d0) * *(float *)(iVar6 + 0x3d4));
        }
        FUN_00425440(&DAT_00b992bc + iVar7 * 3,iVar6,fVar2,fVar4,fVar3,fVar5,&param_1);
        FUN_0042d4f0(&DAT_00b992c0 + iVar7 * 3,iVar6,fVar2,fVar4,fVar3,fVar5);
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 <= iStack_18);
    }
  }
  *(byte *)(iVar6 + 0x429) = *(byte *)(iVar6 + 0x429) | 0x20;
  if ((*(char *)(iVar6 + 0x3b9) != '\0') && (*(char *)(iVar6 + 0x3b9) != '\x04')) {
    return ((float10)*(byte *)(iVar6 + 0x3d0) * (float10)*(float *)(iVar6 + 0x3d4) +
           (float10)param_1) * (float10)0.5;
  }
  return (float10)param_1;
}

