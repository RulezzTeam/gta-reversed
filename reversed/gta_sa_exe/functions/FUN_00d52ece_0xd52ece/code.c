/*
 * Decompiled function
 * Entry address: 0xd52ece
 * Signature: undefined FUN_00d52ece(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x1725879e | (global)
 * TYPE: short | short
 * TYPE: undefined2 | undefined2
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Instruction at (ram,0x00d52f6b) overlaps instruction at (ram,0x00d52f67)
    */
/* WARNING: Removing unreachable block (ram,0x00d52f14) */
/* WARNING: Removing unreachable block (ram,0x00d52f21) */
/* WARNING: Removing unreachable block (ram,0x00d52ee0) */

undefined4 FUN_00d52ece(void)

{
  short sVar1;
  undefined2 in_SS;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 in_stack_00000018;
  
  LOCK();
  UNLOCK();
  func_0x1725879e(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0x36;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  LOCK();
  UNLOCK();
  return in_stack_00000018;
}

