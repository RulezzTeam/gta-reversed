/*
 * Decompiled function
 * Entry address: 0x7c3b40
 * Signature: undefined FUN_007c3b40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xe9, 4) | (global)
 * CALLEE: ? @ (const, 0xe6, 4) | (global)
 * CALLEE: ? @ (const, 0xeb, 4) | (global)
 * CALLEE: ? @ (const, 0xed, 4) | (global)
 * CALLEE: ? @ (const, 0xee, 4) | (global)
 * CALLEE: ? @ (const, 0xe4, 4) | (global)
 * CALLEE: ? @ (const, 0xea, 4) | (global)
 * CALLEE: ? @ (const, 0xec, 4) | (global)
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: ulonglong | ulonglong
 */

ulonglong FUN_007c3b40(void)

{
  uint uVar1;
  ulonglong in_MM0;
  ulonglong uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong uVar5;
  
  uVar2 = in_MM0 & DAT_008dec1c;
  uVar6 = -(uint)(DAT_008dec28 < (int)uVar2);
  uVar3 = PackedFloatingMUL(uVar2,(ulonglong)DAT_008dec2c);
  uVar3 = PackedFloatingSUBR(uVar3,(ulonglong)DAT_008dec2c);
  uVar7 = PackedFloatingReciprocalSQRAprox((ulonglong)DAT_008dec1c,uVar3);
  uVar8 = PackedFloatingMUL(uVar7,uVar7);
  uVar1 = (uint)((int)uVar2 < DAT_008dec60);
  uVar4 = -uVar1;
  uVar5 = (ulonglong)uVar4;
  uVar8 = PackedFloatingReciprocalSQRIter1(uVar8,uVar3);
  uVar7 = PackedFloatingReciprocalIter2(uVar8,uVar7);
  uVar9 = PackedFloatingMUL(uVar7,uVar3);
  uVar2 = ~uVar5 & uVar9 | uVar2 & uVar4;
  uVar3 = PackedFloatingMUL(uVar2,uVar2);
  uVar8 = PackedFloatingMUL((ulonglong)DAT_008dec68,uVar3);
  uVar7 = PackedFloatingADD((ulonglong)DAT_008dec70,uVar3);
  uVar8 = PackedFloatingADD(uVar8,(ulonglong)DAT_008dec64);
  uVar8 = PackedFloatingMUL(uVar8,uVar3);
  uVar3 = PackedFloatingMUL(uVar3,uVar7);
  uVar3 = PackedFloatingADD(uVar3,(ulonglong)DAT_008dec6c);
  uVar8 = PackedFloatingMUL(uVar8,uVar2);
  uVar7 = FloatingReciprocalAprox(uVar7,uVar3);
  uVar3 = PackedFloatingReciprocalIter1(uVar3,uVar7);
  uVar3 = PackedFloatingReciprocalIter2(uVar3,uVar7);
  uVar3 = PackedFloatingMUL(uVar3,uVar8);
  uVar2 = PackedFloatingADD(uVar2,uVar3);
  uVar3 = PackedFloatingADD(~uVar5 & (ulonglong)DAT_008dec78 ^ DAT_008dec18 & in_MM0,
                            (ulonglong)DAT_008dec74);
  uVar2 = PackedFloatingADD(uVar2,~uVar5 & uVar2);
  uVar2 = PackedFloatingADD(uVar3,uVar2 | (ulonglong)(uVar1 * -0x80000000) ^ DAT_008dec18 & in_MM0);
  return (ulonglong)(DAT_008dec34 & uVar6) | ~(ulonglong)uVar6 & uVar2;
}

