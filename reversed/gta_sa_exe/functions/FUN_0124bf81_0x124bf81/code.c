/*
 * Decompiled function
 * Entry address: 0x124bf81
 * Signature: undefined FUN_0124bf81(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x17751851 | (global)
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Instruction at (ram,0x0124c01c) overlaps instruction at (ram,0x0124c018)
    */
/* WARNING: Removing unreachable block (ram,0x0124bfc7) */

undefined4 FUN_0124bf81(void)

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
  func_0x17751851(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0x5b;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  LOCK();
  UNLOCK();
  return in_EAX;
}

