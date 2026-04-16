/*
 * Decompiled function
 * Entry address: 0x7bc2c0
 * Signature: undefined FUN_007bc2c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xe4, 4) | (global)
 * CALLEE: ? @ (const, 0xe5, 4) | (global)
 * CALLEE: ? @ (const, 0xe9, 4) | (global)
 * CALLEE: ? @ (const, 0xe3, 4) | (global)
 * CALLEE: ? @ (const, 0xe1, 4) | (global)
 * CALLEE: ? @ (const, 0x7e, 4) | (global)
 * CALLEE: ? @ (const, 0xea, 4) | (global)
 * CALLEE: ? @ (const, 0xec, 4) | (global)
 * CALLEE: ? @ (const, 0xee, 4) | (global)
 * CALLEE: ? @ (const, 0xe0, 4) | (global)
 * CALLEE: FUN_007c3b40 @ 0x7c3b40 | (global)
 * CALLEE: FUN_007c4220 @ 0x7c4220 | (global)
 * CALLEE: ? @ (const, 0xeb, 4) | (global)
 * CALLEE: ? @ (const, 0xed, 4) | (global)
 * CALLEE: FUN_007c4120 @ 0x7c4120 | (global)
 * CALLEE: ? @ (const, 0xf1, 4) | (global)
 * TYPE: undefined8 * | undefined8
 * TYPE: ulonglong * | ulonglong
 * TYPE: undefined4 | undefined4
 */

void FUN_007bc2c0(undefined8 *param_1,undefined8 *param_2,ulonglong *param_3,ulonglong *param_4,
                 ulonglong *param_5,ulonglong *param_6,ulonglong *param_7)

