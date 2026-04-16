/*
 * Decompiled function
 * Entry address: 0xd42660
 * Signature: undefined FUN_00d42660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x17247f17 | (global)
 * CALLEE: ? @ 0x17247fb6 | (global)
 * CALLEE: ? @ 0x17247fce | (global)
 * CALLEE: ? @ (register, 0x18, 4) | (global)
 * TYPE: uint * | uint
 * TYPE: byte | byte
 * TYPE: undefined8 | undefined8
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: undefined2 | undefined2
 * TYPE: ushort | ushort
 * TYPE: int * | int
 */

/* WARNING: Instruction at (ram,0x00d426f9) overlaps instruction at (ram,0x00d426f6)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00d42744) */
/* WARNING: Removing unreachable block (ram,0x00d4268d) */
/* WARNING: Removing unreachable block (ram,0x00d4269a) */
/* WARNING: Removing unreachable block (ram,0x00d42631) */

undefined8 FUN_00d42660(void)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 in_EAX;
  undefined4 extraout_EDX;
  int *piVar3;
  undefined4 extraout_EDX_00;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 in_SS;
  byte in_CF;
  byte bVar4;
  byte in_ZF;
  byte bVar5;
  byte in_AC;
  byte bVar6;
  byte in_VIF;
  byte bVar7;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar8;
  short sVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  
  bVar5 = (in_ZF & 1) != 0;
  bVar4 = (in_CF & 1) != 0;
  bVar7 = (in_ID & 1) != 0;
  bVar6 = (in_AC & 1) != 0;
  uVar10 = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                    (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
  func_0x17247f17(uVar10);
  sVar9 = 0xd56;
  piVar3 = (int *)&DAT_00d42630;
  uVar11 = 0x25689770;
  do {
    uVar11 = uVar11 + *piVar3;
    piVar3 = piVar3 + 1;
    sVar9 = sVar9 + -1;
  } while (sVar9 != 0);
  if ((bVar4 & 1) != 0 || (bVar5 & 1) != 0) {
    return CONCAT44(extraout_EDX,in_EAX);
  }
  uVar1 = (ushort)((bVar7 & 1) != 0);
  uVar2 = (ushort)((bVar6 & 1) != 0);
  bVar5 = uVar1 != 0;
  bVar4 = uVar2 != 0;
  uVar10 = CONCAT22(uVar1 * 0x20 | uVar2 * 4,(short)uVar10);
  bVar6 = 0;
  bVar7 = 0;
  func_0x17247fb6(uVar10,in_EAX,uVar11 | 1);
  func_0x17247fce(CONCAT22((ushort)(bVar5 & 1) * 0x20 | (ushort)(bVar6 & 1) * 0x10 |
                           (ushort)(bVar7 & 1) * 8 | (ushort)(bVar4 & 1) * 4,(short)uVar10));
  sVar9 = 0x38;
  puVar12 = (uint *)0xd426cc;
  uVar11 = 0;
  do {
    uVar11 = uVar11 ^ *puVar12;
    puVar12 = puVar12 + 1;
    sVar9 = sVar9 + -1;
  } while (sVar9 != 0);
  if (uVar11 == 0x366) {
    return CONCAT44(extraout_EDX_00,in_EAX);
  }
                    /* WARNING: Could not recover jumptable at 0x00d42790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar8 = (*UNRECOVERED_JUMPTABLE)();
  return uVar8;
}

