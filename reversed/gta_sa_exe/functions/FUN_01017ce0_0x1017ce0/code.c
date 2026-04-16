/*
 * Decompiled function
 * Entry address: 0x1017ce0
 * Signature: undefined FUN_01017ce0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x1751d597 | (global)
 * CALLEE: ? @ 0x1751d638 | (global)
 * CALLEE: ? @ 0x1751d650 | (global)
 * CALLEE: ? @ (register, 0x1c, 4) | (global)
 * TYPE: uint * | uint
 * TYPE: byte | byte
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: int * | int
 * TYPE: undefined2 | undefined2
 * TYPE: undefined * | undefined
 * TYPE: ushort | ushort
 */

/* WARNING: Instruction at (ram,0x01017d79) overlaps instruction at (ram,0x01017d76)
    */
/* WARNING: Removing unreachable block (ram,0x01017d0d) */
/* WARNING: Removing unreachable block (ram,0x01017d1b) */
/* WARNING: Removing unreachable block (ram,0x01017d93) */
/* WARNING: Removing unreachable block (ram,0x01017dc6) */

undefined8 FUN_01017ce0(void)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 in_EAX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *piVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 in_SS;
  byte in_PF;
  byte bVar4;
  byte in_AC;
  byte bVar5;
  byte bVar6;
  byte in_VIF;
  byte in_VIP;
  byte bVar7;
  byte in_ID;
  undefined8 uVar8;
  short sVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  
  bVar4 = (in_PF & 1) != 0;
  bVar6 = (in_ID & 1) != 0;
  bVar5 = (in_AC & 1) != 0;
  uVar10 = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                    (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
  func_0x1751d597(uVar10);
  sVar9 = 0x18b;
  piVar3 = &DAT_01017cb0;
  uVar11 = 0x7875ac;
  do {
    uVar11 = uVar11 + *piVar3;
    piVar3 = piVar3 + 1;
    sVar9 = sVar9 + -1;
  } while (sVar9 != 0);
  if ((bVar4 & 1) != 0) {
    return CONCAT44(extraout_EDX,in_EAX);
  }
  uVar1 = (ushort)((bVar6 & 1) != 0);
  uVar2 = (ushort)((bVar5 & 1) != 0);
  bVar4 = uVar1 != 0;
  bVar6 = uVar2 != 0;
  bVar7 = 0;
  bVar5 = 0;
  uVar10 = CONCAT22(uVar1 * 0x20 | uVar2 * 4,(short)uVar10);
  func_0x1751d638(uVar10,in_EAX,uVar11 | 1);
  func_0x1751d650(CONCAT22((ushort)(bVar4 & 1) * 0x20 | (ushort)(bVar7 & 1) * 0x10 |
                           (ushort)(bVar5 & 1) * 8 | (ushort)(bVar6 & 1) * 4,(short)uVar10));
  sVar9 = 0x50;
  puVar12 = (uint *)0x1017d50;
  uVar11 = 0;
  do {
    uVar11 = uVar11 ^ *puVar12;
    puVar12 = puVar12 + 1;
    sVar9 = sVar9 + -1;
  } while (sVar9 != 0);
  if (uVar11 < 0xb86) {
    return CONCAT44(extraout_EDX_00,in_EAX);
  }
                    /* WARNING: Could not recover jumptable at 0x01017e13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar8 = (*UNRECOVERED_JUMPTABLE)();
  return uVar8;
}

