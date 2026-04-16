/*
 * Decompiled function
 * Entry address: 0x477da0
 * Signature: undefined FUN_00477da0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0044e480 @ 0x44e480 | (global)
 * TYPE: float10 | float10
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Removing unreachable block (ram,0x00477f5b) */

undefined4
FUN_00477da0(float *param_1,float param_2,float param_3,float param_4,float param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined2 uVar9;
  undefined4 uVar8;
  undefined2 extraout_var;
  undefined1 uVar10;
  float10 fVar11;
  float10 fVar12;
  
  fVar11 = (float10)FUN_0053cbe0(param_2,param_3,param_4,param_5);
  fVar11 = fVar11 + (float10)1.5707964;
  if (fVar11 < (float10)0.0) {
    do {
      fVar11 = fVar11 + (float10)6.2831855;
    } while (fVar11 < (float10)0.0);
  }
  if ((float10)6.2831855 < fVar11) {
    do {
      fVar11 = fVar11 - (float10)6.2831855;
    } while ((float10)6.2831855 < fVar11);
  }
  fVar12 = (float10)fsin(fVar11);
  fVar11 = (float10)fcos(fVar11);
  param_4 = param_4 - param_2;
  param_5 = param_5 - param_3;
  fVar5 = (float)(fVar12 * (float10)param_6 + (float10)param_2) - param_2;
  fVar6 = ((float)-(fVar11 * (float10)param_6) + param_3) - param_3;
  fVar3 = param_4 * param_4 + param_5 * param_5;
  fVar4 = SQRT(fVar3);
  fVar7 = SQRT(fVar5 * fVar5 + fVar6 * fVar6);
  fVar1 = *param_1;
  fVar2 = param_1[1];
  uVar9 = (undefined2)((uint)param_1 >> 0x10);
  if (fVar3 < 0.0 == (fVar3 == 0.0)) {
    param_4 = (1.0 / SQRT(fVar3)) * param_4;
    param_5 = (1.0 / SQRT(fVar3)) * param_5;
  }
  else {
    param_4 = 1.0;
  }
  uVar10 = 0;
  fVar3 = (fVar1 - param_2) * param_4 + (fVar2 - param_3) * param_5;
  uVar8 = CONCAT22(uVar9,(ushort)(fVar3 < 0.0) << 8 | (ushort)NAN(fVar3) << 10 |
                         (ushort)(fVar3 == 0.0) << 0xe);
  if ((fVar3 < 0.0 == 0) &&
     (uVar8 = CONCAT22(uVar9,(ushort)(fVar3 < fVar4) << 8 | (ushort)(NAN(fVar3) || NAN(fVar4)) << 10
                             | (ushort)(fVar3 == fVar4) << 0xe), fVar3 < fVar4 != (fVar3 == fVar4)))
  {
    FUN_0044e480();
    fVar1 = (fVar1 - param_2) * fVar5 + (fVar2 - param_3) * fVar6;
    uVar8 = CONCAT22(extraout_var,
                     (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                     (ushort)(fVar1 == 0.0) << 0xe);
    if ((fVar1 < 0.0 == 0) &&
       (uVar8 = CONCAT22(extraout_var,
                         (ushort)(fVar1 < fVar7) << 8 | (ushort)(NAN(fVar1) || NAN(fVar7)) << 10 |
                         (ushort)(fVar1 == fVar7) << 0xe), fVar1 < fVar7 != (fVar1 == fVar7))) {
      uVar10 = 1;
    }
  }
  return CONCAT31((int3)((uint)uVar8 >> 8),uVar10);
}

