/*
 * Decompiled function
 * Entry address: 0xd5311a
 * Signature: undefined FUN_00d5311a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x172589ea | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: undefined2 | undefined2
 * TYPE: byte | byte
 */

/* WARNING: Instruction at (ram,0x00d531b5) overlaps instruction at (ram,0x00d531b1)
    */
/* WARNING: Removing unreachable block (ram,0x00d53160) */
/* WARNING: Removing unreachable block (ram,0x00d53147) */

undefined4 FUN_00d5311a(void)

{
  short sVar1;
  undefined2 in_SS;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 in_stack_00000010;
  
  LOCK();
  UNLOCK();
  func_0x172589ea(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0x3c;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  LOCK();
  UNLOCK();
  return in_stack_00000010;
}

