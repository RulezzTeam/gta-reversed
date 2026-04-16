/*
 * Decompiled function
 * Entry address: 0xf73370
 * Signature: undefined FUN_00f73370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0xf733a0 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x17478c70 | (global)
 * CALLEE: FUN_00f73538 @ 0xf73538 | (global)
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
 * TYPE: short | short
 * TYPE: ulonglong | ulonglong
 */

/* WARNING: Instruction at (ram,0x00f7343a) overlaps instruction at (ram,0x00f73436)
    */
/* WARNING: Removing unreachable block (ram,0x00f733e6) */

ulonglong FUN_00f73370(void)

{
  char *pcVar1;
  char cVar2;
  undefined4 unaff_EBX;
  undefined2 in_SS;
  bool in_PF;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar3;
  ulonglong uVar4;
  short sVar5;
  
  if (!in_PF) {
    uVar4 = FUN_00f73538();
    return uVar4;
  }
                    /* WARNING: Call to offcut address within same function */
  uVar3 = func_0x00f733a0();
  pcVar1 = (char *)uVar3;
  cVar2 = (char)((ulonglong)uVar3 >> 0x28) + (char)((uint)unaff_EBX >> 8);
  DAT_a9240481 = DAT_a9240481 + cVar2;
  *pcVar1 = *pcVar1 + (char)uVar3;
  LOCK();
  UNLOCK();
  func_0x17478c70(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar5 = 0x3e;
  do {
    sVar5 = sVar5 + -1;
  } while (sVar5 != 0);
  LOCK();
  UNLOCK();
  return CONCAT44(CONCAT22((short)((ulonglong)uVar3 >> 0x30),
                           CONCAT11(cVar2,(char)((ulonglong)uVar3 >> 0x20) << 1)),pcVar1) ^ 0x24;
}

