/*
 * Decompiled function
 * Entry address: 0x7bee12
 * Signature: undefined FUN_007bee12(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007c0f5f @ 0x7c0f5f | (global)
 * CALLEE: FUN_007c4120 @ 0x7c4120 | (global)
 * CALLEE: ? @ (const, 0xe6, 4) | (global)
 * CALLEE: ? @ (const, 0xe9, 4) | (global)
 * CALLEE: ? @ (const, 0xe4, 4) | (global)
 * CALLEE: ? @ (const, 0xe5, 4) | (global)
 * CALLEE: ? @ (const, 0xf1, 4) | (global)
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: ulonglong | ulonglong
 * TYPE: undefined4 | undefined4
 */

void FUN_007bee12(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  undefined8 uStack_20;
  uint uStack_18;
  
  uStack_20 = *param_2;
  uStack_18 = *(uint *)(param_2 + 1);
  FUN_007c0f5f(&uStack_20,&uStack_20);
  uVar1 = FUN_007c4120();
  uVar2 = PackedFloatingSUBR(uVar1,0x3f8000003f800000);
  uVar9 = (undefined4)((ulonglong)uVar1 >> 0x20);
  uVar4 = (ulonglong)uStack_18;
  uVar5 = PackedFloatingMUL(CONCAT44(uStack_18,uStack_18),uStack_20);
  uVar2 = CONCAT44((int)uVar2,(int)uVar2);
  uVar3 = PackedFloatingMUL(CONCAT44(uStack_18,(int)((ulonglong)uStack_20 >> 0x20)),uStack_20);
  uVar1 = CONCAT44((int)uVar1,(int)uVar1);
  uVar3 = PackedFloatingMUL(uVar3,uVar2);
  uVar5 = PackedFloatingMUL(uVar5,uVar2);
  uVar6 = PackedFloatingMUL(uStack_20,uStack_20);
  uVar7 = PackedFloatingMUL(uVar4,uVar4);
  uVar6 = PackedFloatingMUL(uVar6,uVar2);
  uVar7 = PackedFloatingMUL(uVar7,uVar2);
  uVar2 = PackedFloatingADD(uVar6,uVar1);
  uVar8 = PackedFloatingADD(uVar7,uVar1);
  uVar1 = CONCAT44(uVar9,uVar9);
  uVar6 = PackedFloatingMUL(uStack_20,uVar1);
  uVar1 = PackedFloatingMUL(uVar4,uVar1);
  param_1[6] = 0;
  uVar7 = CONCAT44((int)uVar6,(int)uVar1);
  uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar6 = CONCAT44(uVar9,uVar9);
  param_1[5] = uVar8 & 0xffffffff;
  uVar1 = PackedFloatingSUB(uVar3,uVar7);
  uVar4 = PackedFloatingADD(uVar3,uVar7);
  uVar8 = PackedFloatingSUB(uVar5,uVar6);
  *param_1 = CONCAT44((int)uVar4,(int)uVar2);
  param_1[1] = uVar8 & 0xffffffff;
  uVar3 = PackedFloatingADD(CONCAT44((int)uVar5,(int)uVar5),uVar6);
  param_1[3] = uVar4 >> 0x20;
  param_1[7] = 0x3f80000000000000;
  param_1[4] = CONCAT44((int)((ulonglong)uVar1 >> 0x20),(int)((ulonglong)uVar3 >> 0x20));
  param_1[2] = CONCAT44((int)((ulonglong)uVar2 >> 0x20),(int)uVar1);
  FastExitMediaState();
  return;
}

