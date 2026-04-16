/*
 * Decompiled function
 * Entry address: 0x6ea260
 * Signature: undefined FUN_006ea260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00541336 @ 0x541330 | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float * | float
 * TYPE: short | short
 */

/* WARNING: Removing unreachable block (ram,0x006ea282) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006ea260(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  short sVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int iVar21;
  int iVar22;
  float10 fVar23;
  float10 fVar24;
  float *in_stack_00000024;
  int iStack_2c;
  
  fVar2 = (float)(DAT_00b7cb84 & 0xfff) * 0.0015339355;
  iStack_2c = 0;
  do {
    if ((0xff9 < DAT_00c4b954) || (0x7fb < DAT_00c4b950)) {
      if (DAT_00c4b950 != 0) {
        thunk_FUN_00541336();
        iVar21 = FUN_007ef450(&DAT_00c4d958,DAT_00c4b950,0,1);
        if (iVar21 != 0) {
          FUN_007ef550(3,&DAT_00c4b958,DAT_00c4b954);
          FUN_007ef520();
        }
      }
      DAT_00c4b950 = 0;
      DAT_00c4b954 = 0;
    }
    iVar21 = DAT_00c4b950;
    iVar22 = FUN_00821b40();
    (&DAT_00c4d970)[iVar21 * 9] = iVar22 << 0x18 | 0xffffff;
    iVar22 = FUN_00821b40();
    (&DAT_00c4d994)[iVar21 * 9] = iVar22 << 0x18 | 0xffffff;
    iVar22 = FUN_00821b40();
    (&DAT_00c4d9b8)[iVar21 * 9] = iVar22 << 0x18 | 0xffffff;
    iVar22 = FUN_00821b40();
    fVar3 = (float)iStack_2c * 0.25;
    iStack_2c = iStack_2c + 1;
    (&DAT_00c4d9dc)[iVar21 * 9] = iVar22 << 0x18 | 0xffffff;
    fVar4 = (float)iStack_2c * 0.25;
    fVar1 = 1.0 - fVar3;
    fVar6 = fVar3 * *param_2 + fVar1 * *param_1;
    fVar5 = fVar3 * param_2[1] + fVar1 * param_1[1];
    fVar7 = 1.0 - fVar4;
    fVar10 = fVar4 * *param_2 + fVar7 * *param_1;
    fVar9 = fVar4 * param_2[1] + fVar7 * param_1[1];
    fVar8 = fVar7 * *param_4 + fVar4 * *param_3;
    fVar7 = fVar4 * param_3[1] + fVar7 * param_4[1];
    fVar4 = fVar1 * *param_4 + fVar3 * *param_3;
    fVar3 = fVar3 * param_3[1] + fVar1 * param_4[1];
    fVar12 = fVar6 * 0.25 + _DAT_00c228d4;
    fVar14 = fVar5 * 0.25 + _DAT_00c228d8;
    fVar15 = fVar10 * 0.25 + _DAT_00c228d4;
    fVar16 = fVar9 * 0.25 + _DAT_00c228d8;
    fVar17 = fVar8 * 0.25 + _DAT_00c228d4;
    fVar18 = fVar7 * 0.25 + _DAT_00c228d8;
    fVar19 = fVar4 * 0.25 + _DAT_00c228d4;
    fVar20 = fVar3 * 0.25 + _DAT_00c228d8;
    fVar1 = fVar19;
    if (fVar17 < fVar19) {
      fVar1 = fVar17;
    }
    if (fVar15 < fVar1) {
      fVar1 = fVar15;
    }
    if (fVar12 < fVar1) {
      fVar1 = fVar12;
    }
    fVar23 = (float10)FUN_008219f0((double)fVar1);
    fVar1 = (float)fVar23;
    fVar11 = fVar20;
    if (fVar18 < fVar20) {
      fVar11 = fVar18;
    }
    if (fVar16 < fVar11) {
      fVar11 = fVar16;
    }
    if (fVar14 < fVar11) {
      fVar11 = fVar14;
    }
    fVar23 = (float10)FUN_008219f0((double)fVar11);
    iVar21 = DAT_00c4b950;
    (&DAT_00c4d974)[DAT_00c4b950 * 9] = fVar12 - fVar1;
    (&DAT_00c4d978)[iVar21 * 9] = (float)((float10)fVar14 - fVar23);
    (&DAT_00c4d998)[iVar21 * 9] = fVar15 - fVar1;
    (&DAT_00c4d99c)[iVar21 * 9] = (float)((float10)fVar16 - fVar23);
    (&DAT_00c4d9bc)[iVar21 * 9] = fVar17 - fVar1;
    (&DAT_00c4d9c0)[iVar21 * 9] = (float)((float10)fVar18 - fVar23);
    (&DAT_00c4d9e0)[iVar21 * 9] = fVar19 - fVar1;
    (&DAT_00c4d9e4)[iVar21 * 9] = (float)((float10)fVar20 - fVar23);
    fVar1 = (fVar6 + 3072.0) * 0.03125;
    fVar23 = (float10)FUN_008219f0((double)fVar1);
    fVar12 = (fVar5 + 3072.0) * 0.03125;
    fVar24 = (float10)FUN_008219f0((double)fVar12);
    iVar21 = DAT_00c4b950;
    fVar23 = (float10)fsin((((float10)fVar12 - fVar24) + (float10)(float)((float10)fVar1 - fVar23))
                           * (float10)6.2831855 + (float10)fVar2);
    fVar24 = (float10)_DAT_00c812ec;
    fVar1 = *in_stack_00000024;
    (&DAT_00c4d958)[DAT_00c4b950 * 9] = fVar6;
    (&DAT_00c4d95c)[iVar21 * 9] = fVar5;
    (&DAT_00c4d960)[iVar21 * 9] =
         (float)((fVar24 * (float10)0.4 + (float10)0.2) * fVar23 + (float10)fVar1);
    fVar1 = (fVar10 + 3072.0) * 0.03125;
    fVar23 = (float10)FUN_008219f0((double)fVar1);
    fVar5 = (fVar9 + 3072.0) * 0.03125;
    fVar24 = (float10)FUN_008219f0((double)fVar5);
    iVar21 = DAT_00c4b950;
    fVar23 = (float10)fsin((((float10)fVar5 - fVar24) + (float10)(float)((float10)fVar1 - fVar23)) *
                           (float10)6.2831855 + (float10)fVar2);
    fVar24 = (float10)_DAT_00c812ec;
    fVar1 = *in_stack_00000024;
    (&DAT_00c4d97c)[DAT_00c4b950 * 9] = fVar10;
    (&DAT_00c4d980)[iVar21 * 9] = fVar9;
    (&DAT_00c4d984)[iVar21 * 9] =
         (float)((fVar24 * (float10)0.4 + (float10)0.2) * fVar23 + (float10)fVar1);
    fVar1 = (fVar8 + 3072.0) * 0.03125;
    fVar23 = (float10)FUN_008219f0((double)fVar1);
    fVar5 = (fVar7 + 3072.0) * 0.03125;
    fVar24 = (float10)FUN_008219f0((double)fVar5);
    iVar21 = DAT_00c4b950;
    fVar23 = (float10)fsin((((float10)fVar5 - fVar24) + (float10)(float)((float10)fVar1 - fVar23)) *
                           (float10)6.2831855 + (float10)fVar2);
    fVar24 = (float10)_DAT_00c812ec;
    fVar1 = *in_stack_00000024;
    (&DAT_00c4d9a0)[DAT_00c4b950 * 9] = fVar8;
    (&DAT_00c4d9a4)[iVar21 * 9] = fVar7;
    (&DAT_00c4d9a8)[iVar21 * 9] =
         (float)((fVar24 * (float10)0.4 + (float10)0.2) * fVar23 + (float10)fVar1);
    fVar1 = (fVar4 + 3072.0) * 0.03125;
    fVar23 = (float10)FUN_008219f0((double)fVar1);
    fVar24 = (float10)FUN_008219f0();
    sVar13 = (short)DAT_00c4b950;
    fVar23 = (float10)fsin((((float10)((fVar3 + 3072.0) * 0.03125) - fVar24) +
                           (float10)(float)((float10)fVar1 - fVar23)) * (float10)6.2831855 +
                           (float10)fVar2);
    fVar24 = (float10)_DAT_00c812ec;
    fVar1 = *in_stack_00000024;
    (&DAT_00c4d9c4)[DAT_00c4b950 * 9] = fVar4;
    (&DAT_00c4d9c8)[DAT_00c4b950 * 9] = fVar3;
    (&DAT_00c4d9cc)[DAT_00c4b950 * 9] =
         (float)((fVar24 * (float10)0.4 + (float10)0.2) * fVar23 + (float10)fVar1);
    (&DAT_00c4b958)[DAT_00c4b954] = sVar13;
    (&DAT_00c4b95a)[DAT_00c4b954] = sVar13 + 2;
    (&DAT_00c4b95c)[DAT_00c4b954] = sVar13 + 1;
    (&DAT_00c4b95e)[DAT_00c4b954] = sVar13;
    (&DAT_00c4b960)[DAT_00c4b954] = sVar13 + 3;
    (&DAT_00c4b962)[DAT_00c4b954] = sVar13 + 2;
    DAT_00c4b950 = DAT_00c4b950 + 4;
    DAT_00c4b954 = DAT_00c4b954 + 6;
  } while (iStack_2c < 4);
  return;
}

