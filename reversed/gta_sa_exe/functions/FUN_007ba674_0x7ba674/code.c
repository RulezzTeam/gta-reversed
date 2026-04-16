/*
 * Decompiled function
 * Entry address: 0x7ba674
 * Signature: undefined FUN_007ba674(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xa8, 4) | (global)
 * CALLEE: FUN_007c3267 @ 0x7c3267 | (global)
 * CALLEE: ? @ (const, 0xa3, 4) | (global)
 * CALLEE: FUN_007c2d95 @ 0x7c2d95 | (global)
 * TYPE: float | float
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: float[5] | float[5
 */

void FUN_007ba674(float *param_1,float *param_2,float *param_3,float param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float *pfVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar7;
  float fVar8;
  undefined1 auVar6 [16];
  float fVar9;
  float fVar10;
  undefined1 auStack_60 [8];
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float afStack_40 [5];
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  
  pfVar3 = param_3 + 2;
  afStack_40[0] =
       param_2[2] * *pfVar3 +
       *param_2 * *param_3 + param_2[1] * param_3[1] + param_2[3] * param_3[3];
  fStack_20 = (float)(-(uint)(afStack_40[0] < 0.0) & 0x80000000);
  afStack_40[0] = (float)((uint)afStack_40[0] ^ (uint)fStack_20);
  fVar10 = 1.0 - param_4;
  fStack_1c = 0.0;
  uStack_18 = 0;
  uStack_14 = 0;
  afStack_40[1] = 0.0;
  afStack_40[2] = 0.0;
  afStack_40[3] = 0.0;
  fStack_50 = param_4;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  if (afStack_40[0] < 0.9999999) {
    fVar5 = afStack_40[0] * afStack_40[0];
    auVar6._4_4_ = fVar5;
    auVar6._0_4_ = fVar5;
    auVar6._8_4_ = fVar5;
    auVar6._12_4_ = fVar5;
    auVar4._0_4_ = 1.0 - fVar5;
    auVar4._4_4_ = 1.0 - fVar5;
    auVar4._8_4_ = 1.0 - fVar5;
    auVar4._12_4_ = 1.0 - fVar5;
    auVar4 = sqrtps(auVar4,auVar4);
    _auStack_60 = auVar4;
    FUN_007c3267(auStack_60,afStack_40);
    auVar6 = rcpps(auVar6,_auStack_60);
    fVar5 = auVar6._0_4_;
    fVar7 = auVar6._4_4_;
    fVar8 = auVar6._8_4_;
    fVar9 = auVar6._12_4_;
    afStack_40[4] = (fVar5 + fVar5) - fVar5 * (float)auStack_60._0_4_ * fVar5;
    fStack_2c = (fVar7 + fVar7) - fVar7 * (float)auStack_60._4_4_ * fVar7;
    fStack_28 = (fVar8 + fVar8) - fVar8 * fStack_58 * fVar8;
    fStack_24 = (fVar9 + fVar9) - fVar9 * fStack_54 * fVar9;
    fVar10 = fVar10 * auVar4._0_4_;
    param_4 = fStack_50 * auVar4._0_4_;
    FUN_007c2d95(unaff_EDI,unaff_ESI,unaff_EBX);
    pfVar3 = (float *)0x3f800000;
    fVar10 = fVar10 * fStack_20;
    param_4 = param_4 * fStack_1c;
    fStack_20 = fStack_10;
  }
  uVar1 = *(undefined8 *)param_3;
  uVar2 = *(undefined8 *)pfVar3;
  param_4 = (float)((uint)param_4 ^ (uint)fStack_20);
  fVar5 = param_2[1];
  fVar7 = param_2[2];
  fVar8 = param_2[3];
  *param_1 = (float)*(undefined8 *)param_2 * fVar10 + (float)uVar1 * param_4;
  param_1[1] = fVar5 * fVar10 + (float)((ulonglong)uVar1 >> 0x20) * param_4;
  param_1[2] = fVar7 * fVar10 + (float)uVar2 * param_4;
  param_1[3] = fVar8 * fVar10 + (float)((ulonglong)uVar2 >> 0x20) * param_4;
  return;
}

