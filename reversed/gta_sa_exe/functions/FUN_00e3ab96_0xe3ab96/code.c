/*
 * Decompiled function
 * Entry address: 0xe3ab96
 * Signature: undefined FUN_00e3ab96(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x17340466 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Instruction at (ram,0x00e3ac37) overlaps instruction at (ram,0x00e3ac33)
    */
/* WARNING: Removing unreachable block (ram,0x00e3abdc) */

undefined4 FUN_00e3ab96(void)

{
  undefined4 in_EAX;
  undefined2 in_SS;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar1;
  
  LOCK();
  UNLOCK();
  func_0x17340466(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0x79;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  LOCK();
  UNLOCK();
  return in_EAX;
}

