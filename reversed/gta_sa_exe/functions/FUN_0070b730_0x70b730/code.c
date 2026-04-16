/*
 * Decompiled function
 * Entry address: 0x70b730
 * Signature: undefined FUN_0070b730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_0070a470 @ 0x70a470 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 */

void FUN_0070b730(short param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uStack_2c;
  int iStack_28;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  iVar11 = (int)param_1;
  iVar12 = iVar11 * 0x40;
  fStack_c = *(float *)(&DAT_00c4a03c + iVar12);
  fStack_8 = *(float *)(&DAT_00c4a040 + iVar12);
  uStack_4 = *(undefined4 *)(&DAT_00c4a044 + iVar12);
  fVar1 = fStack_c -
          (ABS(*(float *)(&DAT_00c4a048 + iVar12)) + ABS(*(float *)(&DAT_00c4a050 + iVar12)));
  fVar2 = fStack_c +
          ABS(*(float *)(&DAT_00c4a048 + iVar12)) + ABS(*(float *)(&DAT_00c4a050 + iVar12));
  fVar3 = fStack_8 -
          (ABS(*(float *)(&DAT_00c4a04c + iVar12)) + ABS(*(float *)(&DAT_00c4a054 + iVar12)));
  fVar4 = fStack_8 +
          ABS(*(float *)(&DAT_00c4a04c + iVar12)) + ABS(*(float *)(&DAT_00c4a054 + iVar12));
  fVar5 = fVar1 * 0.02 + 60.0;
  FUN_008219f0((double)fVar5);
  iVar6 = FUN_00821b40();
  if (iVar6 < 1) {
    uStack_2c = 0;
  }
  else {
    FUN_008219f0((double)fVar5);
    uStack_2c = FUN_00821b40();
  }
  fVar5 = fVar3 * 0.02 + 60.0;
  FUN_008219f0((double)fVar5);
  iVar6 = FUN_00821b40();
  if (iVar6 < 1) {
    uVar7 = 0;
  }
  else {
    FUN_008219f0((double)fVar5);
    uVar7 = FUN_00821b40();
  }
  fVar5 = fVar2 * 0.02 + 60.0;
  FUN_008219f0((double)fVar5);
  iVar6 = FUN_00821b40();
  if (iVar6 < 0x77) {
    FUN_008219f0((double)fVar5);
    _param_1 = FUN_00821b40();
  }
  else {
    _param_1 = 0x77;
  }
  fVar5 = fVar4 * 0.02 + 60.0;
  FUN_008219f0((double)fVar5);
  iVar6 = FUN_00821b40();
  if (iVar6 < 0x77) {
    FUN_008219f0((double)fVar5);
    iStack_28 = FUN_00821b40();
  }
  else {
    iStack_28 = 0x77;
  }
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  for (; (int)uVar7 <= iStack_28; uVar7 = uVar7 + 1) {
    if ((int)uStack_2c <= _param_1) {
      uVar9 = ((int)uVar7 < 1) - 1 & uVar7;
      uVar13 = uStack_2c;
      do {
        uVar10 = ((int)uVar13 < 1) - 1 & uVar13;
        if (0x76 < (int)uVar10) {
          uVar10 = 0x77;
        }
        uVar8 = uVar9;
        if (0x76 < (int)uVar9) {
          uVar8 = 0x77;
        }
        FUN_0070a470(&DAT_00b7d0b8 + (uVar8 * 0x78 + uVar10) * 2,fVar1,fVar3,fVar2,fVar4,&fStack_c,
                     *(undefined4 *)(&DAT_00c4a048 + iVar12),*(undefined4 *)(&DAT_00c4a04c + iVar12)
                     ,*(undefined4 *)(&DAT_00c4a050 + iVar12),
                     *(undefined4 *)(&DAT_00c4a054 + iVar12),0,0,0,0,
                     *(undefined4 *)(&DAT_00c4a058 + iVar12),*(undefined4 *)(&DAT_00c4a05c + iVar12)
                     ,&DAT_00c4a034 + iVar11 * 0x10,&DAT_00c4a06d + iVar12,0);
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 <= _param_1);
    }
  }
  return;
}

