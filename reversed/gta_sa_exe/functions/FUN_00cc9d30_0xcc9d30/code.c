/*
 * Decompiled function
 * Entry address: 0xcc9d30
 * Signature: undefined FUN_00cc9d30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x171cf5e7 | (global)
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Instruction at (ram,0x00cc9dc9) overlaps instruction at (ram,0x00cc9dc6)
    */
/* WARNING: Removing unreachable block (ram,0x00cc9d5d) */
/* WARNING: Removing unreachable block (ram,0x00cc9dc3) */
/* WARNING: Removing unreachable block (ram,0x00cc9d6b) */

void FUN_00cc9d30(void)

{
  short sVar1;
  undefined2 in_SS;
  byte in_CF;
  byte bVar2;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  bVar2 = (in_CF & 1) != 0;
  func_0x171cf5e7(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0xba8;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  if ((bVar2 & 1) == 0) {
    return;
  }
  return;
}

