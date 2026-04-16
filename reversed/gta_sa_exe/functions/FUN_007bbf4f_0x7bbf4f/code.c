/*
 * Decompiled function
 * Entry address: 0x7bbf4f
 * Signature: undefined FUN_007bbf4f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xf1, 4) | (global)
 * CALLEE: ? @ (const, 0xe4, 4) | (global)
 * CALLEE: FUN_007bbe18 @ 0x7bbe18 | (global)
 * CALLEE: ? @ (const, 0xea, 4) | (global)
 * CALLEE: ? @ (const, 0xec, 4) | (global)
 * CALLEE: ? @ (const, 0xee, 4) | (global)
 * CALLEE: ? @ (const, 0xe9, 4) | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: ulonglong | ulonglong
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

undefined4
FUN_007bbf4f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            uint param_5,uint param_6)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined8 in_MM2;
  undefined8 uVar3;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [20];
  
  FastExitMediaState();
  uVar1 = PackedFloatingADD((ulonglong)param_5,(ulonglong)param_6);
  FUN_007bbe18(auStack_28,param_2,param_3,(int)uVar1);
  FUN_007bbe18(auStack_18,param_2,param_4,(int)uVar1);
  uVar3 = FloatingReciprocalAprox(in_MM2,uVar1 & 0xffffffff);
  uVar2 = PackedFloatingReciprocalIter1(uVar1 & 0xffffffff,uVar3);
  uVar2 = PackedFloatingReciprocalIter2(uVar2,uVar3);
  uVar2 = PackedFloatingMUL(uVar2,(ulonglong)param_6);
  FUN_007bbe18(param_1,auStack_28,auStack_18,(int)uVar2);
  FastExitMediaState();
  return param_1;
}

