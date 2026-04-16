/*
 * Decompiled function
 * Entry address: 0x7c0f5f
 * Signature: undefined FUN_007c0f5f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xf1, 4) | (global)
 * CALLEE: ? @ (const, 0xe9, 4) | (global)
 * CALLEE: ? @ (const, 0xe4, 4) | (global)
 * CALLEE: ? @ (const, 0xe3, 4) | (global)
 * CALLEE: ? @ (const, 0xeb, 4) | (global)
 * CALLEE: ? @ (const, 0xe1, 4) | (global)
 * CALLEE: ? @ (const, 0xed, 4) | (global)
 * CALLEE: ? @ (const, 0xee, 4) | (global)
 * TYPE: ulonglong | ulonglong
 * TYPE: undefined8 | undefined8
 */

void FUN_007c0f5f(undefined8 *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 in_MM4;
  undefined8 uVar5;
  ulonglong uVar6;
  
  FastExitMediaState();
  uVar1 = *param_2;
  uVar3 = (ulonglong)(uint)param_2[1];
  uVar2 = PackedFloatingMUL(uVar1,uVar1);
  uVar4 = PackedFloatingMUL(uVar3,uVar3);
  uVar2 = PackedFloatingADD(uVar2,uVar4);
  uVar2 = PackedFloatingAccumulate(uVar2,uVar2);
  uVar5 = PackedFloatingReciprocalSQRAprox(in_MM4,uVar2);
  uVar6 = PackedFloatingCompareGT(uVar2,0x80000000800000);
  uVar4 = PackedFloatingMUL(uVar5,uVar5);
  uVar2 = PackedFloatingReciprocalSQRIter1(uVar2,uVar4);
  uVar2 = PackedFloatingReciprocalIter2(uVar2,uVar5);
  uVar4 = PackedFloatingMUL(uVar1 & uVar6,uVar2);
  uVar2 = PackedFloatingMUL(uVar3 & uVar6,uVar2);
  *param_1 = uVar4;
  *(int *)(param_1 + 1) = (int)uVar2;
  FastExitMediaState();
  return;
}

