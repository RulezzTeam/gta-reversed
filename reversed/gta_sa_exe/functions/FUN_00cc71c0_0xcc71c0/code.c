/*
 * Decompiled function
 * Entry address: 0xcc71c0
 * Signature: undefined FUN_00cc71c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x171cca77 | (global)
 * TYPE: short | short
 * TYPE: undefined2 | undefined2
 * TYPE: byte | byte
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Instruction at (ram,0x00cc725e) overlaps instruction at (ram,0x00cc725b)
    */
/* WARNING: Removing unreachable block (ram,0x00cc71ed) */
/* WARNING: Removing unreachable block (ram,0x00cc720c) */

undefined4 FUN_00cc71c0(void)

{
  short sVar1;
  undefined2 in_SS;
  byte in_PF;
  byte bVar2;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 in_stack_00000018;
  
  bVar2 = (in_PF & 1) != 0;
  func_0x171cca77(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0x445;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  if ((bVar2 & 1) == 0) {
    return in_stack_00000018._3_4_;
  }
  return in_stack_00000018._3_4_;
}

