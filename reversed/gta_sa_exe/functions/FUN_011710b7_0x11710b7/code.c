/*
 * Decompiled function
 * Entry address: 0x11710b7
 * Signature: undefined FUN_011710b7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x17676987 | (global)
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Instruction at (ram,0x01171156) overlaps instruction at (ram,0x01171152)
    */
/* WARNING: Removing unreachable block (ram,0x011710fd) */

undefined4 FUN_011710b7(void)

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
  func_0x17676987(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0x67;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  LOCK();
  UNLOCK();
  return in_EAX;
}

