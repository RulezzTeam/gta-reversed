/*
 * Decompiled function
 * Entry address: 0x6e9940
 * Signature: undefined FUN_006e9940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e7680 @ 0x6e7680 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: short | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006e9940(int param_1,int param_2,int param_3,int param_4,float param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float in_stack_00000024;
  float in_stack_00000034;
  float in_stack_00000044;
  undefined1 uStack00000054;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  if ((0xff9 < DAT_00c4b954) || (0x7fb < DAT_00c4b950)) {
    FUN_006e7680();
  }
  if (_uStack00000054 == 0.0) {
    fVar1 = (float)param_1 * 0.08 + _DAT_00c21184;
    fVar2 = (float)param_3 * 0.08 + _DAT_00c21180;
    fVar9 = (float10)FUN_008219f0((double)fVar1);
    fStack_10 = (float)((float10)fVar1 - fVar9);
    fVar9 = (float10)FUN_008219f0((double)fVar2);
    fVar9 = (float10)fVar2 - fVar9;
    fStack_8 = 0.08;
    _uStack00000054 = (float)(uint)(byte)DAT_008d3808;
    fStack_c = 0.0;
  }
  else if (_uStack00000054 == 1.4013e-45) {
    fVar1 = (float)param_1 * 0.04 + _DAT_00c2117c;
    fVar2 = (float)param_3 * 0.04 + _DAT_00c21178;
    fVar9 = (float10)FUN_008219f0((double)fVar1);
    fStack_10 = (float)((float10)fVar1 - fVar9);
    fVar9 = (float10)FUN_008219f0((double)fVar2);
    fVar9 = (float10)fVar2 - fVar9;
    fStack_8 = 0.04;
    _uStack00000054 = (float)(uint)(byte)DAT_008d380c;
    fStack_c = 0.0;
  }
  else {
    fVar9 = (float10)_uStack00000054;
  }
  iVar4 = DAT_00c4b954;
  iVar3 = DAT_00c4b950;
  fVar1 = fStack_10 - 7.0;
  if (param_4 - param_3 < 1) {
    fVar9 = fVar9 + (float10)7.0;
  }
  else {
    fVar9 = fVar9 - (float10)7.0;
  }
  (&DAT_00c4d974)[DAT_00c4b950 * 9] = fVar1;
  (&DAT_00c4d978)[iVar3 * 9] = (float)fVar9;
  (&DAT_00c4d958)[iVar3 * 9] = (float)param_1;
  (&DAT_00c4d95c)[iVar3 * 9] = (float)param_3;
  (&DAT_00c4d960)[iVar3 * 9] = param_5 + fStack_c;
  uVar5 = FUN_00821b40();
  uVar6 = FUN_00821b40();
  fVar9 = extraout_ST1;
  uVar7 = FUN_00821b40();
  uVar6 = ((uint)CONCAT11(uStack00000054,uVar5) << 8 | uVar6 & 0xff) << 8 | uVar7 & 0xff;
  (&DAT_00c4d970)[iVar3 * 9] = uVar6;
  fVar2 = (float)(param_2 - param_1) * fStack_8 + fVar1;
  (&DAT_00c4d998)[iVar3 * 9] = fVar2;
  (&DAT_00c4d99c)[iVar3 * 9] = (float)fVar9;
  (&DAT_00c4d97c)[iVar3 * 9] = (float)param_2;
  (&DAT_00c4d980)[iVar3 * 9] = (float)extraout_ST0;
  (&DAT_00c4d984)[iVar3 * 9] = in_stack_00000024 + fStack_c;
  (&DAT_00c4d994)[iVar3 * 9] = uVar6;
  (&DAT_00c4d9bc)[iVar3 * 9] = fVar1;
  fVar9 = (float10)(param_4 - param_3) * (float10)fStack_8 + fVar9;
  (&DAT_00c4d9c0)[iVar3 * 9] = (float)fVar9;
  (&DAT_00c4d9a0)[iVar3 * 9] = (float)extraout_ST1_00;
  (&DAT_00c4d9a4)[iVar3 * 9] = (float)param_4;
  (&DAT_00c4d9a8)[iVar3 * 9] = in_stack_00000034 + fStack_c;
  (&DAT_00c4d9b8)[iVar3 * 9] = uVar6;
  (&DAT_00c4d9e0)[iVar3 * 9] = fVar2;
  (&DAT_00c4d9e4)[iVar3 * 9] = (float)fVar9;
  (&DAT_00c4d9c4)[iVar3 * 9] = (float)param_2;
  (&DAT_00c4d9c8)[iVar3 * 9] = (float)param_4;
  sVar8 = (short)iVar3;
  (&DAT_00c4b958)[iVar4] = sVar8;
  (&DAT_00c4d9cc)[iVar3 * 9] = in_stack_00000044 + fStack_c;
  (&DAT_00c4d9dc)[iVar3 * 9] = uVar6;
  (&DAT_00c4b95a)[iVar4] = sVar8 + 1;
  (&DAT_00c4b95c)[iVar4] = sVar8 + 2;
  (&DAT_00c4b95e)[iVar4] = sVar8 + 3;
  (&DAT_00c4b960)[iVar4] = sVar8 + 1;
  (&DAT_00c4b962)[iVar4] = sVar8 + 2;
  DAT_00c4b950 = iVar3 + 4;
  DAT_00c4b954 = iVar4 + 6;
  return;
}

