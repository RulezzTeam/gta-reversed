/*
 * Decompiled function
 * Entry address: 0xe3af27
 * Signature: undefined FUN_00e3af27(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x173407f8 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: byte | byte
 * TYPE: short | short
 */

/* WARNING: Instruction at (ram,0x00e3af6f) overlaps instruction at (ram,0x00e3af6e)
    */
/* WARNING: Removing unreachable block (ram,0x00e3af6e) */
/* WARNING: Removing unreachable block (ram,0x00e3af89) */

undefined8 FUN_00e3af27(void)

{
  undefined4 in_EAX;
  undefined4 extraout_EDX;
  undefined2 in_SS;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar1;
  
  LOCK();
  UNLOCK();
  func_0x173407f8(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0x4b;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  LOCK();
  UNLOCK();
  return CONCAT44(extraout_EDX,in_EAX);
}