{
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  ulonglong uStack_a8;
  ulonglong uStack_a0;
  ulonglong uStack_88;
  ulonglong uStack_80;
  ulonglong uStack_78;
  ulonglong uStack_70;
  undefined4 uStack_20;
  
  uStack_a8 = *param_4;
  uStack_a0 = param_4[1];
  uVar8 = *param_5;
  uVar14 = param_5[1];
  uVar2 = PackedFloatingADD(uStack_a8,uVar8);
  uVar4 = PackedFloatingADD(uStack_a0,uVar14);
  uVar6 = PackedFloatingSUB(uStack_a8,uVar8);
  uVar2 = PackedFloatingMUL(uVar2,uVar2);
  uVar9 = PackedFloatingSUB(uStack_a0,uVar14);
  uVar4 = PackedFloatingMUL(uVar4,uVar4);
  uVar6 = PackedFloatingMUL(uVar6,uVar6);
  uVar9 = PackedFloatingMUL(uVar9,uVar9);
  uVar2 = PackedFloatingADD(uVar2,uVar4);
  uVar6 = PackedFloatingADD(uVar6,uVar9);
  uStack_88 = *param_6;
  uStack_80 = param_6[1];
  uVar11 = PackedFloatingADD(uVar8,uStack_88);
  uVar12 = PackedFloatingADD(uVar14,uStack_80);
  uVar4 = PackedFloatingSUB(uVar8,uStack_88);
  uVar9 = PackedFloatingSUB(uVar14,uStack_80);
  uVar11 = PackedFloatingMUL(uVar11,uVar11);
  uVar12 = PackedFloatingMUL(uVar12,uVar12);
  uVar4 = PackedFloatingMUL(uVar4,uVar4);
  uVar9 = PackedFloatingMUL(uVar9,uVar9);
  uVar11 = PackedFloatingADD(uVar11,uVar12);
  uVar4 = PackedFloatingADD(uVar4,uVar9);
  uVar2 = PackedFloatingAccumulate(uVar2,uVar11);
  uVar4 = PackedFloatingAccumulate(uVar6,uVar4);
  uVar2 = PackedFloatingCompareGT(uVar4,uVar2);
  uVar7 = packsswb(uVar2,uVar2);
  if ((uVar7 & 1) != 0) {
    uStack_a8 = *param_4 ^ 0x8000000080000000;
    uStack_a0 = param_4[1] ^ 0x8000000080000000;
  }
  if ((uVar7 & 0x10000) != 0) {
    uStack_88 = *param_6 ^ 0x8000000080000000;
    uStack_80 = param_6[1] ^ 0x8000000080000000;
  }
  uStack_78 = *param_7;
  uVar7 = param_7[1];
  uVar6 = PackedFloatingADD(uStack_88,uStack_78);
  uVar9 = PackedFloatingADD(uStack_80,uVar7);
  uVar2 = PackedFloatingSUB(uStack_88,uStack_78);
  uVar4 = PackedFloatingSUB(uStack_80,uVar7);
  uVar6 = PackedFloatingMUL(uVar6,uVar6);
  uVar9 = PackedFloatingMUL(uVar9,uVar9);
  uVar2 = PackedFloatingMUL(uVar2,uVar2);
  uVar4 = PackedFloatingMUL(uVar4,uVar4);
  uVar6 = PackedFloatingADD(uVar6,uVar9);
  uVar2 = PackedFloatingADD(uVar2,uVar4);
  uVar4 = PackedFloatingAccumulate(uVar6,uVar6);
  uVar2 = PackedFloatingAccumulate(uVar2,uVar2);
  uVar10 = PackedFloatingCompareGT(uVar2,uVar4);
  uStack_70 = uVar7;
  if ((uVar10 & 1) != 0) {
    uStack_78 = *param_7 ^ 0x8000000080000000;
    uStack_70 = param_7[1] ^ 0x8000000080000000;
  }
  uVar2 = PackedFloatingMUL(uVar8,uVar8);
  uVar4 = PackedFloatingMUL(uVar14,uVar14);
  uVar2 = PackedFloatingADD(uVar2,uVar4);
  uVar2 = PackedFloatingAccumulate(uVar2,uVar2);
  uVar4 = FloatingReciprocalAprox(uVar7,uVar2);
  uVar7 = PackedFloatingCompareGT(uVar2,0x80000000800000);
  uVar2 = PackedFloatingReciprocalIter1(uVar2,uVar4);
  uVar2 = PackedFloatingReciprocalIter2(uVar2,uVar4);
  uVar4 = PackedFloatingMUL((uVar8 ^ 0x8000000080000000) & uVar7,uVar2);
  uVar11 = PackedFloatingMUL((uVar14 ^ 0x80000000) & uVar7,uVar2);
  uVar10 = CONCAT44((int)uStack_a8,(int)(uStack_a8 >> 0x20));
  uVar3 = CONCAT44((int)uStack_a0,(int)(uStack_a0 >> 0x20));
  uVar7 = PackedFloatingMUL(uStack_a8,uVar11);
  uVar2 = PackedFloatingMUL(uStack_a0,uVar4);
  uVar9 = PackedFloatingMUL(uVar3 ^ 0x80000000,uVar4);
  uVar6 = PackedFloatingMUL(uVar10,uVar11);
  uVar2 = PackedFloatingADD(uVar7 ^ 0x80000000,uVar2);
  uVar6 = PackedFloatingSUB(uVar6,uVar9);
  uVar15 = PackedFloatingMUL(uVar3,uVar11);
  uVar6 = PackedFloatingAccumulate(uVar6,uVar2);
  uVar12 = PackedFloatingMUL(uVar10 ^ 0x80000000,uVar4);
  uVar2 = PackedFloatingMUL(uStack_a8,uVar4);
  uVar9 = PackedFloatingMUL(uStack_a0 ^ 0x80000000,uVar11);
  uVar12 = PackedFloatingADD(uVar12,uVar15);
  uVar2 = PackedFloatingSUB(uVar9,uVar2);
  uVar10 = PackedFloatingAccumulate(uVar12,uVar2);
  uVar3 = CONCAT44((int)uStack_88,(int)(uStack_88 >> 0x20));
  uVar13 = CONCAT44((int)uStack_80,(int)(uStack_80 >> 0x20));
  uVar7 = PackedFloatingMUL(uStack_88,uVar11);
  uVar2 = PackedFloatingMUL(uStack_80,uVar4);
  uVar12 = PackedFloatingMUL(uVar13 ^ 0x80000000,uVar4);
  uVar9 = PackedFloatingMUL(uVar3,uVar11);
  uVar2 = PackedFloatingADD(uVar7 ^ 0x80000000,uVar2);
  uVar9 = PackedFloatingSUB(uVar9,uVar12);
  uVar15 = PackedFloatingMUL(uVar13,uVar11);
  uVar9 = PackedFloatingAccumulate(uVar9,uVar2);
  uVar12 = PackedFloatingMUL(uVar3 ^ 0x80000000,uVar4);
  uVar2 = PackedFloatingMUL(uStack_88,uVar4);
  uVar4 = PackedFloatingMUL(uStack_80 ^ 0x80000000,uVar11);
  uVar11 = PackedFloatingADD(uVar12,uVar15);
  uVar2 = PackedFloatingSUB(uVar4,uVar2);
  uVar7 = PackedFloatingAccumulate(uVar11,uVar2);
  uVar1 = (undefined4)(uVar10 >> 0x20);
  uVar4 = PackedFloatingCompareGE(CONCAT44(uVar1,uVar1),0x3f8000003f800000);
  uVar2 = uVar9;
  if ((int)uVar4 == 0) {
    uVar1 = FUN_007c3b40();
    uVar3 = FUN_007c4220();
    uVar4 = PackedFloatingCompareGE(uVar3 & 0x7fffffff7fffffff,0x3400000034000000);
    if ((int)uVar4 != 0) {
      uVar2 = FloatingReciprocalAprox(uVar2,uVar3);
      uVar4 = PackedFloatingReciprocalIter1(uVar3,uVar2);
      uVar4 = PackedFloatingReciprocalIter2(uVar4,uVar2);
      uVar4 = PackedFloatingMUL(CONCAT44(uVar1,uVar1),uVar4);
      uVar6 = PackedFloatingMUL(uVar6,uVar4);
      uVar10 = PackedFloatingMUL(uVar10,uVar4);
    }
  }
  uVar1 = (undefined4)(uVar7 >> 0x20);
  uVar4 = PackedFloatingCompareGE(CONCAT44(uVar1,uVar1),0x3f8000003f800000);
  if ((int)uVar4 == 0) {
    uVar1 = FUN_007c3b40();
    uVar3 = FUN_007c4220(uVar1,unaff_ESI,unaff_EBX);
    uVar4 = PackedFloatingCompareGE(uVar3 & 0x7fffffff7fffffff,0x3400000034000000);
    if ((int)uVar4 != 0) {
      uVar4 = FloatingReciprocalAprox(uVar2,uVar3);
      uVar2 = PackedFloatingReciprocalIter1(uVar3,uVar4);
      uVar2 = PackedFloatingReciprocalIter2(uVar2,uVar4);
      uVar2 = PackedFloatingMUL(CONCAT44(uVar1,uVar1),uVar2);
      uVar9 = PackedFloatingMUL(uVar9,uVar2);
      uVar7 = PackedFloatingMUL(uVar7,uVar2);
    }
  }
  uVar2 = PackedFloatingADD(uVar6,uVar9);
  uVar4 = PackedFloatingADD(uVar10 & 0xffffffff,uVar7 & 0xffffffff);
  uVar2 = PackedFloatingMUL(uVar2,0xbe800000be800000);
  uVar3 = PackedFloatingMUL(uVar4,0xbe800000be800000);
  uVar4 = PackedFloatingMUL(uVar2,uVar2);
  uVar6 = PackedFloatingMUL(uVar3 & 0xffffffff,uVar3 & 0xffffffff);
  uVar4 = PackedFloatingADD(uVar4,uVar6);
  uVar4 = PackedFloatingAccumulate(uVar4,uVar4);
  uVar6 = PackedFloatingReciprocalSQRAprox(uVar6,uVar4);
  uVar9 = PackedFloatingMUL(uVar6,uVar6);
  uVar9 = PackedFloatingReciprocalSQRIter1(uVar9,uVar4);
  uVar6 = PackedFloatingReciprocalIter2(uVar9,uVar6);
  uVar1 = (undefined4)uVar6;
  PackedFloatingMUL(uVar4,uVar6);
  uVar7 = FUN_007c4120(uVar1,unaff_ESI,unaff_EBX);
  uVar10 = PackedFloatingCompareGE(uVar7 & 0x7fffffffffffffff,0x3400000034000000);
  uVar5 = (undefined4)(uVar7 >> 0x20);
  uVar4 = PackedFloatingMUL(CONCAT44(uVar5,uVar5),CONCAT44(unaff_ESI,uVar1));
  uStack_20 = (undefined4)uVar3;
  if ((uVar10 & 0x100000000) != 0) {
    uVar4 = CONCAT44((int)uVar4,(int)uVar4);
    uVar6 = PackedFloatingMUL(uVar3 & 0xffffffff,uVar4);
    uStack_20 = (undefined4)uVar6;
    uVar2 = PackedFloatingMUL(uVar2,uVar4);
  }
  uVar10 = CONCAT44((int)uVar7,uStack_20);
  uVar3 = CONCAT44((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  uVar13 = CONCAT44(uStack_20,(int)uVar7);
  uVar7 = PackedFloatingMUL(uVar2,uVar14);
  uVar4 = PackedFloatingMUL(uVar10,uVar8);
  uVar9 = PackedFloatingMUL(uVar13 ^ 0x80000000,uVar8);
  uVar6 = PackedFloatingMUL(uVar3,uVar14);
  uVar4 = PackedFloatingADD(uVar7 ^ 0x80000000,uVar4);
  uVar6 = PackedFloatingSUB(uVar6,uVar9);
  uVar11 = PackedFloatingMUL(uVar13,uVar14);
  uVar6 = PackedFloatingAccumulate(uVar6,uVar4);
  uVar9 = PackedFloatingMUL(uVar3 ^ 0x80000000,uVar8);
  uVar2 = PackedFloatingMUL(uVar2,uVar8);
  *param_1 = uVar6;
  uVar4 = PackedFloatingMUL(uVar10 ^ 0x80000000,uVar14);
  uVar9 = PackedFloatingADD(uVar9,uVar11);
  uVar2 = PackedFloatingSUB(uVar4,uVar2);
  uVar2 = PackedFloatingAccumulate(uVar9,uVar2);
  param_1[1] = uVar2;
  uVar2 = PackedFloatingMUL(uStack_88,uStack_88);
  uVar4 = PackedFloatingMUL(uStack_80,uStack_80);
  uVar2 = PackedFloatingADD(uVar2,uVar4);
  uVar2 = PackedFloatingAccumulate(uVar2,uVar2);
  uVar4 = FloatingReciprocalAprox(uVar6,uVar2);
  uVar7 = PackedFloatingCompareGT(uVar2,0x80000000800000);
  uVar2 = PackedFloatingReciprocalIter1(uVar2,uVar4);
  uVar2 = PackedFloatingReciprocalIter2(uVar2,uVar4);
  uVar4 = PackedFloatingMUL((uStack_88 ^ 0x8000000080000000) & uVar7,uVar2);
  uVar11 = PackedFloatingMUL((uStack_80 ^ 0x80000000) & uVar7,uVar2);
  uVar10 = CONCAT44((int)uVar8,(int)(uVar8 >> 0x20));
  uVar3 = CONCAT44((int)uVar14,(int)(uVar14 >> 0x20));
  uVar7 = PackedFloatingMUL(uVar8,uVar11);
  uVar2 = PackedFloatingMUL(uVar14,uVar4);
  uVar9 = PackedFloatingMUL(uVar3 ^ 0x80000000,uVar4);
  uVar6 = PackedFloatingMUL(uVar10,uVar11);
  uVar2 = PackedFloatingADD(uVar7 ^ 0x80000000,uVar2);
  uVar6 = PackedFloatingSUB(uVar6,uVar9);
  uVar15 = PackedFloatingMUL(uVar3,uVar11);
  uVar6 = PackedFloatingAccumulate(uVar6,uVar2);
  uVar12 = PackedFloatingMUL(uVar10 ^ 0x80000000,uVar4);
  uVar2 = PackedFloatingMUL(uVar8,uVar4);
  uVar9 = PackedFloatingMUL(uVar14 ^ 0x80000000,uVar11);
  uVar12 = PackedFloatingADD(uVar12,uVar15);
  uVar2 = PackedFloatingSUB(uVar9,uVar2);
  uVar14 = PackedFloatingAccumulate(uVar12,uVar2);
  uVar7 = CONCAT44((int)uStack_78,(int)(uStack_78 >> 0x20));
  uVar10 = CONCAT44((int)uStack_70,(int)(uStack_70 >> 0x20));
  uVar8 = PackedFloatingMUL(uStack_78,uVar11);
  uVar2 = PackedFloatingMUL(uStack_70,uVar4);
  uVar12 = PackedFloatingMUL(uVar10 ^ 0x80000000,uVar4);
  uVar9 = PackedFloatingMUL(uVar7,uVar11);
  uVar2 = PackedFloatingADD(uVar8 ^ 0x80000000,uVar2);
  uVar9 = PackedFloatingSUB(uVar9,uVar12);
  uVar15 = PackedFloatingMUL(uVar10,uVar11);
  uVar9 = PackedFloatingAccumulate(uVar9,uVar2);
  uVar12 = PackedFloatingMUL(uVar7 ^ 0x80000000,uVar4);
  uVar2 = PackedFloatingMUL(uStack_78,uVar4);
  uVar4 = PackedFloatingMUL(uStack_70 ^ 0x80000000,uVar11);
  uVar11 = PackedFloatingADD(uVar12,uVar15);
  uVar2 = PackedFloatingSUB(uVar4,uVar2);
  uVar8 = PackedFloatingAccumulate(uVar11,uVar2);
  uVar1 = (undefined4)(uVar14 >> 0x20);
  uVar4 = PackedFloatingCompareGE(CONCAT44(uVar1,uVar1),0x3f8000003f800000);
  uVar2 = uVar9;
  if ((int)uVar4 == 0) {
    uVar1 = FUN_007c3b40();
    uVar7 = FUN_007c4220(uVar1,unaff_ESI,unaff_EBX);
    uVar4 = PackedFloatingCompareGE(uVar7 & 0x7fffffff7fffffff,0x3400000034000000);
    if ((int)uVar4 != 0) {
      uVar2 = FloatingReciprocalAprox(uVar2,uVar7);
      uVar4 = PackedFloatingReciprocalIter1(uVar7,uVar2);
      uVar4 = PackedFloatingReciprocalIter2(uVar4,uVar2);
      uVar4 = PackedFloatingMUL(CONCAT44(uVar1,uVar1),uVar4);
      uVar6 = PackedFloatingMUL(uVar6,uVar4);
      uVar14 = PackedFloatingMUL(uVar14,uVar4);
    }
  }
  uVar1 = (undefined4)(uVar8 >> 0x20);
  uVar4 = PackedFloatingCompareGE(CONCAT44(uVar1,uVar1),0x3f8000003f800000);
  if ((int)uVar4 == 0) {
    uVar1 = FUN_007c3b40();
    uVar7 = FUN_007c4220(uVar1,unaff_ESI,unaff_EBX);
    uVar4 = PackedFloatingCompareGE(uVar7 & 0x7fffffff7fffffff,0x3400000034000000);
    if ((int)uVar4 != 0) {
      uVar4 = FloatingReciprocalAprox(uVar2,uVar7);
      uVar2 = PackedFloatingReciprocalIter1(uVar7,uVar4);
      uVar2 = PackedFloatingReciprocalIter2(uVar2,uVar4);
      uVar2 = PackedFloatingMUL(CONCAT44(uVar1,uVar1),uVar2);
      uVar9 = PackedFloatingMUL(uVar9,uVar2);
      uVar8 = PackedFloatingMUL(uVar8,uVar2);
    }
  }
  uVar2 = PackedFloatingADD(uVar6,uVar9);
  uVar4 = PackedFloatingADD(uVar14 & 0xffffffff,uVar8 & 0xffffffff);
  uVar2 = PackedFloatingMUL(uVar2,0xbe800000be800000);
  uVar7 = PackedFloatingMUL(uVar4,0xbe800000be800000);
  uVar4 = PackedFloatingMUL(uVar2,uVar2);
  uVar6 = PackedFloatingMUL(uVar7 & 0xffffffff,uVar7 & 0xffffffff);
  uVar4 = PackedFloatingADD(uVar4,uVar6);
  uVar4 = PackedFloatingAccumulate(uVar4,uVar4);
  uVar6 = PackedFloatingReciprocalSQRAprox(uVar6,uVar4);
  uVar9 = PackedFloatingMUL(uVar6,uVar6);
  uVar9 = PackedFloatingReciprocalSQRIter1(uVar9,uVar4);
  uVar6 = PackedFloatingReciprocalIter2(uVar9,uVar6);
  uVar1 = (undefined4)uVar6;
  PackedFloatingMUL(uVar4,uVar6);
  uVar8 = FUN_007c4120(uVar1,unaff_ESI,unaff_EBX);
  uVar14 = PackedFloatingCompareGE(uVar8 & 0x7fffffffffffffff,0x3400000034000000);
  uVar5 = (undefined4)(uVar8 >> 0x20);
  uVar4 = PackedFloatingMUL(CONCAT44(uVar5,uVar5),CONCAT44(unaff_ESI,uVar1));
  uStack_20 = (undefined4)uVar7;
  if ((uVar14 & 0x100000000) != 0) {
    uVar4 = CONCAT44((int)uVar4,(int)uVar4);
    uVar6 = PackedFloatingMUL(uVar7 & 0xffffffff,uVar4);
    uStack_20 = (undefined4)uVar6;
    uVar2 = PackedFloatingMUL(uVar2,uVar4);
  }
  uVar14 = CONCAT44((int)uVar8,uStack_20);
  uVar7 = CONCAT44((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  uVar10 = CONCAT44(uStack_20,(int)uVar8);
  uVar8 = PackedFloatingMUL(uVar2,uStack_80);
  uVar4 = PackedFloatingMUL(uVar14,uStack_88);
  uVar9 = PackedFloatingMUL(uVar10 ^ 0x80000000,uStack_88);
  uVar6 = PackedFloatingMUL(uVar7,uStack_80);
  uVar4 = PackedFloatingADD(uVar8 ^ 0x80000000,uVar4);
  uVar6 = PackedFloatingSUB(uVar6,uVar9);
  uVar9 = PackedFloatingMUL(uVar10,uStack_80);
  uVar4 = PackedFloatingAccumulate(uVar6,uVar4);
  uVar6 = PackedFloatingMUL(uVar7 ^ 0x80000000,uStack_88);
  uVar2 = PackedFloatingMUL(uVar2,uStack_88);
  *param_2 = uVar4;
  uVar4 = PackedFloatingMUL(uVar14 ^ 0x80000000,uStack_80);
  uVar6 = PackedFloatingADD(uVar6,uVar9);
  uVar2 = PackedFloatingSUB(uVar4,uVar2);
  uVar2 = PackedFloatingAccumulate(uVar6,uVar2);
  param_2[1] = uVar2;
  *param_3 = uStack_88;
  param_3[1] = uStack_80;
  FastExitMediaState();
  return;
}

