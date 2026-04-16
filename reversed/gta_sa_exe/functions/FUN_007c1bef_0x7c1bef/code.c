/*
 * Decompiled function
 * Entry address: 0x7c1bef
 * Signature: undefined FUN_007c1bef(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007bd3e1 @ 0x7bd3e1 | (global)
 * CALLEE: FUN_007c1675 @ 0x7c1675 | (global)
 * CALLEE: FUN_007c045d @ 0x7c045d | (global)
 * CALLEE: ? @ (const, 0xf1, 4) | (global)
 * CALLEE: ? @ (const, 0xde, 4) | (global)
 * CALLEE: ? @ (const, 0xea, 4) | (global)
 * CALLEE: ? @ (const, 0xe5, 4) | (global)
 * CALLEE: ? @ (const, 0xec, 4) | (global)
 * CALLEE: ? @ (const, 0xee, 4) | (global)
 * CALLEE: ? @ (const, 0xe9, 4) | (global)
 * CALLEE: FUN_007c15ea @ 0x7c15ea | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1 * | undefined1
 * TYPE: ulonglong | ulonglong
 * TYPE: undefined4 | undefined4
 */

ulonglong *
FUN_007c1bef(ulonglong *param_1,ulonglong *param_2,undefined8 *param_3,undefined1 *param_4,
            undefined1 *param_5,undefined1 *param_6)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar6;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 in_MM5;
  undefined8 uVar7;
  undefined8 in_MM6;
  undefined1 auStack_44 [64];
  
  switch(((param_6 != (undefined1 *)0x0) << 1 | param_5 != (undefined1 *)0x0) << 1 |
         param_4 != (undefined1 *)0x0) {
  case '\0':
    FUN_007bd3e1(auStack_44);
    goto switchD_007c1c25_default;
  case '\x01':
    param_6 = param_4;
    goto LAB_007c1c68;
  case '\x02':
    param_6 = param_5;
    goto LAB_007c1c68;
  case '\x03':
    param_6 = param_5;
    break;
  case '\x04':
    goto LAB_007c1c68;
  case '\x05':
    break;
  case '\x06':
    param_4 = param_5;
    break;
  case '\a':
    FUN_007c1675(auStack_44,param_6,param_5);
    param_6 = auStack_44;
    break;
  default:
    goto switchD_007c1c25_default;
  }
  FUN_007c1675(auStack_44,param_6,param_4);
  param_6 = auStack_44;
LAB_007c1c68:
  FUN_007c045d(auStack_44,0,param_6);
switchD_007c1c25_default:
  if (param_3 != (undefined8 *)0x0) {
    FastExitMediaState();
    uVar2 = PackedIntToFloatingDwordConv(*param_3,*param_3);
    uVar5 = param_3[2];
    uVar3 = PackedIntToFloatingDwordConv(param_3[1],param_3[1]);
    uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    uVar4 = CONCAT44(uVar6,uVar6);
    uVar7 = FloatingReciprocalAprox(in_MM5,uVar3);
    uVar4 = FloatingReciprocalAprox(uVar4,uVar4);
    uVar2 = PackedFloatingSUB(*param_2,uVar2);
    uVar4 = CONCAT44((int)uVar4,(int)uVar7);
    uVar3 = PackedFloatingReciprocalIter1(uVar3,uVar4);
    uVar3 = PackedFloatingReciprocalIter2(uVar3,uVar4);
    uVar3 = PackedFloatingMUL(uVar3,0x4000000040000000);
    uVar2 = PackedFloatingMUL(uVar2,uVar3);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar1 = PackedFloatingSUB(uVar2,0x3f8000003f800000);
    uVar2 = PackedFloatingSUB(CONCAT44(uVar6,uVar6),uVar5);
    uVar3 = FloatingReciprocalAprox(in_MM6,uVar2);
    uVar2 = PackedFloatingReciprocalIter1(uVar2,uVar3);
    uVar2 = PackedFloatingReciprocalIter2(uVar2,uVar3);
    uVar5 = PackedFloatingSUB((ulonglong)(uint)param_2[1],uVar5);
    uVar5 = PackedFloatingMUL(uVar5,uVar2);
    *param_1 = uVar1 ^ 0x8000000000000000;
    *(int *)(param_1 + 1) = (int)uVar5;
    FastExitMediaState();
    param_2 = param_1;
  }
  FUN_007c15ea(param_1,param_2,auStack_44);
  return param_1;
}

