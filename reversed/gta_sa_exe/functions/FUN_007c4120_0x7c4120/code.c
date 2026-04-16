/*
 * Decompiled function
 * Entry address: 0x7c4120
 * Signature: undefined FUN_007c4120(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xe9, 4) | (global)
 * CALLEE: ? @ (const, 0xdf, 4) | (global)
 * CALLEE: ? @ (const, 0xde, 4) | (global)
 * CALLEE: ? @ (const, 0xe4, 4) | (global)
 * CALLEE: ? @ (const, 0xe6, 4) | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: ulonglong | ulonglong
 * TYPE: undefined4 | undefined4
 */

uint FUN_007c4120(void)

{
  ulonglong in_MM0;
  undefined8 uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar1 = PackedFloatingMUL(in_MM0 & DAT_008dec1c,(ulonglong)DAT_008decd0);
  uVar2 = PackedFloatingToIntDwordConv(uVar1,uVar1);
  uVar1 = PackedIntToFloatingDwordConv(uVar2,uVar2);
  uVar1 = PackedFloatingMUL(CONCAT44((int)uVar1,(int)uVar1),DAT_008debe0);
  uVar4 = PackedFloatingADD(in_MM0 & DAT_008dec1c,uVar1);
  uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
  uVar1 = PackedFloatingADD(uVar4,CONCAT44(uVar3,uVar3));
  uVar1 = CONCAT44((int)uVar1,(int)uVar1);
  if ((uVar2 & 1) != 0) {
    uVar1 = PackedFloatingSUBR(uVar1,DAT_008debf0);
  }
  uVar4 = PackedFloatingMUL(uVar1,uVar1);
  uVar6 = PackedFloatingMUL(DAT_008debe8,uVar4);
  uVar5 = PackedFloatingMUL(DAT_008debf8,uVar4);
  uVar7 = PackedFloatingADD(uVar6,DAT_008deb98);
  uVar6 = PackedFloatingMUL(DAT_008dec00,uVar4);
  uVar5 = PackedFloatingMUL(uVar7,uVar5);
  uVar7 = PackedFloatingADD(uVar5,DAT_008deb98);
  uVar5 = PackedFloatingMUL(DAT_008dec08,uVar4);
  uVar4 = PackedFloatingMUL(uVar6,uVar7);
  uVar4 = PackedFloatingADD(uVar4,DAT_008deb98);
  uVar4 = PackedFloatingMUL(uVar4,CONCAT44((int)DAT_008deb98,(int)uVar5));
  uVar4 = PackedFloatingADD(uVar4,DAT_008deb98 >> 0x20);
  PackedFloatingMUL(uVar4,CONCAT44((int)uVar1,(int)DAT_008deb98));
  return (uint)in_MM0 ^ (uint)in_MM0 & 0x80000000;
}

