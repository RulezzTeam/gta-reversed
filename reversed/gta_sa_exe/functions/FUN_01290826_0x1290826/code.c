/*
 * Decompiled function
 * Entry address: 0x1290826
 * Signature: undefined FUN_01290826(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x177960f6 | (global)
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Instruction at (ram,0x012908c4) overlaps instruction at (ram,0x012908c0)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0129086c) */
/* WARNING: Removing unreachable block (ram,0x012908c6) */
/* WARNING: Removing unreachable block (ram,0x012908ed) */
/* WARNING: Removing unreachable block (ram,0x012908fe) */

undefined8 FUN_01290826(void)

{
  undefined4 in_EAX;
  undefined4 in_EDX;
  undefined2 in_SS;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar1;
  
  LOCK();
  UNLOCK();
  func_0x177960f6(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0x53;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  LOCK();
  UNLOCK();
  return CONCAT44(in_EDX,in_EAX);
}

