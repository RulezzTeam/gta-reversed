/*
 * Decompiled function
 * Entry address: 0xd44440
 * Signature: undefined FUN_00d44440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x17249cf7 | (global)
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Instruction at (ram,0x00d444db) overlaps instruction at (ram,0x00d444d8)
    */
/* WARNING: Removing unreachable block (ram,0x00d4446d) */

undefined4 FUN_00d44440(void)

{
  short sVar1;
  undefined4 in_EAX;
  undefined2 in_SS;
  byte in_CF;
  byte bVar2;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  bVar2 = (in_CF & 1) != 0;
  func_0x17249cf7(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0xca3;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  if ((bVar2 & 1) == 0) {
    return in_EAX;
  }
  return in_EAX;
}

