/*
 * Decompiled function
 * Entry address: 0x7c3a40
 * Signature: undefined FUN_007c3a40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xe8, 4) | (global)
 * CALLEE: ? @ (const, 0xe7, 4) | (global)
 * CALLEE: ? @ (const, 0xea, 4) | (global)
 * CALLEE: ? @ (const, 0xec, 4) | (global)
 * CALLEE: ? @ (const, 0xee, 4) | (global)
 * CALLEE: ? @ (const, 0xe9, 4) | (global)
 * CALLEE: ? @ (const, 0xe4, 4) | (global)
 * CALLEE: ? @ (const, 0xe5, 4) | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: ulonglong | ulonglong
 * TYPE: uint | uint
 */

ulonglong FUN_007c3a40(void)

{
  ulonglong in_MM0;
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong in_MM1;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  
  uVar9 = (DAT_008dec18 & in_MM0) >> 1 | DAT_008dec18 & in_MM1;
  uVar3 = in_MM1 & DAT_008dec1c;
  uVar1 = in_MM0 & DAT_008dec1c;
  uVar2 = PackedFloatingMAX(uVar1,uVar3);
  uVar7 = (uint)((int)uVar1 < (int)uVar3) * -0x80000000;
  uVar4 = PackedFloatingMIN(uVar3,uVar1);
  uVar5 = FloatingReciprocalAprox(uVar1,uVar2);
  uVar2 = PackedFloatingReciprocalIter1(uVar2,uVar5);
  uVar2 = PackedFloatingReciprocalIter2(uVar2,uVar5);
  uVar2 = PackedFloatingMUL(uVar2,uVar4);
  uVar4 = PackedFloatingMUL(uVar2,uVar2);
  uVar5 = PackedFloatingADD((ulonglong)DAT_008dec50,uVar4);
  uVar6 = PackedFloatingMUL((ulonglong)DAT_008dec5c,uVar4);
  uVar5 = PackedFloatingMUL(uVar5,uVar4);
  uVar6 = PackedFloatingADD(uVar6,(ulonglong)DAT_008dec58);
  uVar5 = PackedFloatingADD(uVar5,(ulonglong)DAT_008dec4c);
  uVar6 = PackedFloatingMUL(uVar6,uVar4);
  uVar5 = PackedFloatingMUL(uVar5,uVar4);
  uVar6 = PackedFloatingADD(uVar6,(ulonglong)DAT_008dec54);
  uVar5 = PackedFloatingADD(uVar5,(ulonglong)DAT_008dec48);
  uVar4 = PackedFloatingMUL(uVar4,uVar6);
  uVar4 = PackedFloatingMUL(uVar4,uVar2);
  uVar6 = FloatingReciprocalAprox((ulonglong)DAT_008dec54,uVar5);
  uVar8 = (int)uVar9 << 1;
  uVar5 = PackedFloatingReciprocalIter1(uVar5,uVar6);
  uVar5 = PackedFloatingReciprocalIter2(uVar5,uVar6);
  uVar4 = PackedFloatingMUL(uVar4,uVar5);
  uVar1 = PackedFloatingADD(uVar4,uVar2);
  uVar2 = PackedFloatingSUB(~(ulonglong)(uint)((int)uVar7 >> 0x1f) &
                            (ulonglong)(uVar8 ^ DAT_008dec78),(ulonglong)DAT_008dec78);
  uVar1 = PackedFloatingADD(uVar1 | uVar8 ^ uVar7,uVar2);
  return uVar1 | DAT_008dec18 & uVar9;
}

