/*
 * Decompiled function
 * Entry address: 0x7bc0d2
 * Signature: undefined FUN_007bc0d2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xf1, 4) | (global)
 * CALLEE: ? @ (const, 0xe0, 4) | (global)
 * CALLEE: FUN_007c3b40 @ 0x7c3b40 | (global)
 * CALLEE: FUN_007c4220 @ 0x7c4220 | (global)
 * CALLEE: ? @ (const, 0xea, 4) | (global)
 * CALLEE: ? @ (const, 0xec, 4) | (global)
 * CALLEE: ? @ (const, 0xee, 4) | (global)
 * CALLEE: ? @ (const, 0xe9, 4) | (global)
 * TYPE: ulonglong | ulonglong
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 * | undefined8
 */

void FUN_007bc0d2(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 in_MM4;
  undefined8 uVar6;
  
  FastExitMediaState();
  uVar3 = *param_2;
  uVar4 = param_2[1];
  uVar1 = (undefined4)(uVar4 >> 0x20);
  uVar5 = PackedFloatingCompareGE(CONCAT44(uVar1,uVar1),0x3f8000003f800000);
  if ((int)uVar5 == 0) {
    uVar1 = FUN_007c3b40();
    uVar2 = FUN_007c4220();
    uVar5 = PackedFloatingCompareGE(uVar2 & 0x7fffffff7fffffff,0x3400000034000000);
    uVar3 = *param_2;
    uVar4 = param_2[1];
    if ((int)uVar5 != 0) {
      uVar6 = FloatingReciprocalAprox(in_MM4,uVar2);
      uVar5 = PackedFloatingReciprocalIter1(uVar2,uVar6);
      uVar5 = PackedFloatingReciprocalIter2(uVar5,uVar6);
      uVar5 = PackedFloatingMUL(CONCAT44(uVar1,uVar1),uVar5);
      uVar3 = PackedFloatingMUL(uVar3,uVar5);
      uVar4 = PackedFloatingMUL(uVar4,uVar5);
    }
  }
  *param_1 = uVar3;
  param_1[1] = uVar4 & 0xffffffff;
  FastExitMediaState();
  return;
}

