/*
 * Decompiled function
 * Entry address: 0xe3ab50
 * Signature: undefined FUN_00e3ab50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3ab96 @ 0xe3ab96 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x17340466 | (global)
 * CALLEE: ? @ 0x1734050b | (global)
 * CALLEE: ? @ 0x17340523 | (global)
 * CALLEE: ? @ (register, 0xc, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: uint * | uint
 * TYPE: undefined2 | undefined2
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: short | short
 */

/* WARNING: Instruction at (ram,0x00e3ac37) overlaps instruction at (ram,0x00e3ac33)
    */
/* WARNING: Possible PIC construction at 0x00e3ad2d: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00e3ad32) */
/* WARNING: Removing unreachable block (ram,0x00e3ad39) */
/* WARNING: Removing unreachable block (ram,0x00e3ac99) */
/* WARNING: Removing unreachable block (ram,0x00e3abdc) */

undefined4 FUN_00e3ab50(void)

{
  uint *in_EAX;
  undefined4 uVar1;
  uint *puVar2;
  undefined4 in_ECX;
  code *UNRECOVERED_JUMPTABLE;
  uint *unaff_EBP;
  uint uVar3;
  undefined2 in_SS;
  bool in_CF;
  bool bVar4;
  byte in_AC;
  byte bVar5;
  byte in_VIF;
  byte bVar6;
  byte in_VIP;
  byte bVar7;
  byte in_ID;
  byte bVar8;
  short sVar9;
  undefined4 uStack_8;
  uint *puStack_4;
  
  puStack_4 = unaff_EBP;
  if (!in_CF) {
    while ((undefined1 *)0x3 < &uStack_8) {
      in_ECX = 0xc3a21a28;
      puStack_4 = (uint *)&puStack_4;
    }
    uStack_8 = in_ECX;
    uVar1 = FUN_00e3ab96();
    LOCK();
    UNLOCK();
    func_0x17340466(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                             (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
    sVar9 = 0x79;
    do {
      sVar9 = sVar9 + -1;
    } while (sVar9 != 0);
    LOCK();
    UNLOCK();
    return uVar1;
  }
  uStack_8._2_2_ =
       (ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 | (ushort)(in_VIF & 1) * 8 |
       (ushort)(in_AC & 1) * 4;
  bVar8 = (in_ID & 1) != 0;
  bVar5 = (in_AC & 1) != 0;
  bVar7 = 0;
  bVar6 = 0;
  uStack_8 = CONCAT22(uStack_8._2_2_,in_SS);
  puStack_4 = in_EAX;
  func_0x1734050b();
  uStack_8._2_2_ =
       (ushort)(bVar8 & 1) * 0x20 | (ushort)(bVar7 & 1) * 0x10 | (ushort)(bVar6 & 1) * 8 |
       (ushort)(bVar5 & 1) * 4;
  func_0x17340523();
  puVar2 = puStack_4;
  uStack_8._0_2_ = 0x8f1;
  uStack_8._2_2_ = 2;
  puStack_4 = (uint *)0xe3ac24;
  uVar3 = 0;
  do {
    uVar3 = uVar3 ^ *puStack_4;
    puStack_4 = puStack_4 + 1;
    uStack_8._0_2_ = (short)uStack_8 + -1;
  } while ((short)uStack_8 != 0);
  if (uVar3 == 0x2c1) {
    bVar4 = &uStack_8 < &DAT_00000004;
    while (!bVar4) {
      bVar4 = true;
    }
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return puVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00e3ace8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}

