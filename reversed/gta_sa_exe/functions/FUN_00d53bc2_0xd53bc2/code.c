/*
 * Decompiled function
 * Entry address: 0xd53bc2
 * Signature: undefined FUN_00d53bc2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x17259492 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: byte | byte
 * TYPE: short | short
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00d53c09) overlaps instruction at (ram,0x00d53c08)
    */
/* WARNING: Removing unreachable block (ram,0x00d53c08) */

undefined8 FUN_00d53bc2(void)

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
  func_0x17259492(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
                    /* WARNING: Bad instruction - Truncating control flow here */
  sVar1 = 0x73;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  LOCK();
  UNLOCK();
  return CONCAT44(in_EDX,in_EAX);
}

