/*
 * Decompiled function
 * Entry address: 0x7c2ca4
 * Signature: undefined FUN_007c2ca4(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x7d, 4) | (global)
 * CALLEE: ? @ (const, 0xa8, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: float * | float
 * TYPE: int | int
 */

void FUN_007c2ca4(float param_1,float *param_2)

{
  undefined1 auVar1 [16];
  undefined4 unaff_EBX;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  
  fVar3 = ABS(param_1);
  fVar4 = ABS(param_1);
  auVar5._4_4_ = -(uint)(fVar4 <= 0.5);
  auVar5._0_4_ = -(uint)(fVar3 <= 0.5);
  auVar5._8_4_ = -(uint)(ABS(param_1) <= 0.5);
  auVar5._12_4_ = -(uint)(ABS(param_1) <= 0.5);
  iVar2 = movmskps(unaff_EBX,auVar5);
  if ((iVar2 == 0xf) || (iVar2 != 0)) {
    fVar3 = fVar3 * fVar3;
    fVar4 = fVar4 * fVar4 * fVar4 * fVar4;
    fVar3 = 1.5707964 -
            (fVar3 * fVar3 * (fVar3 * fVar3 * 0.023994016 + 0.07494697) + 1.0 +
            fVar3 * (fVar4 * (fVar4 * 0.042417344 + 0.045520633) + 0.16666782)) * param_1;
    *param_2 = fVar3 + fVar3;
  }
  else {
    fVar3 = (1.0 - fVar3) * 0.5;
    fVar4 = (1.0 - fVar4) * 0.5;
    auVar1._4_4_ = fVar4;
    auVar1._0_4_ = fVar3;
    auVar1._8_4_ = (1.0 - ABS(param_1)) * 0.5;
    auVar1._12_4_ = (1.0 - ABS(param_1)) * 0.5;
    auVar5 = sqrtps(auVar5,auVar1);
    fVar3 = (float)(-(uint)(param_1 < 0.0) & 0x40490fdb) +
            (float)((uint)((fVar3 * fVar3 * (fVar3 * fVar3 * 0.023994016 + 0.07494697) + 1.0 +
                           fVar3 * (fVar4 * fVar4 * (fVar4 * fVar4 * 0.042417344 + 0.045520633) +
                                   0.16666782)) * (auVar5._0_4_ + auVar5._0_4_)) |
                   (uint)param_1 & 0x80000000);
    *param_2 = fVar3 + fVar3;
  }
  return;
}

