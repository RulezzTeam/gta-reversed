/*
 * Decompiled function
 * Entry address: 0x6e8ed0
 * Signature: undefined FUN_006e8ed0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e7680 @ 0x6e7680 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: short | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006e8ed0(int param_1,int param_2,float param_3)

{
  float fVar1;
  short sVar2;
  float fVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
  float10 extraout_ST0;
  int in_stack_0000001c;
  int in_stack_00000020;
  float in_stack_00000024;
  int in_stack_00000034;
  int in_stack_00000038;
  float in_stack_0000003c;
  undefined1 uStack0000004c;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  if ((0xffc < DAT_00c4b954) || (0x7fc < DAT_00c4b950)) {
    FUN_006e7680();
  }
  if (_uStack0000004c == 0.0) {
    fVar1 = (float)param_1 * 0.08 + _DAT_00c21184;
    fVar3 = (float)param_2 * 0.08 + _DAT_00c21180;
    fVar8 = (float10)FUN_008219f0((double)fVar1);
    fStack_10 = (float)((float10)fVar1 - fVar8);
    fVar8 = (float10)FUN_008219f0((double)fVar3);
    fVar8 = (float10)fVar3 - fVar8;
    fStack_c = 0.08;
    _uStack0000004c = (float)(uint)(byte)DAT_008d3808;
    fStack_8 = 0.0;
  }
  else if (_uStack0000004c == 1.4013e-45) {
    fVar1 = (float)param_1 * 0.04 + _DAT_00c2117c;
    fVar3 = (float)param_2 * 0.04 + _DAT_00c21178;
    fVar8 = (float10)FUN_008219f0((double)fVar1);
    fStack_10 = (float)((float10)fVar1 - fVar8);
    fVar8 = (float10)FUN_008219f0((double)fVar3);
    fVar8 = (float10)fVar3 - fVar8;
    fStack_c = 0.04;
    _uStack0000004c = (float)(uint)(byte)DAT_008d380c;
    fStack_8 = 0.0;
  }
  else {
    fVar8 = (float10)_uStack0000004c;
  }
  iVar4 = DAT_00c4b950;
  fVar1 = fStack_10 - 7.0;
  if (in_stack_00000038 - param_2 < 1) {
    fVar8 = fVar8 + (float10)7.0;
  }
  else {
    fVar8 = fVar8 - (float10)7.0;
  }
  (&DAT_00c4d974)[DAT_00c4b950 * 9] = fVar1;
  (&DAT_00c4d978)[iVar4 * 9] = (float)fVar8;
  (&DAT_00c4d958)[iVar4 * 9] = (float)param_1;
  (&DAT_00c4d95c)[iVar4 * 9] = (float)param_2;
  (&DAT_00c4d960)[iVar4 * 9] = param_3 + fStack_8;
  uVar5 = FUN_00821b40();
  uVar6 = FUN_00821b40();
  uVar7 = FUN_00821b40();
  uVar6 = ((uint)CONCAT11(uStack0000004c,uVar5) << 8 | uVar6 & 0xff) << 8 | uVar7 & 0xff;
  (&DAT_00c4d970)[iVar4 * 9] = uVar6;
  (&DAT_00c4d998)[iVar4 * 9] = (float)(in_stack_0000001c - param_1) * fStack_c + fVar1;
  (&DAT_00c4d99c)[iVar4 * 9] =
       (float)((float10)(in_stack_00000020 - param_2) * (float10)fStack_c + extraout_ST0);
  (&DAT_00c4d97c)[iVar4 * 9] = (float)in_stack_0000001c;
  (&DAT_00c4d980)[iVar4 * 9] = (float)in_stack_00000020;
  (&DAT_00c4d984)[iVar4 * 9] = in_stack_00000024 + fStack_8;
  (&DAT_00c4d994)[iVar4 * 9] = uVar6;
  (&DAT_00c4d9bc)[iVar4 * 9] = (float)(in_stack_00000034 - param_1) * fStack_c + fVar1;
  (&DAT_00c4d9c0)[iVar4 * 9] =
       (float)((float10)(in_stack_00000038 - param_2) * (float10)fStack_c + extraout_ST0);
  (&DAT_00c4d9a0)[iVar4 * 9] = (float)in_stack_00000034;
  sVar2 = (short)iVar4;
  (&DAT_00c4d9a4)[iVar4 * 9] = (float)in_stack_00000038;
  (&DAT_00c4d9a8)[iVar4 * 9] = in_stack_0000003c + fStack_8;
  (&DAT_00c4d9b8)[iVar4 * 9] = uVar6;
  (&DAT_00c4b958)[DAT_00c4b954] = sVar2;
  DAT_00c4b950 = iVar4 + 3;
  (&DAT_00c4b95a)[DAT_00c4b954] = sVar2 + 1;
  (&DAT_00c4b95c)[DAT_00c4b954] = sVar2 + 2;
  DAT_00c4b954 = DAT_00c4b954 + 3;
  return;
}

