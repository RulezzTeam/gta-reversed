/*
 * Decompiled function
 * Entry address: 0xd43d50
 * Signature: undefined FUN_00d43d50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x17249607 | (global)
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 * TYPE: short | short
 */

/* WARNING: Instruction at (ram,0x00d43deb) overlaps instruction at (ram,0x00d43de8)
    */
/* WARNING: Removing unreachable block (ram,0x00d43d7d) */
/* WARNING: Removing unreachable block (ram,0x00d43d8a) */
/* WARNING: Removing unreachable block (ram,0x00d43dd7) */

int FUN_00d43d50(void)

{
  char *pcVar1;
  char cVar2;
  short sVar4;
  bool bVar5;
  int in_EAX;
  char extraout_DL;
  undefined2 in_SS;
  byte in_CF;
  byte bVar6;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  char cVar3;
  
  bVar6 = (in_CF & 1) != 0;
  func_0x17249607(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  bVar5 = (bVar6 & 1) != 0;
  sVar4 = 0xfcf;
  do {
    sVar4 = sVar4 + -1;
  } while (sVar4 != 0);
  pcVar1 = (char *)(in_EAX + -0x62e33b7d);
  cVar2 = *pcVar1;
  cVar3 = *pcVar1;
  *pcVar1 = cVar3 + extraout_DL + bVar5;
  if (*pcVar1 != '\0' &&
      (SCARRY1(cVar2,extraout_DL) != SCARRY1(cVar3 + extraout_DL,bVar5)) == *pcVar1 < '\0') {
    return in_EAX;
  }
  return in_EAX;
}

